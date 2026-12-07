/*
 * XREFs of ndisFInvokeSynchronousOidRequestComplete
 * Callers:
 *     ?ndisSynchronousOidRequestInternal@@YAHPEAU_NDIS_OBJECT_HEADER@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_qd
 *     WPP_RECORDER_SF_qDqd
 */

NTSTATUS __fastcall ndisFInvokeSynchronousOidRequestComplete(
        ULONG_PTR a1,
        ULONG_PTR BugCheckParameter3,
        NTSTATUS *a3,
        __int64 a4)
{
  __int64 v4; // r14
  NTSTATUS result; // eax
  __int64 v10; // [rsp+30h] [rbp-38h]
  char v11[4]; // [rsp+30h] [rbp-38h]
  char v12[4]; // [rsp+40h] [rbp-28h]

  v4 = *(_QWORD *)(a1 + 16);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v12 = *a3;
    *(_DWORD *)v11 = *(_DWORD *)(BugCheckParameter3 + 32);
    WPP_RECORDER_SF_qDqd(
      WPP_GLOBAL_Control->AutoLogContext,
      BugCheckParameter3,
      (__int64)a3,
      0xEu,
      (LPGUID)&WPP_2c51eb48a59734479dee2054718361a6_Traceguids,
      a1,
      *(_DWORD *)v11,
      BugCheckParameter3,
      *(_DWORD *)v12);
  }
  (*(void (__fastcall **)(_QWORD, ULONG_PTR, NTSTATUS *, __int64))(v4 + 328))(
    *(_QWORD *)(a1 + 24),
    BugCheckParameter3,
    a3,
    a4);
  result = *a3;
  if ( *a3 == STATUS_PENDING )
  {
    ndisBugCheckEx(0x26uLL, a1, BugCheckParameter3, 0x103uLL);
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v10) = *a3;
    return WPP_RECORDER_SF_qd(
             WPP_GLOBAL_Control->AutoLogContext,
             4u,
             0xBu,
             0xFu,
             (LPGUID)&WPP_2c51eb48a59734479dee2054718361a6_Traceguids,
             a1,
             v10);
  }
  return result;
}
