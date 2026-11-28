/*
 * XREFs of ??_GDelayedInvokeCommand@@QEAAPEAXI@Z @ 0x18044FB1C
 * Callers:
 *     ?s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18006B500 (-s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DoAction@CSplitButton@@AEAAXH@Z @ 0x180451CF8 (-_DoAction@CSplitButton@@AEAAXH@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1DelayedInvokeCommand@@QEAA@XZ @ 0x18044FA2C (--1DelayedInvokeCommand@@QEAA@XZ.c)
 */

DelayedInvokeCommand *__fastcall DelayedInvokeCommand::`scalar deleting destructor'(DelayedInvokeCommand *this)
{
  DelayedInvokeCommand::~DelayedInvokeCommand(this);
  operator delete(this);
  return this;
}
