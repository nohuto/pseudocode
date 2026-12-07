/*
 * XREFs of ?QueryService@CDataTransferBrokerCallbacks@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDataTransferBrokerCallbacks::QueryService(
        __int64 (__fastcall ***this)(char *, const struct _GUID *, void **),
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // rax

  *a4 = 0LL;
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_TouchViewController.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_TouchViewController.Revision )
  {
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_TouchViewController.SubAuthority;
  }
  if ( v4 )
  {
    return 2147500033LL;
  }
  else
  {
    return (**(this - 6))((char *)this - 48, a3, a4);
  }
}
