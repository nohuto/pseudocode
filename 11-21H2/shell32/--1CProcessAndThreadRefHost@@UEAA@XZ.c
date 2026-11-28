/*
 * XREFs of ??1CProcessAndThreadRefHost@@UEAA@XZ @ 0x1801F98A0
 * Callers:
 *     ??_GCProcessAndThreadRefHost@@UEAAPEAXI@Z @ 0x1801F9920 (--_GCProcessAndThreadRefHost@@UEAAPEAXI@Z.c)
 *     ?OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z @ 0x1801FA230 (-OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z.c)
 *     _OpenAs_RunDLLW_::_1_::dtor$0 @ 0x1801FA33B (_OpenAs_RunDLLW_--_1_--dtor$0.c)
 * Callees:
 *     ?WaitForRefs@CThreadRefHost@@QEAAXXZ @ 0x1801FAD5C (-WaitForRefs@CThreadRefHost@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CProcessAndThreadRefHost::~CProcessAndThreadRefHost(CProcessAndThreadRefHost *this)
{
  *(_QWORD *)this = &CThreadRefHost::`vftable';
  CThreadRefHost::WaitForRefs(this);
}
