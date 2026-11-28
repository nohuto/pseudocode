/*
 * XREFs of ?OnCreated@CExecuteRunAppFilter@@UEAAJPEAUICreateProcessOutputs@@@Z @ 0x1805E7C50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CExecuteRunAppFilter::OnCreated(IUnknown **this, struct ICreateProcessOutputs *a2)
{
  HANDLE *v4; // rdx
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  if ( IUnknown_QueryService(this[2], &IID_ICreatedProcess, &GUID_c2b937aa_3110_4398_8a56_f34c6342d244, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, struct ICreateProcessOutputs *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  v4 = (HANDLE *)this[4];
  if ( !v4 )
    return 0LL;
  if ( *v4 )
  {
    CloseHandle(*v4);
    this[4]->lpVtbl = 0LL;
    v4 = (HANDLE *)this[4];
  }
  return (*(__int64 (__fastcall **)(struct ICreateProcessOutputs *, HANDLE *))(*(_QWORD *)a2 + 24LL))(a2, v4);
}
