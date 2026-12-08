/*
 * XREFs of HalQueryEnvironmentVariableInfoEx
 * Callers:
 *     IopQueryEnvironmentVariableInfoHal
 * Callees:
 *     __security_check_cookie
 *     HalEfiQueryVariableInfo
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 */

__int64 __fastcall HalQueryEnvironmentVariableInfoEx(int a1, __int64 a2, __int64 a3)
{
  char v6; // bl
  unsigned int v7; // edi
  unsigned int v8; // edx
  unsigned int VariableInfo; // edi
  _GROUP_AFFINITY Affinity; // [rsp+20h] [rbp-58h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+30h] [rbp-48h] BYREF

  Affinity = 0LL;
  PreviousAffinity = 0LL;
  if ( !HalFirmwareTypeEfi )
  {
    return 3221225474LL;
  }
  v6 = 1;
  if ( (a1 & 1) == 0 )
  {
    return 3221225485LL;
  }
  v7 = a1 | 6;
  if ( KeGetCurrentIrql() >= 2u )
  {
    v6 = 0;
  }
  else
  {
    v8 = KiProcessorIndexToNumberMappingTable[KeGetPcr()->Prcb.Number];
    Affinity.Reserved[1] = 0;
    Affinity.Reserved[2] = 0;
    *(_DWORD *)&Affinity.Group = (unsigned __int16)(v8 >> 6);
    Affinity.Mask = 1LL << (v8 & 0x3F);
    KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
  }
  VariableInfo = HalEfiQueryVariableInfo(v7, a2, a3);
  if ( v6 )
  {
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
  return VariableInfo;
}
