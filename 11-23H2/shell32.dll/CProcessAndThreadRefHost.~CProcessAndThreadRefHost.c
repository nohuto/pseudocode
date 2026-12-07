/*
 * XREFs of ??1CProcessAndThreadRefHost@@UEAA@XZ
 * Callers:
 *     ??_GCProcessAndThreadRefHost@@UEAAPEAXI@Z
 *     ?OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z
 *     _OpenAs_RunDLLW_::_1_::dtor$0
 * Callees:
 *     ?WaitForRefs@CThreadRefHost@@QEAAXXZ
 */

void __fastcall CProcessAndThreadRefHost::~CProcessAndThreadRefHost(CProcessAndThreadRefHost *this)
{
  *(_QWORD *)this = &CThreadRefHost::`vftable';
  CThreadRefHost::WaitForRefs(this);
}
