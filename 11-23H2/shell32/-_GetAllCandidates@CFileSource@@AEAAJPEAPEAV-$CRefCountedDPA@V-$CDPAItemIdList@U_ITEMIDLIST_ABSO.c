/*
 * XREFs of ?_GetAllCandidates@CFileSource@@AEAAJPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x18069A480
 * Callers:
 *     ?GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z @ 0x1801E18C4 (-GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z.c)
 *     ?_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z @ 0x1801E1B06 (-_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x1801E1A86 (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z @ 0x1801E1DE6 (-s_CreateInstance@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z.c)
 *     ??$SafeRelease@V?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@@YAXPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x180699A8C (--$SafeRelease@V-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@@YAXPEAPEAV-$CRef.c)
 *     ??0CNamespaceWalkFilter@@QEAA@PEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x180699AB0 (--0CNamespaceWalkFilter@@QEAA@PEAV-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@.c)
 *     ?Release@CNamespaceWalkFilter@@UEAAKXZ @ 0x180699FA0 (-Release@CNamespaceWalkFilter@@UEAAKXZ.c)
 *     ?_GetShellFolder@CFileSource@@AEAAJPEAPEAUIShellFolder@@@Z @ 0x18069A624 (-_GetShellFolder@CFileSource@@AEAAJPEAPEAUIShellFolder@@@Z.c)
 */

__int64 __fastcall CFileSource::_GetAllCandidates(CFileSource *this, volatile signed __int32 **a2)
{
  volatile signed __int32 **v2; // rsi
  volatile signed __int32 *v3; // rax
  volatile signed __int32 *v6; // rax
  HRESULT ShellFolder; // ebx
  LPVOID v8; // rax
  volatile signed __int32 *v9; // rdi
  CNamespaceWalkFilter *v10; // rbp
  void *lpMem; // [rsp+60h] [rbp+8h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp+10h] BYREF
  struct IShellFolder *v14; // [rsp+70h] [rbp+18h] BYREF

  *a2 = 0LL;
  v2 = (volatile signed __int32 **)((char *)this + 24);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 3);
  if ( v3 && *(_QWORD *)v3 && **(_DWORD **)v3 )
  {
    *a2 = v3;
LABEL_7:
    _InterlockedIncrement(v3 + 2);
    return 0;
  }
  SafeRelease<CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>>(v2);
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 2);
  if ( v6 )
  {
    *v2 = v6;
    _InterlockedIncrement(v6 + 2);
    v3 = *v2;
    *a2 = *v2;
    goto LABEL_7;
  }
  ShellFolder = CFileSource::_GetShellFolder(this, &v14);
  if ( ShellFolder >= 0 )
  {
    ShellFolder = CoCreateInstance(&CLSID_NamespaceWalker, 0LL, 1u, &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &ppv);
    if ( ShellFolder >= 0 )
    {
      if ( (int)CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::s_CreateInstance(
                  64,
                  (volatile signed __int32 **)&lpMem) < 0 )
      {
        ShellFolder = -2147024882;
      }
      else
      {
        v8 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
        v9 = (volatile signed __int32 *)lpMem;
        if ( v8
          && (v10 = (CNamespaceWalkFilter *)CNamespaceWalkFilter::CNamespaceWalkFilter((__int64)v8, (__int64)lpMem)) != 0LL )
        {
          ShellFolder = (*(__int64 (__fastcall **)(LPVOID, struct IShellFolder *, __int64, _QWORD, CNamespaceWalkFilter *))(*(_QWORD *)ppv + 24LL))(
                          ppv,
                          v14,
                          263341LL,
                          0LL,
                          v10);
          if ( ShellFolder >= 0 )
          {
            *a2 = v9;
            _InterlockedIncrement(v9 + 2);
            *v2 = (volatile signed __int32 *)lpMem;
            _InterlockedIncrement(v9 + 2);
            v9 = (volatile signed __int32 *)lpMem;
          }
          CNamespaceWalkFilter::Release(v10);
        }
        else
        {
          ShellFolder = -2147024882;
        }
        CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(v9);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ((void (__fastcall *)(struct IShellFolder *))v14->lpVtbl->Release)(v14);
  }
  return (unsigned int)ShellFolder;
}
