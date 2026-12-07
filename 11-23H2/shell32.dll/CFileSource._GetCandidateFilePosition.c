/*
 * XREFs of ?_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z
 * Callers:
 *     ?_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ
 *     ?GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z
 * Callees:
 *     ?_GetAllCandidates@CFileSource@@AEAAJPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_GetPtr
 *     SHCreateItemFromIDList
 *     SHCreateItemFromParsingName
 */

__int64 __fastcall CFileSource::_GetCandidateFilePosition(
        CFileSource *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  int AllCandidates; // ebx
  HRESULT v6; // eax
  HDPA *v7; // r15
  unsigned int v8; // ebp
  char v9; // di
  unsigned int v10; // esi
  const ITEMIDLIST *Ptr; // rax
  void *v13; // [rsp+30h] [rbp-38h] BYREF
  void *ppv; // [rsp+38h] [rbp-30h] BYREF
  void *lpMem; // [rsp+80h] [rbp+18h] BYREF
  int v16; // [rsp+88h] [rbp+20h] BYREF

  if ( a3 )
  {
    *a3 = 0;
  }
  AllCandidates = CFileSource::_GetAllCandidates(this, (volatile signed __int32 **)&lpMem);
  if ( AllCandidates >= 0 )
  {
    v6 = SHCreateItemFromParsingName(a2, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    v7 = (HDPA *)lpMem;
    AllCandidates = v6;
    if ( v6 >= 0 )
    {
      if ( *(_QWORD *)lpMem )
      {
        v8 = **(_DWORD **)lpMem;
      }
      else
      {
        v8 = 0;
      }
      v9 = 0;
      v10 = 0;
      while ( 1 )
      {
        if ( v9 )
        {
          goto LABEL_21;
        }
        if ( v10 >= v8 )
        {
          goto LABEL_20;
        }
        Ptr = (const ITEMIDLIST *)DPA_GetPtr(*v7, v10);
        if ( !Ptr )
        {
          break;
        }
        AllCandidates = SHCreateItemFromIDList(Ptr, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v13);
        if ( AllCandidates >= 0 )
        {
          AllCandidates = (*(__int64 (__fastcall **)(void *, void *, __int64, int *))(*(_QWORD *)ppv + 56LL))(
                            ppv,
                            v13,
                            805306368LL,
                            &v16);
          if ( AllCandidates >= 0 && !v16 )
          {
            if ( a3 )
            {
              *a3 = v10;
            }
            v9 = 1;
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
        }
        ++v10;
        if ( AllCandidates < 0 )
        {
LABEL_20:
          if ( AllCandidates < 0 )
          {
            goto LABEL_22;
          }
LABEL_21:
          AllCandidates = v9 == 0;
          goto LABEL_22;
        }
      }
      AllCandidates = -2147467259;
LABEL_22:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release((volatile signed __int32 *)v7);
  }
  return (unsigned int)AllCandidates;
}
