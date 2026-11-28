/*
 * XREFs of WfpAleGetEpochContext @ 0x1C014B228
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0009C80 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleGetEpochContext(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax
  __int64 v4; // rcx

  if ( *(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
  {
    v4 = a1 + 360;
  }
  else
  {
    result = a1 + 360;
    v4 = (a1 + 360) & -(__int64)((*(_DWORD *)(a1 + 48) & 0x1000) != 0);
  }
  *a3 = v4;
  return result;
}
