/*
 * XREFs of ?UpdateRingId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180166124
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x180122014 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180183D54 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::UpdateRingId(
        Microsoft::Diagnostics::AsimovSharedPartAState *this,
        __int64 a2)
{
  if ( (unsigned int)a2 > 0xFF )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x180166149LL);
  }
  *((_BYTE *)this + 216) = a2;
}
