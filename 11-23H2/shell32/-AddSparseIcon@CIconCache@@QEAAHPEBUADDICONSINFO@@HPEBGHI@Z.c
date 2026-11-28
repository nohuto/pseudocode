/*
 * XREFs of ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x180012028
 * Callers:
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x180011B1C (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 *     SHAddSparseIcon @ 0x1801AAFFE (SHAddSparseIcon.c)
 * Callees:
 *     ?_GetFreeImage@CIconCache@@AEAAHXZ @ 0x180011E60 (-_GetFreeImage@CIconCache@@AEAAHXZ.c)
 *     ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTRY@@@Z @ 0x180011F84 (-LookupHashed@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTR.c)
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x180012300 (-CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x180031074 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     GetThreadIconCache @ 0x180031350 (GetThreadIconCache.c)
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x180059DC8 (-RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z.c)
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x1800861E0 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180090610 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ILClone @ 0x1800933E0 (ILClone.c)
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x18009B0C8 (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     DSA_SetItem @ 0x1800D1374 (DSA_SetItem.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x18025DC68 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CIconCache::AddSparseIcon(
        CIconCache *this,
        const struct ADDICONSINFO *a2,
        int a3,
        const ITEMIDLIST *a4,
        int a5,
        unsigned __int16 a6)
{
  unsigned __int16 v6; // si
  int v11; // r12d
  int v13; // edi
  LPITEMIDLIST v14; // rdx
  unsigned int v15; // eax
  int v16; // eax
  int FreeImage; // eax
  __int64 v18; // rcx
  __int128 v19; // xmm6
  __int64 i; // rsi
  __int64 v21; // rax
  void (__fastcall *v22)(__int64, __int128 *, _QWORD, HGDIOBJ); // rbx
  __int64 v23; // rax
  int v24; // [rsp+28h] [rbp-69h]
  __int128 v25; // [rsp+38h] [rbp-59h] BYREF
  __int128 pitem; // [rsp+48h] [rbp-49h] BYREF
  unsigned __int16 *v27[2]; // [rsp+58h] [rbp-39h] BYREF
  __int64 v28; // [rsp+68h] [rbp-29h] BYREF
  HGDIOBJ ho[2]; // [rsp+78h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+4Fh]

  v6 = a6;
  v11 = 1;
  if ( (a6 & 3) == 1 && !a4->mkid.cb )
    return 0xFFFFFFFFLL;
  v13 = -1;
  pitem = 0LL;
  LOWORD(pitem) = a6;
  *(_OWORD *)v27 = 0LL;
  switch ( a6 & 3 )
  {
    case 1:
      LODWORD(v27[0]) = a5;
      v16 = CoAllocString(&a4->mkid.cb, &v27[1]);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x89B,
          (unsigned int)"shell\\shell32\\iconcache.cpp",
          (const char *)(unsigned int)v16,
          v24);
      v14 = (LPITEMIDLIST)LowercaseHashItem(AddHashItem, *((struct _HashTable ***)this + 7), &a4->mkid.cb);
      *((_QWORD *)&pitem + 1) = v14;
      if ( v14 == *((LPITEMIDLIST *)this + 8) )
      {
        CIconCache::RedirectShell32Icon(this, (struct RECOVERY_ENTRY *)&pitem);
        v14 = (LPITEMIDLIST)*((_QWORD *)&pitem + 1);
      }
      if ( !v14 )
        goto LABEL_37;
      v6 = pitem;
      break;
    case 2:
      WORD1(v27[0]) = a5;
      v15 = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)a4, 0LL);
      if ( v15 >= 0x10000 )
      {
        v14 = (LPITEMIDLIST)*((_QWORD *)&pitem + 1);
      }
      else
      {
        LOWORD(v27[0]) = v15;
        v14 = ILClone(a4);
        *((_QWORD *)&pitem + 1) = v14;
      }
      if ( !v14 )
        goto LABEL_37;
      break;
    case 3:
      v14 = (LPITEMIDLIST)*((_QWORD *)&pitem + 1);
      break;
    default:
      goto LABEL_37;
  }
  if ( v14 )
  {
    v13 = CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::LookupHashed(
            (struct _DSA **)this + 5,
            (const struct _ITEMIDLIST_RELATIVE *)v14,
            (int)v27[0],
            v6);
    if ( v13 >= 0 )
      goto LABEL_23;
  }
  FreeImage = CIconCache::_GetFreeImage(this);
  v13 = FreeImage;
  if ( FreeImage >= 0 )
  {
    DSA_SetItem(*((HDSA *)this + 5), FreeImage, &pitem);
    v11 = 0;
LABEL_23:
    if ( a3 )
    {
      *(_OWORD *)ho = 0LL;
      if ( ((pitem & 3) == 1 || (pitem & 3) == 2)
        && (int)_ComputeThumbailIDFromRecoveryEntry((const struct RECOVERY_ENTRY *)&pitem, (struct WTS_THUMBNAILID *)ho) >= 0
        && (*(_QWORD *)a2 || *((_QWORD *)a2 + 1))
        && (int)GetThreadIconCache(v18, &v28) >= 0 )
      {
        v19 = *(_OWORD *)ho;
        for ( i = 48LL; i <= 56; i += 8LL )
        {
          if ( *(_QWORD *)((char *)a2 + i - 48) )
          {
            v21 = Global_WindowsStorage_Untyped_rgshil();
            if ( (int)CreateBitmapFromIconWithAlpha(
                        *(HICON *)((char *)a2 + i - 48),
                        *(_DWORD *)(i + v21),
                        (HBITMAP *)ho) >= 0 )
            {
              v22 = *(void (__fastcall **)(__int64, __int128 *, _QWORD, HGDIOBJ))(*(_QWORD *)v28 + 24LL);
              v23 = Global_WindowsStorage_Untyped_rgshil();
              v25 = v19;
              v22(v28, &v25, *(unsigned int *)(i + v23), ho[0]);
              DeleteObject(ho[0]);
            }
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
      }
    }
    if ( !v11 )
      return (unsigned int)v13;
  }
LABEL_37:
  RECOVERY_ENTRY::Destruct((RECOVERY_ENTRY *)&pitem, *((struct _HashTable ***)this + 7));
  return (unsigned int)v13;
}
