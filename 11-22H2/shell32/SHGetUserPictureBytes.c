/*
 * XREFs of SHGetUserPictureBytes @ 0x18063EF48
 * Callers:
 *     SHCopyUserTile @ 0x18063E640 (SHCopyUserTile.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DB8C4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x180168BC8 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHGetPictureFromDataFileForUser@@YAJPEBGPEAPEAEPEAK@Z @ 0x18063D798 (-SHGetPictureFromDataFileForUser@@YAJPEBGPEAPEAEPEAK@Z.c)
 *     ?SHIsAccountGuest@@YAHPEBG@Z @ 0x18063DAB4 (-SHIsAccountGuest@@YAHPEBG@Z.c)
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x18063DC4C (-_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z.c)
 *     ?_GetDefaultGuestPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z @ 0x18063DD48 (-_GetDefaultGuestPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z.c)
 *     ?_GetDefaultUserPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z @ 0x18063DE20 (-_GetDefaultUserPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z.c)
 *     ?_GetPicture@@YAJHPEBGPEBU_USER_PICTURE_ELEMENTS@@KPEAPEBEPEAKPEAPEBG@Z @ 0x18063E028 (-_GetPicture@@YAJHPEBGPEBU_USER_PICTURE_ELEMENTS@@KPEAPEBEPEAKPEAPEBG@Z.c)
 *     _UseDefaultTile @ 0x18063E5D4 (_UseDefaultTile.c)
 */

__int64 __fastcall SHGetUserPictureBytes(
        unsigned __int16 *lpString2,
        unsigned __int16 *a2,
        int a3,
        void **a4,
        unsigned int *a5,
        unsigned __int16 *a6,
        size_t a7)
{
  int v7; // r14d
  const unsigned __int16 *v9; // r13
  int Picture; // ebx
  unsigned int *v12; // r15
  char *v13; // rdi
  BOOL v14; // eax
  unsigned int v15; // ecx
  void *v16; // rcx
  unsigned int v17; // r13d
  unsigned int v18; // ecx
  void *v19; // rcx
  unsigned int v20; // r13d
  unsigned __int16 *v23; // [rsp+40h] [rbp-30h] BYREF
  struct IPropertyStore *v24; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int16 *v25; // [rsp+50h] [rbp-20h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-18h] BYREF
  size_t Size; // [rsp+C0h] [rbp+50h] BYREF
  void *Src; // [rsp+C8h] [rbp+58h] BYREF

  LODWORD(Size) = a3;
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
    if ( (int)_GetAccountProps(lpString2, &v24) >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      Picture = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))v24->lpVtbl->GetValue)(
                  v24,
                  &PKEY_SAM_UserPicture,
                  &pvar);
      if ( Picture < 0 )
      {
        Picture = 0;
        v7 = 1;
      }
      else
      {
        if ( pvar.bstrblobVal.pData && pvar.lVal )
        {
          Src = 0LL;
          LODWORD(Size) = 0;
          v23 = 0LL;
          Picture = _GetPicture(
                      v15,
                      v9,
                      (const struct _USER_PICTURE_ELEMENTS *)pvar.bstrblobVal.pData,
                      pvar.ulVal,
                      (const unsigned __int8 **)&Src,
                      (unsigned int *)&Size,
                      (const unsigned __int16 **)&v23);
          if ( Picture >= 0 )
          {
            v17 = Size;
            Picture = CTLocalAllocPolicy::Alloc(v16, 64, (unsigned int)Size, a4);
            if ( Picture >= 0 )
            {
              memcpy_0(*a4, Src, v17);
              if ( v13 && v23 )
                StringCchCopyW(v13, 260LL, (char *)v23);
              *v12 = Size;
            }
            v9 = a2;
          }
        }
        else
        {
          v7 = 1;
        }
        PropVariantClear(&pvar);
      }
      ((void (__fastcall *)(struct IPropertyStore *))v24->lpVtbl->Release)(v24);
      if ( Picture >= 0 )
        goto LABEL_33;
    }
    Src = 0LL;
    LODWORD(Size) = 0;
    if ( (int)SHGetPictureFromDataFileForUser((char *)lpString2, (unsigned __int8 **)&Src, (unsigned int *)&Size) >= 0 )
    {
      v23 = 0LL;
      LODWORD(a7) = 0;
      v25 = 0LL;
      Picture = _GetPicture(
                  v18,
                  v9,
                  (const struct _USER_PICTURE_ELEMENTS *)Src,
                  Size,
                  (const unsigned __int8 **)&v23,
                  (unsigned int *)&a7,
                  (const unsigned __int16 **)&v25);
      if ( Picture >= 0 )
      {
        v20 = a7;
        Picture = CTLocalAllocPolicy::Alloc(v19, 64, (unsigned int)a7, a4);
        if ( Picture >= 0 )
        {
          memcpy_0(*a4, v23, v20);
          if ( v13 && v25 )
            StringCchCopyW(v13, 260LL, (char *)v25);
          *v12 = v20;
        }
      }
      LocalFree(Src);
      if ( Picture >= 0 )
      {
LABEL_33:
        if ( !v7 )
          return (unsigned int)Picture;
      }
    }
    if ( SHIsAccountGuest(lpString2) )
      return (unsigned int)_GetDefaultGuestPictureBytes(a4, v12, v13);
    return (unsigned int)_GetDefaultUserPictureBytes(a4, v12, v13);
  }
  v14 = -SHIsAccountGuest(lpString2);
  Picture = 0;
  if ( !v14 )
    return (unsigned int)_GetDefaultUserPictureBytes(a4, v12, v13);
  if ( v14 )
    return (unsigned int)_GetDefaultGuestPictureBytes(a4, v12, v13);
  return (unsigned int)Picture;
}
