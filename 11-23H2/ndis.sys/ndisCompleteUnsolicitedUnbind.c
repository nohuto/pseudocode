/*
 * XREFs of ?ndisCompleteUnsolicitedUnbind@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyBindChanges@BindEngine@Ndis@@QEAAXW4CallRunMode@@_N@Z
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?SetBinding@BindState@Ndis@@QEAA_NW4BINDING_ENABLED_OR_DISABLED@@W4NDIS_DO_NOT_BIND_REASON@@@Z
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall ndisCompleteUnsolicitedUnbind(void *a1)
{
  __int64 v1; // rdi
  unsigned __int16 *v3; // rdx
  _QWORD *v4; // rax

  v1 = *((_QWORD *)a1 + 2);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v1 + 5136), 0);
  if ( Ndis::BindState::SetBinding(*((Ndis::BindState **)a1 + 107), BindingDisabled, Reason_DriverRejectedBinding)
    && (unsigned __int8)byte_1C00F5443 >= 4u )
  {
    v4 = (_QWORD *)*((_QWORD *)a1 + 107);
    v3 = *(unsigned __int16 **)(v4[10] + 24LL);
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Zq(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)v3,
        0x1Cu,
        0xEu,
        (LPGUID)&WPP_57ccdd0fd6ee3fd78554414e6337e6e9_Traceguids,
        v3,
        *v4);
    }
  }
  Ndis::BindEngine::EndPolicyUpdates((Ndis::BindEngine *)(v1 + 5112), (struct _NDIS_MINIPORT_BLOCK *)v3);
  Ndis::BindEngine::ApplyBindChanges((Ndis::BindEngine *)(v1 + 5112), RunSynchronous, 0);
}
