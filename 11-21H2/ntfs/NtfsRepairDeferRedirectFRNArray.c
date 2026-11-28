/*
 * XREFs of NtfsRepairDeferRedirectFRNArray @ 0x1C025A2B0
 * Callers:
 *     NtfsProcessRepairVerbConnect @ 0x1C0254400 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C025824C (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0259094 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsRepairDeferRedirectFRNArray(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 v3; // r9
  __int64 v4; // rax
  __int64 result; // rax

  v3 = (unsigned int)*a3;
  if ( (unsigned int)v3 < a2 )
  {
    v4 = *(_QWORD *)(a1 + 8LL * a2);
    *(_QWORD *)(a1 + 8LL * a2) = *(_QWORD *)(a1 + 8 * v3);
    *(_QWORD *)(a1 + 8LL * (unsigned int)*a3) = v4;
    LODWORD(v3) = *a3;
  }
  result = (unsigned int)(v3 + 1);
  *a3 = result;
  return result;
}
