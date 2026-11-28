/*
 * XREFs of ?wil_details_FeatureReporting_IncrementOpportunityInCache@@YAXPEAUwil_details_FeatureReportingCache@@W4wil_details_ServiceReportingKind@@IPEAUwil_details_RecordUsageResult@@@Z @ 0x1800800BC
 * Callers:
 *     ?wil_details_FeatureReporting_RecordUsageInCache@@YA?AUwil_details_RecordUsageResult@@PEAUwil_details_FeatureReportingCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x18007FF90 (-wil_details_FeatureReporting_RecordUsageInCache@@YA-AUwil_details_RecordUsageResult@@PEAUwil_de.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil_details_FeatureReporting_IncrementOpportunityInCache(
        volatile signed __int32 *a1,
        int a2,
        int a3,
        _DWORD *a4)
{
  signed __int32 v4; // r10d
  BOOL v8; // edi
  unsigned int v9; // ecx
  int v10; // r8d
  unsigned __int64 v11; // rdx
  int v12; // eax
  int v13; // edx
  __int64 result; // rax

  v4 = *a1;
  v8 = a2 == 5;
  while ( 1 )
  {
    a4[1] = 0;
    v9 = v4 | 1;
    if ( (((v4 | 1u) >> 22) & 1) != v8 )
    {
      if ( ((v9 >> 15) & 0x7F) != 0 )
      {
        a4[1] = (v9 >> 15) & 0x7F;
        v12 = 5;
        if ( a2 != 1 )
          v12 = 1;
        v9 = v4 & 0xFFC07FFE | 1;
        a4[2] = v12;
      }
      v13 = 0;
      if ( a2 == 5 )
        v13 = 0x400000;
      v9 = v9 & 0xFFBFFFFF | v13;
    }
    v10 = (v9 >> 15) & 0x7F;
    v11 = (unsigned int)(v10 + a3);
    if ( v11 > 0x7F || v11 < ((v9 >> 15) & 0x7F) )
    {
      LODWORD(v11) = a3;
      a4[2] = a2;
      a4[1] = v10;
    }
    result = (unsigned int)_InterlockedCompareExchange(a1, (v9 ^ ((_DWORD)v11 << 15)) & 0x3F8000 ^ v9, v4);
    if ( v4 == (_DWORD)result )
      break;
    v4 = result;
  }
  a4[4] = 0;
  *a4 = (v4 & 1) == 0;
  return result;
}
