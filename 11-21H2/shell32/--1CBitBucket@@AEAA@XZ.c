/*
 * XREFs of ??1CBitBucket@@AEAA@XZ @ 0x180099918
 * Callers:
 *     ?CreateInstance@CBitBucket@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800996EC (-CreateInstance@CBitBucket@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x1800998D0 (-Release@CBitBucket@@UEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?s_DestroyCallback@?$CHashTable@UIUnknown@@G@@CAXPEAEIPEAX@Z @ 0x180390108 (-s_DestroyCallback@-$CHashTable@UIUnknown@@G@@CAXPEAEIPEAX@Z.c)
 */

void __fastcall CBitBucket::~CBitBucket(CBitBucket *this)
{
  __int64 i; // rsi
  __int64 v3; // rcx
  __int64 v4; // rax
  _QWORD *v5; // rdi
  void *v6; // rcx
  _QWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)this = &CBitBucket::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 1) = &CBitBucket::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 2) = &CBitBucket::`vftable'{for `IShellIconOverlay'};
  *((_QWORD *)this + 3) = &CBitBucket::`vftable'{for `IShellPropSheetExt'};
  *((_QWORD *)this + 4) = &CBitBucket::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 5) = &CBitBucket::`vftable'{for `IContextMenuCB'};
  *((_QWORD *)this + 6) = &CBitBucket::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 7) = &CBitBucket::`vftable'{for `IObjectWithBackReferences'};
  *((_QWORD *)this + 8) = &CBitBucket::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)this + 9) = &CBitBucket::`vftable'{for `IContainsDeletedItems'};
  v7[0] = CBitBucket::_RemoveBackReferenceCB;
  v7[1] = 0LL;
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 29); i = (unsigned int)(i + 1) )
  {
    v4 = *((_QWORD *)this + 15);
    v5 = *(_QWORD **)(v4 + 8 * i);
    if ( v5 )
    {
      do
      {
        CHashTable<IUnknown,unsigned short>::s_DestroyCallback(
          (char *)v5 + *((unsigned int *)this + 33),
          *((unsigned int *)this + 32),
          v7);
        v6 = v5;
        v5 = (_QWORD *)*v5;
        LocalFree(v6);
      }
      while ( v5 );
      v4 = *((_QWORD *)this + 15);
    }
    *(_QWORD *)(v4 + 8 * i) = 0LL;
  }
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 29) = 0;
  LocalFree(*((HLOCAL *)this + 15));
  *((_QWORD *)this + 15) = 0LL;
  CoTaskMemFree(*((LPVOID *)this + 11));
  v3 = *((_QWORD *)this + 18);
  *((_QWORD *)this + 18) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
}
