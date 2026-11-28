/*
 * XREFs of SHGetUserPictureBytes @ 0x18059022C
 * Callers:
 *     SHCopyUserTile @ 0x18058F928 (SHCopyUserTile.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800722D0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHGetPictureFromDataFileForUser@@YAJPEBGPEAPEAEPEAK@Z @ 0x18058EA80 (-SHGetPictureFromDataFileForUser@@YAJPEBGPEAPEAEPEAK@Z.c)
 *     ?SHIsAccountGuest@@YAHPEBG@Z @ 0x18058ED9C (-SHIsAccountGuest@@YAHPEBG@Z.c)
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x18058EF34 (-_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z.c)
 *     ?_GetDefaultGuestPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z @ 0x18058F030 (-_GetDefaultGuestPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z.c)
 *     ?_GetDefaultUserPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z @ 0x18058F108 (-_GetDefaultUserPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z.c)
 *     ?_GetPicture@@YAJHPEBGPEBU_USER_PICTURE_ELEMENTS@@KPEAPEBEPEAKPEAPEBG@Z @ 0x18058F310 (-_GetPicture@@YAJHPEBGPEBU_USER_PICTURE_ELEMENTS@@KPEAPEBEPEAKPEAPEBG@Z.c)
 *     _UseDefaultTile @ 0x18058F8BC (_UseDefaultTile.c)
 */

__int64 __fastcall SHGetUserPictureBytes(
        unsigned __int16 *lpString2,
        unsigned __int16 *a2,
        __int64 a3,
        void **a4,
        unsigned int *a5,
        unsigned __int16 *a6,
        size_t Size)
{
  int v7; // r12d
  const unsigned __int16 *v9; // r13
  int Picture; // ebx
  unsigned int *v12; // r14
  char *v13; // rdi
  int v14; // ecx
  unsigned int v15; // ecx
  void *v16; // rcx
  unsigned int v17; // r13d
  unsigned int v18; // ecx
  void *v19; // rcx
  unsigned int v20; // r13d
  HLOCAL hMem; // [rsp+40h] [rbp-40h] BYREF
  struct IPropertyStore *v24; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int8 *v25; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int16 *v26; // [rsp+58h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-20h] BYREF
  int v29; // [rsp+D0h] [rbp+50h]
  void *Src; // [rsp+D8h] [rbp+58h] BYREF

  v7 = 0;
  v9 = a2;
  Picture = -2147024809;
  if ( !a4 )
    return (unsigned int)Picture;
  v12 = a5;
  if ( !a5 )
    return (unsigned int)Picture;
  v13 = (char *)a6;
  *a4 = 0LL;
  if ( v13 )
    *(_WORD *)v13 = 0;
  if ( !(unsigned int)UseDefaultTile() )
  {
    if ( !lpString2 )
      return (unsigned int)Picture;
    v29 = 0;
    if ( (int)_GetAccountProps(lpString2, &v24) < 0 )
      goto LABEL_23;
    memset(&pvar, 0, sizeof(pvar));
    Picture = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))v24->lpVtbl->GetValue)(
                v24,
                &PKEY_SAM_UserPicture,
                &pvar);
    if ( Picture < 0 )
    {
      v7 = 1;
      Picture = 0;
      v29 = 1;
    }
    else
    {
      if ( pvar.bstrblobVal.pData && pvar.lVal )
      {
        Src = 0LL;
        LODWORD(Size) = 0;
        hMem = 0LL;
        Picture = _GetPicture(
                    v15,
                    v9,
                    (const struct _USER_PICTURE_ELEMENTS *)pvar.bstrblobVal.pData,
                    pvar.ulVal,
                    (const unsigned __int8 **)&Src,
                    (unsigned int *)&Size,
                    (const unsigned __int16 **)&hMem);
        if ( Picture >= 0 )
        {
          v17 = Size;
          Picture = CTLocalAllocPolicy::Alloc(v16, 64, (unsigned int)Size, a4);
          if ( Picture >= 0 )
          {
            memcpy_0(*a4, Src, v17);
            if ( v13 && hMem )
              StringCchCopyW(v13, 260LL, (char *)hMem);
            *v12 = v17;
          }
          v9 = a2;
        }
      }
      else
      {
        v7 = 1;
        v29 = 1;
      }
      PropVariantClear(&pvar);
    }
    ((void (__fastcall *)(struct IPropertyStore *))v24->lpVtbl->Release)(v24);
    if ( Picture < 0 )
    {
LABEL_23:
      hMem = 0LL;
      LODWORD(Size) = 0;
      if ( (int)SHGetPictureFromDataFileForUser((char *)lpString2, (unsigned __int8 **)&hMem, (unsigned int *)&Size) < 0 )
        goto LABEL_34;
      v25 = 0LL;
      LODWORD(Src) = 0;
      v26 = 0LL;
      Picture = _GetPicture(
                  v18,
                  v9,
                  (const struct _USER_PICTURE_ELEMENTS *)hMem,
                  Size,
                  (const unsigned __int8 **)&v25,
                  (unsigned int *)&Src,
                  (const unsigned __int16 **)&v26);
      if ( Picture >= 0 )
      {
        v20 = (unsigned int)Src;
        Picture = CTLocalAllocPolicy::Alloc(v19, 64, (unsigned int)Src, a4);
        if ( Picture >= 0 )
        {
          memcpy_0(*a4, v25, v20);
          if ( v13 && v26 )
            StringCchCopyW(v13, 260LL, (char *)v26);
          *v12 = v20;
        }
      }
      LocalFree(hMem);
      if ( Picture < 0 )
      {
LABEL_34:
        Picture = 0;
LABEL_35:
        v14 = SHIsAccountGuest(lpString2) + 1;
        goto LABEL_36;
      }
      v7 = v29;
    }
    if ( !v7 )
      return (unsigned int)Picture;
    goto LABEL_35;
  }
  Picture = 0;
  v14 = SHIsAccountGuest(lpString2) + 1;
LABEL_36:
  if ( v14 == 1 )
    return (unsigned int)_GetDefaultUserPictureBytes(a4, v12, v13);
  if ( v14 == 2 )
    return (unsigned int)_GetDefaultGuestPictureBytes(a4, v12, v13);
  return (unsigned int)Picture;
}
