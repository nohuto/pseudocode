/*
 * XREFs of ?GetTopResult@?$ModeEstimator@U_GUID@@@Diagnostics@Microsoft@@QEBAAEBU?$pair@U_GUID@@K@std@@XZ @ 0x180166880
 * Callers:
 *     ?ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180150098 (-ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::ModeEstimator<_GUID>::GetTopResult(__int64 a1)
{
  __int64 v1; // r8
  __int64 result; // rax
  __int64 i; // rdx

  v1 = *(_QWORD *)(a1 + 24);
  result = *(_QWORD *)(a1 + 16);
  if ( result != v1 )
  {
    for ( i = result + 20; i != v1; i += 20LL )
    {
      if ( *(_DWORD *)(result + 16) < *(_DWORD *)(i + 16) )
        result = i;
    }
  }
  return result;
}
