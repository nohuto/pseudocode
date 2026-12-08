/*
 * XREFs of _GetWinStationInfo
 * Callers:
 *     NtUserGetWinStationInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall GetWinStationInfo(PWSINFO a1)
{
  __int64 CurrentProcessWow64Process; // rax
  __int64 v3; // rdx
  _BYTE *v4; // rdx

  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
  v3 = 0LL;
  if ( !CurrentProcessWow64Process )
  {
    v3 = 3LL;
  }
  if ( (v3 & (unsigned __int64)a1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v4 = a1;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    v4 = (_BYTE *)MmUserProbeAddress;
  }
  *v4 = *v4;
  v4[39] = v4[39];
  *(_OWORD *)a1->ProtocolName = gWinStationInfo;
  *(_OWORD *)&a1->ProtocolName[8] = *((_OWORD *)&gWinStationInfo + 1);
  *(_QWORD *)&a1->AudioDriverName[6] = *((_QWORD *)&gWinStationInfo + 4);
  return 1LL;
}
