/*
 * XREFs of EtwTraceIdleStatus
 * Callers:
 *     <none>
 * Callees:
 *     ?GetLastInputTime@CInputGlobals@@QEBA_KXZ
 *     McTemplateK0qqqqqqq_EtwWriteTransfer
 */

void EtwTraceIdleStatus()
{
  __int64 v0; // rcx
  char v1; // r15
  int v2; // r14d
  __int64 v3; // rcx
  int v4; // ebp
  __int64 v5; // rcx
  __int64 v6; // rax
  char v7; // si
  int v8; // edi
  __int64 v9; // rcx
  int v10; // ebx
  __int64 v11; // rcx
  int *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8

  if ( (*(_QWORD *)&W32kEtwEnabledKeyword & 0x2000000000008000LL) != 0
    && (unsigned __int8)(byte_1C0279068 - 1) > 2u
    && (qword_1C0279050 & 0x2000000000008000LL) != 0
    && (qword_1C0279058 & 0x2000000000008000LL) == qword_1C0279058 )
  {
    v1 = ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
         * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
       - CInputGlobals::GetLastInputTime(gpInputGlobals);
    if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
    {
      v2 = *(_DWORD *)(SGDGetUserSessionState(v0) + 3092);
      v4 = *(_DWORD *)(SGDGetUserSessionState(v3) + 3100);
      v6 = SGDGetUserSessionState(v5);
      v7 = giScreenSaveTimeOutMs;
      v8 = *(_DWORD *)(v6 + 2872);
      v10 = *(_DWORD *)(SGDGetUserSessionState(v9) + 2864);
      v12 = (int *)SGDGetUserSessionState(v11);
      McTemplateK0qqqqqqq_EtwWriteTransfer(v14, v13, v15, *v12, v1, v10, v7, v8, v4, v2);
    }
  }
}
