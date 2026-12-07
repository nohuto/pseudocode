/*
 * XREFs of ndisFInvokeSynchronousOidRequest
 * Callers:
 *     ?ndisSynchronousOidRequestInternal@@YAHPEAU_NDIS_OBJECT_HEADER@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_qd
 *     WPP_RECORDER_SF_qDq
 */

__int64 __fastcall ndisFInvokeSynchronousOidRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  unsigned int v7; // eax
  unsigned int v8; // edi
  __int64 v10; // [rsp+30h] [rbp-28h]
  char v11[4]; // [rsp+30h] [rbp-28h]

  v3 = *(_QWORD *)(a1 + 16);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v11 = *(_DWORD *)(a2 + 32);
    WPP_RECORDER_SF_qDq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      a3,
      0xCu,
      (LPGUID)&WPP_2c51eb48a59734479dee2054718361a6_Traceguids,
      a1,
      *(_DWORD *)v11,
      a2);
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(v3 + 320))(*(_QWORD *)(a1 + 24), a2, a3);
  v8 = v7;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v10) = v7;
    WPP_RECORDER_SF_qd(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xDu,
      (LPGUID)&WPP_2c51eb48a59734479dee2054718361a6_Traceguids,
      a1,
      v10);
  }
  return v8;
}
