/*
 * XREFs of ?Release@CControlPanelTasks@@QEAAKXZ @ 0x18047F10C
 * Callers:
 *     ??$SafeRelease@VCControlPanelTasks@@@@YAXPEAPEAVCControlPanelTasks@@@Z @ 0x18047D7E0 (--$SafeRelease@VCControlPanelTasks@@@@YAXPEAPEAVCControlPanelTasks@@@Z.c)
 *     ??1CControlPanelDataWorkItem@@MEAA@XZ @ 0x180519F04 (--1CControlPanelDataWorkItem@@MEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CControlPanelTasks@@AEAA@XZ @ 0x180542098 (--1CControlPanelTasks@@AEAA@XZ.c)
 */

__int64 __fastcall CControlPanelTasks::Release(CControlPanelTasks *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 31);
  if ( !v2 && this )
  {
    CControlPanelTasks::~CControlPanelTasks(this);
    operator delete(this);
  }
  return v2;
}
