/*
 * XREFs of ??1CProcessAndThreadRefHost@@UEAA@XZ @ 0x18025ACDC
 * Callers:
 *     ??_GCProcessAndThreadRefHost@@UEAAPEAXI@Z @ 0x18025AD60 (--_GCProcessAndThreadRefHost@@UEAAPEAXI@Z.c)
 *     ?OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z @ 0x18025B650 (-OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z.c)
 *     _OpenAs_RunDLLW_::_1_::dtor$0 @ 0x18025B75B (_OpenAs_RunDLLW_--_1_--dtor$0.c)
 * Callees:
 *     ?WaitForRefs@CThreadRefHost@@QEAAXXZ @ 0x18025C134 (-WaitForRefs@CThreadRefHost@@QEAAXXZ.c)
 */

void __fastcall CProcessAndThreadRefHost::~CProcessAndThreadRefHost(CProcessAndThreadRefHost *this)
{
  *(_QWORD *)this = &CThreadRefHost::`vftable';
  CThreadRefHost::WaitForRefs(this);
}
