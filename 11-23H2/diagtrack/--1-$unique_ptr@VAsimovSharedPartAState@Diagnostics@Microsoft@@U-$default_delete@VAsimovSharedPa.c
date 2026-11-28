/*
 * XREFs of ??1?$unique_ptr@VAsimovSharedPartAState@Diagnostics@Microsoft@@U?$default_delete@VAsimovSharedPartAState@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801DD900
 * Callers:
 *     ??1Agent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801DD9D0 (--1Agent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::Agent::Agent_::_1_::dtor$3 @ 0x180359DAA (_Microsoft--Diagnostics--Agent--Agent_--_1_--dtor$3.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ??1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180184C94 (--1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::AsimovSharedPartAState>::~unique_ptr<Microsoft::Diagnostics::AsimovSharedPartAState>(
        Microsoft::Diagnostics::AsimovSharedPartAState **a1)
{
  Microsoft::Diagnostics::AsimovSharedPartAState *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::AsimovSharedPartAState::~AsimovSharedPartAState(*a1);
    operator delete(v1);
  }
}
