/*
 * XREFs of ?s_HandlePossibleDXPDeviceInterfaceRemoval@CDeviceEventHandler@@CAJPEBG@Z @ 0x180362078
 * Callers:
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180362540 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E2F5C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memmove_0 @ 0x1801690C4 (memmove_0.c)
 *     WPP_SF_ @ 0x18026E1BC (WPP_SF_.c)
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
  GUID rguid2; // [rsp+30h] [rbp-38h] BYREF

  v2 = 1;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CDeviceEventHandler::s_csAutoplayPrompt);
  v3 = 0;
  v4 = 0LL;
  v5 = 0LL;
  rguid2 = GUID_NULL;
  while ( v4 < (unsigned __int64)*(&CDeviceEventHandler::s_saDOCD + 1) )
  {
    if ( CompareStringOrdinal((LPCWCH)((char *)CDeviceEventHandler::s_saDOCD + v5 + 16), -1, lpString2, -1, 1) == 2 )
    {
      v3 = 1;
      rguid2 = *(GUID *)((char *)CDeviceEventHandler::s_saDOCD + v5);
    }
    ++v4;
    v5 += 536LL;
    if ( v3 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_95cbec83bca03b42fb01f93b785a6852_Traceguids);
      v6 = 0LL;
      v7 = (unsigned __int64)*(&CDeviceEventHandler::s_saDOCD + 1);
      if ( *(&CDeviceEventHandler::s_saDOCD + 1) )
      {
        v8 = 0LL;
        do
        {
          if ( IsEqualGUID((const GUID *)((char *)CDeviceEventHandler::s_saDOCD + v8), &rguid2) )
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
