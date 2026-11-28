/*
 * XREFs of ?_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z @ 0x18017B6E4
 * Callers:
 *     ?GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z @ 0x18017B508 (-GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z.c)
 *     ?_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ @ 0x1805EC438 (-_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     SHCreateItemFromParsingName @ 0x1800A95A0 (SHCreateItemFromParsingName.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x1805ED518 (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 *     ?_GetAllCandidates@CFileSource@@AEAAJPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x1805EDA3C (-_GetAllCandidates@CFileSource@@AEAAJPEAPEAV-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSO.c)
 */

__int64 __fastcall CFileSource::_GetCandidateFilePosition(
        CFileSource *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  int AllCandidates; // ebx
  HRESULT v6; // eax
  HDPA *v7; // r14
  unsigned int v8; // r15d
  char v9; // bp
  unsigned int v10; // edi
  const ITEMIDLIST *Ptr; // rax
  void *ppv; // [rsp+30h] [rbp-38h] BYREF
  void *lpMem; // [rsp+80h] [rbp+18h] BYREF
  void *v15; // [rsp+88h] [rbp+20h] BYREF

  if ( a3 )
    *a3 = 0;
  AllCandidates = CFileSource::_GetAllCandidates(this);
  if ( AllCandidates >= 0 )
  {
    v6 = SHCreateItemFromParsingName(a2, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    v7 = (HDPA *)lpMem;
    AllCandidates = v6;
    if ( v6 >= 0 )
    {
      if ( *(_QWORD *)lpMem )
        v8 = **(_DWORD **)lpMem;
      else
        v8 = 0;
      v9 = 0;
      v10 = 0;
      while ( 1 )
      {
        if ( v9 )
          goto LABEL_21;
        if ( v10 >= v8 )
          goto LABEL_20;
        Ptr = (const ITEMIDLIST *)DPA_GetPtr(*v7, v10);
        if ( !Ptr )
          break;
        AllCandidates = SHCreateItemFromIDList(Ptr, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v15);
        if ( AllCandidates >= 0 )
        {
          AllCandidates = (*(__int64 (__fastcall **)(void *, void *, __int64, void **))(*(_QWORD *)ppv + 56LL))(
                            ppv,
                            v15,
                            805306368LL,
                            &lpMem);
          if ( AllCandidates >= 0 && !(_DWORD)lpMem )
          {
            if ( a3 )
              *a3 = v10;
            v9 = 1;
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
        }
        ++v10;
        if ( AllCandidates < 0 )
        {
LABEL_20:
          if ( AllCandidates < 0 )
            goto LABEL_22;
LABEL_21:
          AllCandidates = v9 == 0;
          goto LABEL_22;
        }
      }
      AllCandidates = -2147467259;
LABEL_22:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(v7);
  }
  return (unsigned int)AllCandidates;
}
