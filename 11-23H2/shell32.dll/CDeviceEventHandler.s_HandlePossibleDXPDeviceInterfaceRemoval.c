/*
 * XREFs of ?s_HandlePossibleDXPDeviceInterfaceRemoval@CDeviceEventHandler@@CAJPEBG@Z
 * Callers:
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     __security_check_cookie
 *     IsEqualGUID
 *     memmove_0
 *     WPP_SF_
 */

__int64 __fastcall CDeviceEventHandler::s_HandlePossibleDXPDeviceInterfaceRemoval(LPCWCH lpString2)
{
  unsigned int v2; // ebx
  int v3; // ebp
  unsigned __int64 v4; // rsi
  __int64 v5; // rdi
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rbp
  __int64 v8; // rsi
  unsigned __int64 v9; // r8
  __int64 v10; // r9
  GUID v12; // [rsp+30h] [rbp-38h] BYREF

  v2 = 1;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CDeviceEventHandler::s_csAutoplayPrompt);
  v3 = 0;
  v4 = 0LL;
  v5 = 0LL;
  v12 = GUID_NULL;
  while ( v4 < (unsigned __int64)*(&CDeviceEventHandler::s_saDOCD + 1) )
  {
    if ( CompareStringOrdinal((LPCWCH)((char *)CDeviceEventHandler::s_saDOCD + v5 + 16), -1, lpString2, -1, 1) == 2 )
    {
      v3 = 1;
      v12 = *(GUID *)((char *)CDeviceEventHandler::s_saDOCD + v5);
    }
    ++v4;
    v5 += 536LL;
    if ( v3 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x1Eu, (__int64)&WPP_95cbec83bca03b42fb01f93b785a6852_Traceguids);
      }
      v6 = 0LL;
      v7 = (unsigned __int64)*(&CDeviceEventHandler::s_saDOCD + 1);
      if ( *(&CDeviceEventHandler::s_saDOCD + 1) )
      {
        v8 = 0LL;
        do
        {
          if ( IsEqualGUID((char *)CDeviceEventHandler::s_saDOCD + v8, &v12) )
          {
            if ( v6 < v9 )
            {
              if ( v6 != v9 - 1 )
              {
                memmove_0((void *)v10, (const void *)(v10 + 536), 536 * (v9 - v6) - 536);
                v9 = (unsigned __int64)*(&CDeviceEventHandler::s_saDOCD + 1);
              }
              *(&CDeviceEventHandler::s_saDOCD + 1) = (void *)(v9 - 1);
            }
            --v6;
            v8 -= 536LL;
            --v7;
          }
          ++v6;
          v8 += 536LL;
        }
        while ( v6 < v7 );
      }
      v2 = 0;
      break;
    }
  }
  LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
  return v2;
}
