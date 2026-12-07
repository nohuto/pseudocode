/*
 * XREFs of ?TriggerExpand@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0HPEAK@Z
 * Callers:
 *     ?ShowError@ProgressTile@@QEAAJXZ
 * Callees:
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

int __fastcall DirectUI::DuiPVLTrigger::TriggerExpand(
        void **this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        __int64 a4,
        unsigned int *a5)
{
  int result; // eax

  result = DirectUI::DuiPVLTrigger::EnsureObject(this);
  if ( result >= 0 )
  {
    return (*(__int64 (__fastcall **)(void *, struct DirectUI::Element *, struct DirectUI::Element *, __int64, unsigned int *))(*(_QWORD *)*this + 40LL))(
             *this,
             a2,
             a3,
             1LL,
             a5);
  }
  return result;
}
