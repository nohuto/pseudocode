/*
 * XREFs of ?UpdateLoggerState@CUserAssist@@UEAAJI@Z @ 0x18056E290
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?UAIsTrackingEnabledInRegistry@@YAHPEBG@Z @ 0x1800C31E0 (-UAIsTrackingEnabledInRegistry@@YAHPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?CleanUpLogger@CUserAssist@@UEAAJPEBU_GUID@@@Z @ 0x18056DDC0 (-CleanUpLogger@CUserAssist@@UEAAJPEBU_GUID@@@Z.c)
 */

__int64 __fastcall CUserAssist::UpdateLoggerState(CUserAssist *this, unsigned int a2, __int64 a3)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx
  __int64 v6; // rdi
  int v7; // eax
  bool v8; // si
  _BYTE v10[16]; // [rsp+30h] [rbp-38h] BYREF

  v4 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_UA_UpdateLoggerState_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  v5 = -2147467259;
  if ( (unsigned int)v4 < 9 )
  {
    v6 = 32 * v4;
    v5 = 0;
    v7 = UAIsTrackingEnabledInRegistry(*(PCWSTR *)((char *)&g_rgUALogInfo + v6 + 16));
    v8 = v7 != 0;
    if ( *((_BYTE *)&g_rgUALogInfo + v6 + 8) != (v7 != 0) )
    {
      if ( !v7 )
        v5 = CUserAssist::CleanUpLogger(this, *(const struct _GUID **)((char *)&g_rgUALogInfo + v6));
      *((_BYTE *)&g_rgUALogInfo + v6 + 8) = v8;
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_UA_UpdateLoggerState_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  return v5;
}
