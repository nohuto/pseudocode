/*
 * XREFs of ?HandleLowLevelHooks@Keyboard@InputTraceLogging@@SAXK_K@Z
 * Callers:
 *     EditionKeyEventLLHook
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall InputTraceLogging::Keyboard::HandleLowLevelHooks()
{
  __int16 v0; // r9
  int v1; // r10d
  ULONG v2; // r11d
  __int16 v3; // [rsp+30h] [rbp-68h] BYREF
  int v4; // [rsp+34h] [rbp-64h] BYREF
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+40h] [rbp-58h] BYREF
  int *v6; // [rsp+60h] [rbp-38h]
  ULONG v7; // [rsp+68h] [rbp-30h]
  int v8; // [rsp+6Ch] [rbp-2Ch]
  __int16 *v9; // [rsp+70h] [rbp-28h]
  int v10; // [rsp+78h] [rbp-20h]
  int v11; // [rsp+7Ch] [rbp-1Ch]

  if ( (unsigned int)dword_1C035F0A0 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C035F0A0, 0x4000LL) )
    {
      v11 = 0;
      v8 = 0;
      v4 = v1;
      v9 = &v3;
      v3 = ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
           * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
         - v0;
      v6 = &v4;
      v10 = 2;
      v7 = v2;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C035F0A0,
        (unsigned __int8 *)dword_1C032167F,
        0LL,
        0LL,
        v2,
        &v5);
    }
  }
}
