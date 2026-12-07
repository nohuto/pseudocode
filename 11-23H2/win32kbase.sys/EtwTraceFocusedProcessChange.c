/*
 * XREFs of EtwTraceFocusedProcessChange
 * Callers:
 *     ??1ForegroundChangeTracker@CActivationObjectManager@@QEAA@XZ
 * Callees:
 *     McTemplateK0qqq_EtwWriteTransfer
 */

void __fastcall EtwTraceFocusedProcessChange(__int64 a1, char a2)
{
  char v3; // di
  int *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r8

  v3 = a1;
  if ( (W32kEtwEnabledKeyword & 0x8000000000020000uLL) != 0
    && (unsigned __int8)(byte_1C0279068 - 1) > 2u
    && (qword_1C0279050 & 0x8000000000020000uLL) != 0
    && (qword_1C0279058 & 0x8000000000020000uLL) == qword_1C0279058
    && (Microsoft_Windows_Win32kEnableBits & 0x20) != 0 )
  {
    v4 = (int *)SGDGetUserSessionState(a1);
    McTemplateK0qqq_EtwWriteTransfer(v5, &FocusedProcessChangeEvent, v6, *v4, v3, a2);
  }
}
