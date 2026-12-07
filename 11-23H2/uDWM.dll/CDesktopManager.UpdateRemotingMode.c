/*
 * XREFs of ?UpdateRemotingMode@CDesktopManager@@AEAA_NXZ
 * Callers:
 *     ?Initialize@CDesktopManager@@AEAAJPEAUIUnknown@@@Z
 *     ?SendSwitchModeCommand@CDesktopManager@@SAJ_K@Z
 * Callees:
 *     <none>
 */

bool __fastcall CDesktopManager::UpdateRemotingMode(CDesktopManager *this)
{
  int v1; // edi
  DWORD CurrentProcessId; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // [rsp+20h] [rbp-18h]
  int v8; // [rsp+60h] [rbp+28h] BYREF
  DWORD pSessionId; // [rsp+68h] [rbp+30h] BYREF
  int v10; // [rsp+70h] [rbp+38h] BYREF
  __int64 v11; // [rsp+78h] [rbp+40h] BYREF

  v1 = *((_DWORD *)this + 8);
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  if ( GetSystemMetrics(4096) )
  {
    v8 = 0;
    v11 = 0LL;
    CurrentProcessId = GetCurrentProcessId();
    ProcessIdToSessionId(CurrentProcessId, &pSessionId);
    LODWORD(v7) = 4;
    if ( (unsigned __int8)WinStationQueryInformationW(0LL, pSessionId, 39LL, (__int64)&v10, v7, (__int64)&v8)
      && v10 == 5 )
    {
      if ( (unsigned __int8)WinStationGetConnectionProperty(
                              0xFFFFFFFFLL,
                              (__int64)&PROPERTY_TYPE_GET_REMOTEAPP_HD_SUPPORT_LEVEL,
                              (__int64)&v11) )
      {
        v5 = v11;
        if ( *(_WORD *)v11 == 1 )
        {
          if ( *(_DWORD *)(v11 + 8) == 1 || *(_DWORD *)(v11 + 8) == 2 )
          {
            *((_DWORD *)this + 8) = 5;
          }
          else if ( *(_DWORD *)(v11 + 8) == 3 )
          {
            *((_DWORD *)this + 8) = 6;
          }
          else
          {
            *((_DWORD *)this + 8) = 2;
          }
        }
        WinStationFreePropertyValue(v5);
        v11 = 0LL;
      }
      else
      {
        *((_DWORD *)this + 8) = 4;
      }
    }
    else
    {
      *((_DWORD *)this + 8) = 1;
    }
    if ( (unsigned __int8)WinStationGetConnectionProperty(
                            0xFFFFFFFFLL,
                            (__int64)&PROPERTY_TYPE_GET_SCREEN_CAPTURE_PROTECT_MODE,
                            (__int64)&v11) )
    {
      v6 = v11;
      if ( *(_WORD *)v11 == 1 )
      {
        *((_DWORD *)this + 9) = *(_DWORD *)(v11 + 8);
      }
      WinStationFreePropertyValue(v6);
    }
  }
  return *((_DWORD *)this + 8) != v1;
}
