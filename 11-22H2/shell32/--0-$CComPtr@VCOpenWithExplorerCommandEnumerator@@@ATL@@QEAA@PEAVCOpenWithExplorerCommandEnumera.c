/*
 * XREFs of ??0?$CComPtr@VCOpenWithExplorerCommandEnumerator@@@ATL@@QEAA@PEAVCOpenWithExplorerCommandEnumerator@@@Z @ 0x1802FC43C
 * Callers:
 *     CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IUnknown___ @ 0x1802FBC10 (CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IUnknown___.c)
 *     CreateInstanceWithParams_COpenWithExplorerCommandEnumerator_IUnknown___IShellItem___ @ 0x1802FBD30 (CreateInstanceWithParams_COpenWithExplorerCommandEnumerator_IUnknown___IShellItem___.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall ATL::CComPtr<COpenWithExplorerCommandEnumerator>::CComPtr<COpenWithExplorerCommandEnumerator>(
        _QWORD *a1,
        __int64 a2)
{
  *a1 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
