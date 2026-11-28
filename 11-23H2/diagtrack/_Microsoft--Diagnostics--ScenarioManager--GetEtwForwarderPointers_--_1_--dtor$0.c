/*
 * XREFs of _Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers_::_1_::dtor$0 @ 0x18035E768
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@QEAA@XZ @ 0x18013606C (--1-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::vector<re2::Prog::Inst>::~vector<re2::Prog::Inst>(*(_QWORD *)(a2 + 64));
  }
}
