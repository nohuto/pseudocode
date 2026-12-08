/*
 * XREFs of ?IsUserStillActive@@YAH_K@Z
 * Callers:
 *     UserPresenceWNFCallback
 * Callees:
 *     WPP_SF_I
 *     WPP_SF_l
 */

__int64 __fastcall IsUserStillActive(ULONGLONG a1)
{
  unsigned int v2; // ebx
  ULONGLONG TickCount64; // rax
  ULONGLONG v4; // rdi
  __int64 v5; // r8
  unsigned int LastError; // eax
  tagLASTINPUTINFO plii; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  TickCount64 = GetTickCount64();
  plii.dwTime = 0;
  v4 = TickCount64;
  plii.cbSize = 8;
  if ( GetLastInputInfo(&plii) )
  {
    if ( v4 - plii.dwTime < a1 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        WPP_SF_I(WPP_GLOBAL_Control->Logger, 0xCEu, v5, a1);
      }
      return 1;
    }
  }
  else
  {
    if ( (int)GetLastError() > 0 )
    {
      LastError = (unsigned __int16)GetLastError() | 0xC0070000;
    }
    else
    {
      LastError = GetLastError();
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_l(WPP_GLOBAL_Control->Logger, 0xCDu, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids, LastError);
    }
  }
  return v2;
}
