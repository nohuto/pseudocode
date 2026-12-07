/*
 * XREFs of RetrieveCurrentDisplayState
 * Callers:
 *     SetProtocolType
 *     Win32kBaseDriverEntry
 * Callees:
 *     <none>
 */

__int64 RetrieveCurrentDisplayState()
{
  __int64 v0; // rcx
  NTSTATUS v1; // edi
  _BYTE *v2; // rcx
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v6; // rcx
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0;
  v1 = ZwPowerInformation(SystemVideoState, 0LL, 0, &v7, 4u);
  if ( v1 < 0 )
  {
    *(_DWORD *)(SGDGetUserSessionState(v0) + 2952) = 0;
    *(_DWORD *)(SGDGetUserSessionState(v6) + 3080) = 0;
  }
  else
  {
    v2 = *(_BYTE **)(SGDGetUserSessionState(v0) + 2896);
    v3 = v7;
    if ( *v2 )
    {
      v3 = 0;
    }
    v7 = v3;
    *(_DWORD *)(SGDGetUserSessionState(v2) + 3080) = v3;
    if ( v7 )
    {
      *(_DWORD *)(SGDGetUserSessionState(v4) + 2952) = 1;
    }
    else
    {
      *(_DWORD *)(SGDGetUserSessionState(v4) + 2952) = 0;
    }
  }
  return (unsigned int)v1;
}
