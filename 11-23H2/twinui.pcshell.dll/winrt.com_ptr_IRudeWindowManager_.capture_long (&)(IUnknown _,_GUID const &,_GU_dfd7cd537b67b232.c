/*
 * XREFs of ??$capture@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@ZPEAUIImmersiveMonitor@@AEBU2@@?$com_ptr@UIRudeWindowManager@@@winrt@@QEAAXA6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z$$QEAPEAUIImmersiveMonitor@@1@Z
 * Callers:
 *     _lambda_d64370f1a346941d8f06e7674ed62dff_::operator()
 *     _lambda_fc0981708ed8a1dd999985f4c9497d81_::operator()
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall winrt::com_ptr<IRudeWindowManager>::capture<long (&)(IUnknown *,_GUID const &,_GUID const &,void * *),IImmersiveMonitor *,_GUID const &>(
        __int64 *a1,
        __int64 (__fastcall *a2)(_QWORD, GUID *, GUID *, __int64 *),
        _QWORD *a3)
{
  __int64 result; // rax

  if ( *a1 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((RTL_SRWLOCK *)a1);
  }
  result = a2(*a3, &IID_IRudeWindowManager, &IID_IRudeWindowManager, a1);
  if ( (int)result < 0 )
  {
    winrt::throw_hresult(result);
  }
  return result;
}
