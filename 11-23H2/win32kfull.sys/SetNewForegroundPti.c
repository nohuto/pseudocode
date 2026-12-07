/*
 * XREFs of SetNewForegroundPti
 * Callers:
 *     ?xxxSetForegroundThreadWithWindowHint@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall SetNewForegroundPti(__int64 a1)
{
  char v2; // di
  char v3; // si
  unsigned int ThreadId; // ebp
  unsigned int v5; // eax
  __int64 result; // rax

  v2 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v3 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v2 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    if ( a1 )
    {
      ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)a1);
    }
    else
    {
      ThreadId = 0;
    }
    if ( gptiForeground )
    {
      v5 = (unsigned int)PsGetThreadId((PETHREAD)*gptiForeground);
    }
    else
    {
      v5 = 0;
    }
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v2,
      v3,
      gFullLog,
      4u,
      2u,
      0x54u,
      (GUID *)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
      v5,
      ThreadId);
  }
  gptiForeground = a1;
  if ( a1 && *(_DWORD *)(*(_QWORD *)(a1 + 432) + 56LL) == gpidLogonUI )
  {
    result = gfEnableHexNumpad;
    gfEnableHexNumpad |= 2u;
  }
  else
  {
    result = gfEnableHexNumpad;
    gfEnableHexNumpad &= ~2u;
  }
  return result;
}
