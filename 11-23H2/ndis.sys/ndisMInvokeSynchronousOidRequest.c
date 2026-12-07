/*
 * XREFs of ndisMInvokeSynchronousOidRequest
 * Callers:
 *     ?ndisSynchronousOidRequestInternal@@YAHPEAU_NDIS_OBJECT_HEADER@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_qd
 *     WPP_RECORDER_SF_qDq
 */

__int64 __fastcall ndisMInvokeSynchronousOidRequest(ULONG_PTR a1, ULONG_PTR BugCheckParameter3, __int64 a3)
{
  __int64 v3; // rsi
  unsigned int v6; // eax
  unsigned int v7; // esi
  __int64 v9; // [rsp+30h] [rbp-18h]
  char v10[4]; // [rsp+30h] [rbp-18h]

  v3 = *(_QWORD *)(a1 + 3760);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v10 = *(_DWORD *)(BugCheckParameter3 + 32);
    WPP_RECORDER_SF_qDq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      a3,
      0xAu,
      (LPGUID)&WPP_2c51eb48a59734479dee2054718361a6_Traceguids,
      a1,
      *(_DWORD *)v10,
      BugCheckParameter3);
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, ULONG_PTR))(v3 + 264))(*(_QWORD *)(a1 + 24), BugCheckParameter3);
  v7 = v6;
  if ( ((v6 - 255) & 0xFFFFFFFB) == 0 )
  {
    ndisBugCheckEx(0x26uLL, a1, BugCheckParameter3, 0x103uLL);
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v9) = v6;
    WPP_RECORDER_SF_qd(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xBu,
      (LPGUID)&WPP_2c51eb48a59734479dee2054718361a6_Traceguids,
      a1,
      v9);
  }
  return v7;
}
