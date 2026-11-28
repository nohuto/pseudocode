/*
 * XREFs of ?_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z @ 0x1801E1696
 * Callers:
 *     ?GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z @ 0x1801E1454 (-GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z.c)
 *     ?_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ @ 0x180699A78 (-_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x1800240F0 (SHCreateItemFromParsingName.c)
 *     SHCreateItemFromIDList @ 0x1800A4FE0 (SHCreateItemFromIDList.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x1801E1616 (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 *     ?_GetAllCandidates@CFileSource@@AEAAJPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x18069AEC0 (-_GetAllCandidates@CFileSource@@AEAAJPEAPEAV-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSO.c)
 */

__int64 __fastcall CFileSource::_GetCandidateFilePosition(
        CFileSource *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  int AllCandidates; // ebx
  unsigned int v6; // ebp
  char v7; // di
  unsigned int v8; // esi
  const ITEMIDLIST *Ptr; // rax
  void *v11; // [rsp+30h] [rbp-38h] BYREF
  void *ppv; // [rsp+38h] [rbp-30h] BYREF
  HDPA *lpMem; // [rsp+80h] [rbp+18h]
  int v14; // [rsp+88h] [rbp+20h] BYREF

  if ( a3 )
    *a3 = 0;
  AllCandidates = CFileSource::_GetAllCandidates(this);
  if ( AllCandidates >= 0 )
  {
    AllCandidates = SHCreateItemFromParsingName(a2, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( AllCandidates >= 0 )
    {
      if ( *lpMem )
        v6 = *(_DWORD *)*lpMem;
      else
        v6 = 0;
      v7 = 0;
      v8 = 0;
      while ( 1 )
      {
        if ( v7 )
          goto LABEL_21;
        if ( v8 >= v6 )
          goto LABEL_20;
        Ptr = (const ITEMIDLIST *)DPA_GetPtr(*lpMem, v8);
        if ( !Ptr )
          break;
        AllCandidates = SHCreateItemFromIDList(Ptr, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v11);
        if ( AllCandidates >= 0 )
        {
          AllCandidates = (*(__int64 (__fastcall **)(void *, void *, __int64, int *))(*(_QWORD *)ppv + 56LL))(
                            ppv,
                            v11,
                            805306368LL,
                            &v14);
          if ( AllCandidates >= 0 && !v14 )
          {
            if ( a3 )
              *a3 = v8;
            v7 = 1;
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
        }
        ++v8;
        if ( AllCandidates < 0 )
        {
LABEL_20:
          if ( AllCandidates < 0 )
            goto LABEL_22;
LABEL_21:
          AllCandidates = v7 == 0;
          goto LABEL_22;
        }
      }
      AllCandidates = -2147467259;
LABEL_22:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release((volatile signed __int32 *)lpMem);
  }
  return (unsigned int)AllCandidates;
}
