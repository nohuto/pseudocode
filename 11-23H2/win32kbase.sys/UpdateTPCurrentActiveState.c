/*
 * XREFs of UpdateTPCurrentActiveState
 * Callers:
 *     _GetPrecisionTouchPadConfiguration
 *     _SetPrecisionTouchPadConfiguration
 * Callees:
 *     ?EnvironmentChanged@CPTPProcessor@@SAXXZ
 *     UpdateInputSettingWnfState
 *     UpdateMouseConnectionState
 */

NTSTATUS __fastcall UpdateTPCurrentActiveState(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // esi
  __int64 v3; // rcx
  __int64 v4; // rcx
  char v5; // bl
  int v6; // ebx
  __int64 v7; // rcx
  NTSTATUS result; // eax

  v1 = SGDGetUserSessionState(a1);
  v2 = -__CFSHR__(*(_DWORD *)(v1 + 16820), 4);
  UpdateMouseConnectionState(v3);
  v4 = *(unsigned int *)(v1 + 16820);
  v5 = v4;
  if ( (v4 & 1) != 0 )
  {
    v6 = v4 | 8;
  }
  else
  {
    v4 = (unsigned int)v4 & 0xFFFFFFF7;
    v6 = v4 | ((unsigned __int8)(~v5 & 0x10) >> 1);
  }
  *(_DWORD *)(v1 + 16820) = v6;
  *(_DWORD *)(SGDGetUserSessionState(v4) + 544) = (unsigned __int8)(v6 & 8) >> 3;
  CPTPProcessor::EnvironmentChanged(v7);
  result = v2 != 0;
  if ( (*(_DWORD *)(v1 + 16820) & 8u) >> 3 != result )
  {
    return UpdateInputSettingWnfState(175);
  }
  return result;
}
