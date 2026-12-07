/*
 * XREFs of ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z
 * Callers:
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z
 *     SHAddSparseIcon
 * Callees:
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z
 *     ?_GetFreeImage@CIconCache@@AEAAHXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z
 *     ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTRY@@@Z
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_SetItem
 *     GetThreadIconCache
 *     ILClone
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
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int128 v21; // xmm6
  __int64 i; // rsi
  __int64 v23; // rax
  void (__fastcall *v24)(_QWORD *, __int128 *, _QWORD, HGDIOBJ); // rbx
  __int64 v25; // rax
  __int128 v26; // [rsp+38h] [rbp-59h] BYREF
  __int128 pitem; // [rsp+48h] [rbp-49h] BYREF
  unsigned __int16 *v28[2]; // [rsp+58h] [rbp-39h] BYREF
  _QWORD *v29; // [rsp+68h] [rbp-29h] BYREF
  HGDIOBJ ho[2]; // [rsp+78h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+4Fh]

  v6 = a6;
  v11 = 1;
  if ( (a6 & 3) == 1 && !a4->mkid.cb )
  {
    return 0xFFFFFFFFLL;
  }
  v13 = -1;
  pitem = 0LL;
  LOWORD(pitem) = a6;
  *(_OWORD *)v28 = 0LL;
  switch ( a6 & 3 )
  {
    case 1:
      LODWORD(v28[0]) = a5;
      v16 = CoAllocString(&a4->mkid.cb, (char **)&v28[1]);
      if ( v16 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2203LL,
          (__int64)"shell\\shell32\\iconcache.cpp",
          (const char *)(unsigned int)v16);
      }
      v14 = (LPITEMIDLIST)LowercaseHashItem(
                            (__int64 (__fastcall *)(struct _HashTable **, const WCHAR *))AddHashItem,
                            *((struct _HashTable ***)this + 7),
                            &a4->mkid.cb);
      *((_QWORD *)&pitem + 1) = v14;
      if ( v14 == *((LPITEMIDLIST *)this + 8) )
      {
        CIconCache::RedirectShell32Icon((struct _HashTable ***)this, (struct RECOVERY_ENTRY *)&pitem);
        v14 = (LPITEMIDLIST)*((_QWORD *)&pitem + 1);
      }
      if ( !v14 )
      {
        goto LABEL_37;
      }
      v6 = pitem;
      break;
    case 2:
      WORD1(v28[0]) = a5;
      v15 = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)a4, 0LL);
      if ( v15 >= 0x10000 )
      {
        v14 = (LPITEMIDLIST)*((_QWORD *)&pitem + 1);
      }
      else
      {
        LOWORD(v28[0]) = v15;
        v14 = ILClone(a4);
        *((_QWORD *)&pitem + 1) = v14;
      }
      if ( !v14 )
      {
        goto LABEL_37;
      }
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
            (int)v28[0],
            v6);
    if ( v13 >= 0 )
    {
      goto LABEL_23;
    }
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
        && (int)GetThreadIconCache(v18, &v29) >= 0 )
      {
        v21 = *(_OWORD *)ho;
        for ( i = 48LL; i <= 56; i += 8LL )
        {
          if ( *(_QWORD *)((char *)a2 + i - 48) )
          {
            v23 = Global_WindowsStorage_Untyped_rgshil(v20, v19);
            if ( (int)CreateBitmapFromIconWithAlpha(
                        *(HICON *)((char *)a2 + i - 48),
                        *(_DWORD *)(i + v23),
                        (HBITMAP *)ho) >= 0 )
            {
              v24 = *(void (__fastcall **)(_QWORD *, __int128 *, _QWORD, HGDIOBJ))(*v29 + 24LL);
              v25 = Global_WindowsStorage_Untyped_rgshil(*v29, v19);
              v26 = v21;
              v24(v29, &v26, *(unsigned int *)(i + v25), ho[0]);
              DeleteObject(ho[0]);
            }
          }
        }
        (*(void (__fastcall **)(_QWORD *))(*v29 + 16LL))(v29);
      }
    }
    if ( !v11 )
    {
      return (unsigned int)v13;
    }
  }
LABEL_37:
  RECOVERY_ENTRY::Destruct((RECOVERY_ENTRY *)&pitem, *((struct _HashTable ***)this + 7));
  return (unsigned int)v13;
}
