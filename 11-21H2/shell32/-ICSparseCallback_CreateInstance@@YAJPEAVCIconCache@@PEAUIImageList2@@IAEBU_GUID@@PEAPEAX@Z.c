/*
 * XREFs of ?ICSparseCallback_CreateInstance@@YAJPEAVCIconCache@@PEAUIImageList2@@IAEBU_GUID@@PEAPEAX@Z @ 0x1800DCF94
 * Callers:
 *     ?Initialize@CIconCache@@QEAAJXZ @ 0x18008894C (-Initialize@CIconCache@@QEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CIconCache@@UEAAKXZ @ 0x1802C6090 (-Release@CIconCache@@UEAAKXZ.c)
 */

__int64 __fastcall ICSparseCallback_CreateInstance(
        struct CIconCache *a1,
        struct IImageList2 *a2,
        int a3,
        const struct _GUID *a4,
        void **ppv)
{
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  HRESULT v10; // edi
  CIconCache *v12; // rcx
  int v13; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v14; // [rsp+28h] [rbp-40h] BYREF

  v8 = operator new(0x30uLL);
  v14 = v8;
  v9 = v8;
  if ( v8 )
  {
    v8[3] = 0LL;
    *v8 = &CSparseCallback::`vftable'{for `IImageListSparseCallback'};
    v8[1] = &CSparseCallback::`vftable'{for `IPersistStream'};
    *((_DWORD *)v8 + 4) = 1;
    v8[3] = a1;
    *((_DWORD *)v8 + 8) = a3;
    _InterlockedIncrement((volatile signed __int32 *)a1 + 18);
    v10 = ((__int64 (__fastcall *)(struct IImageList2 *, int *, _QWORD **))a2->lpVtbl->GetIconSize)(a2, &v13, &v14);
    if ( v10 >= 0 )
    {
      *((_DWORD *)v9 + 9) = v13;
      *((_DWORD *)v9 + 10) = (_DWORD)v14;
      v10 = QISearch(v9, &`CSparseCallback::QueryInterface'::`2'::qit, &GUID_00000000_0000_0000_c000_000000000046, ppv);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 4, 0xFFFFFFFF) == 1 )
    {
      v12 = (CIconCache *)v9[3];
      *v9 = &CSparseCallback::`vftable'{for `IImageListSparseCallback'};
      v9[1] = &CSparseCallback::`vftable'{for `IPersistStream'};
      CIconCache::Release(v12);
      operator delete(v9, 0x30uLL);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
