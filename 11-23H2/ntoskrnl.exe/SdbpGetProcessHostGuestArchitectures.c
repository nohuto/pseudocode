/*
 * XREFs of SdbpGetProcessHostGuestArchitectures
 * Callers:
 *     SdbpGetPathAppPatchPreRS3
 *     SdbpGetPathAppraiser
 *     SdbpGetPathCustomSdbPreRS3
 *     SdbpGetPathSystem
 * Callees:
 *     AslEnvGetProcessWowInfo
 *     AslImageFileToArchitecture
 *     AslLogCallPrintf
 */

__int64 __fastcall SdbpGetProcessHostGuestArchitectures(__int16 *a1, _WORD *a2, __int16 *a3)
{
  int ProcessWowInfo; // eax
  unsigned int v7; // ebx
  __int16 v8; // cx
  __int16 v10[20]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v11; // [rsp+78h] [rbp+20h] BYREF

  v11 = -1;
  v10[0] = -1;
  ProcessWowInfo = AslEnvGetProcessWowInfo(v10, &v11);
  v7 = ProcessWowInfo;
  if ( ProcessWowInfo >= 0 )
  {
    if ( !a3 || (v8 = AslImageFileToArchitecture(*a3), v8 == -1) )
    {
      v8 = v11;
    }
    v7 = 0;
    *a1 = v10[0];
    *a2 = v8;
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpGetProcessHostGuestArchitectures",
      886LL,
      (__int64)"AslEnvGetProcessWowInfo failed [%x]",
      ProcessWowInfo);
  }
  return v7;
}
