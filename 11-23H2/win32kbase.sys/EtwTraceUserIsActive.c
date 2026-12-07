/*
 * XREFs of EtwTraceUserIsActive
 * Callers:
 *     ?UpdateInputGlobals@CInputGlobals@@QEAA_N_KW4_LINP_SOURCE@@GKK@Z
 * Callees:
 *     McTemplateK0qqm_EtwWriteTransfer
 */

unsigned __int64 __fastcall EtwTraceUserIsActive(_DWORD *a1, unsigned __int64 *a2)
{
  unsigned __int64 result; // rax
  ULONG64 v5; // r9
  _KPROCESS *v6; // rcx
  __int64 v7; // rcx
  int v8; // ebx
  int *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  unsigned __int64 v12; // [rsp+50h] [rbp+18h] BYREF

  result = 0LL;
  v5 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  if ( (unsigned int)(v5 - W32kEtwUserActiveLastEventLogMs) < 0xEA60 )
  {
    return result;
  }
  v6 = gptiForeground;
  W32kEtwUserActiveLastEventLogMs = v5;
  if ( !gptiForeground )
  {
    v8 = 0;
    goto LABEL_15;
  }
  v7 = *((_QWORD *)gptiForeground + 54);
  v8 = *(_DWORD *)(v7 + 56);
  v6 = *(_KPROCESS **)v7;
  if ( !v6 )
  {
LABEL_15:
    v12 = 0LL;
    goto LABEL_5;
  }
  result = PsGetProcessCreateTimeQuadPart(v6);
  v12 = result;
  v6 = (_KPROCESS *)HIDWORD(result);
LABEL_5:
  if ( a1 )
  {
    *a1 = v8;
  }
  if ( a2 )
  {
    *a2 = result;
  }
  if ( (W32kEtwEnabledKeyword & 0x8000000000020000uLL) != 0
    && (unsigned __int8)(byte_1C0279068 - 1) > 2u
    && (qword_1C0279050 & 0x8000000000020000uLL) != 0
    && (qword_1C0279058 & 0x8000000000020000uLL) == qword_1C0279058
    && (Microsoft_Windows_Win32kEnableBits & 0x20) != 0 )
  {
    v9 = (int *)SGDGetUserSessionState(v6);
    McTemplateK0qqm_EtwWriteTransfer((__int64)&v12, v10, v11, *v9, v8, (__int64)&v12);
  }
  return 1LL;
}
