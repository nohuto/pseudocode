/*
 * XREFs of KLoaderQueryDispatchTable
 * Callers:
 *     ?Initialize@ExecutionContextLibrary@@QEAAJXZ
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_q_guid_
 *     WPP_RECORDER_SF_qd
 */

__int64 __fastcall KLoaderQueryDispatchTable(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // eax
  unsigned int v7; // edi
  __int64 v9; // [rsp+30h] [rbp-18h]

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q_guid_(
      WPP_GLOBAL_Control->AutoLogContext,
      a2,
      a3,
      0xEu,
      (LPGUID)&WPP_cd4e9b2dabae38dbd591d3804b6301c7_Traceguids,
      a1,
      a2);
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)a1 + 88LL))(
         *(_QWORD *)(*(_QWORD *)a1 + 80LL),
         a2,
         a3);
  v7 = v6;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v9) = v6;
    WPP_RECORDER_SF_qd(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xFu,
      (LPGUID)&WPP_cd4e9b2dabae38dbd591d3804b6301c7_Traceguids,
      a1,
      v9);
  }
  return v7;
}
