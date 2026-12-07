/*
 * XREFs of UQoSQueryPolicyQuotaHistory
 * Callers:
 *     <none>
 * Callees:
 *     EQoSQueryPolicyQuotaHistory
 *     WPP_SF_dZqiDD
 */

__int64 __fastcall UQoSQueryPolicyQuotaHistory(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4, int *a5, int *a6)
{
  unsigned int v9; // ebx
  __int64 v10; // r8
  int v12; // [rsp+38h] [rbp-30h]
  int v13; // [rsp+40h] [rbp-28h]

  v9 = EQoSQueryPolicyQuotaHistory(a2, *(_QWORD *)(a1 + 56), a4, a5, a6);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
  {
    v13 = *a6;
    v12 = *a5;
    WPP_SF_dZqiDD(
      WPP_GLOBAL_Control->Logger,
      *(_QWORD *)(a1 + 56) + 40LL,
      v10,
      v9,
      (unsigned __int16 *)(*(_QWORD *)(a1 + 56) + 40LL),
      a2,
      *a4,
      v12,
      v13);
  }
  return v9;
}
