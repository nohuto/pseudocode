/*
 * XREFs of ?Release@CControlPanelTasks@@QEAAKXZ @ 0x1800FA940
 * Callers:
 *     ??1CControlPanelDataWorkItem@@MEAA@XZ @ 0x1800FA85C (--1CControlPanelDataWorkItem@@MEAA@XZ.c)
 *     ??$SafeRelease@VCControlPanelTasks@@@@YAXPEAPEAVCControlPanelTasks@@@Z @ 0x1803F7F50 (--$SafeRelease@VCControlPanelTasks@@@@YAXPEAPEAVCControlPanelTasks@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CControlPanelTasks@@AEAA@XZ @ 0x1804BF6F0 (--1CControlPanelTasks@@AEAA@XZ.c)
 */

__int64 __fastcall CControlPanelTasks::Release(CControlPanelTasks *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 31);
  if ( !v2 && this )
  {
    CControlPanelTasks::~CControlPanelTasks(this);
    operator delete(this, 0xB0uLL);
  }
  return v2;
}
