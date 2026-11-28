/*
 * XREFs of ??_GDelayedInvokeCommand@@QEAAPEAXI@Z @ 0x1803CFD4C
 * Callers:
 *     ?s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18003C740 (-s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DoAction@CSplitButton@@AEAAXH@Z @ 0x1803D1C68 (-_DoAction@CSplitButton@@AEAAXH@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1DelayedInvokeCommand@@QEAA@XZ @ 0x1803CFC50 (--1DelayedInvokeCommand@@QEAA@XZ.c)
 */

DelayedInvokeCommand *__fastcall DelayedInvokeCommand::`scalar deleting destructor'(DelayedInvokeCommand *this)
{
  DelayedInvokeCommand::~DelayedInvokeCommand(this);
  operator delete(this);
  return this;
}
