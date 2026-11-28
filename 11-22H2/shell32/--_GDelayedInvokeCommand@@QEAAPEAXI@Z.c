/*
 * XREFs of ??_GDelayedInvokeCommand@@QEAAPEAXI@Z @ 0x18045033C
 * Callers:
 *     ?s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18006A8F0 (-s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DoAction@CSplitButton@@AEAAXH@Z @ 0x180452518 (-_DoAction@CSplitButton@@AEAAXH@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1DelayedInvokeCommand@@QEAA@XZ @ 0x18045024C (--1DelayedInvokeCommand@@QEAA@XZ.c)
 */

DelayedInvokeCommand *__fastcall DelayedInvokeCommand::`scalar deleting destructor'(DelayedInvokeCommand *this)
{
  DelayedInvokeCommand::~DelayedInvokeCommand(this);
  operator delete(this);
  return this;
}
