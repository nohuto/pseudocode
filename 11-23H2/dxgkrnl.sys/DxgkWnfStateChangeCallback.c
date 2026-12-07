/*
 * XREFs of ?DxgkWnfStateChangeCallback@@YAJPEAU_EX_WNF_SUBSCRIPTION@@PEBU_WNF_STATE_NAME@@KKPEBU_WNF_TYPE_ID@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DxgkWnfStateChangeCallback(
        struct _EX_WNF_SUBSCRIPTION *a1,
        const struct _WNF_STATE_NAME *a2,
        unsigned int a3,
        unsigned int a4,
        const struct _WNF_TYPE_ID *a5,
        _EX_RUNDOWN_REF *a6)
{
  struct DXGGLOBAL *Global; // rax
  unsigned int v11; // ebx
  _KPROCESS *Count; // rcx
  struct DXGGLOBAL *v13; // rax
  _KAPC_STATE ApcState; // [rsp+40h] [rbp-88h] BYREF

  Global = DXGGLOBAL::GetGlobal();
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)Global + 182);
  v11 = 0;
  if ( ExAcquireRundownProtection(a6 + 4) )
  {
    Count = (_KPROCESS *)a6[3].Count;
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(Count, &ApcState);
    v11 = ((__int64 (__fastcall *)(struct _EX_WNF_SUBSCRIPTION *, const struct _WNF_STATE_NAME *, _QWORD, _QWORD, const struct _WNF_TYPE_ID *, _EX_RUNDOWN_REF *))a6[1].Count)(
            a1,
            a2,
            a3,
            a4,
            a5,
            a6);
    KeUnstackDetachProcess(&ApcState);
    ExReleaseRundownProtection(a6 + 4);
  }
  v13 = DXGGLOBAL::GetGlobal();
  _InterlockedDecrement((volatile signed __int32 *)v13 + 368);
  ExReleasePushLockSharedEx((PULONG_PTR)v13 + 182, 0);
  KeLeaveCriticalRegion();
  return v11;
}
