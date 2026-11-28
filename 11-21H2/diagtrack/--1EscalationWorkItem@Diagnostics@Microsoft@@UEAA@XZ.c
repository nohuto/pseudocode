/*
 * XREFs of ??1EscalationWorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801695DC
 * Callers:
 *     ??_GEscalationWorkItem@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801695A0 (--_GEscalationWorkItem@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$DynamicConfig@G@Diagnostics@Microsoft@@UEAA@XZ @ 0x18016963C (--1-$DynamicConfig@G@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::EscalationWorkItem::~EscalationWorkItem(
        Microsoft::Diagnostics::EscalationWorkItem *this)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx
  __int64 v4; // rdx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 76);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 74);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::EscalationWorkItem *)((char *)this + 544));
  Microsoft::Diagnostics::DynamicConfig<unsigned short>::~DynamicConfig<unsigned short>((Microsoft::Diagnostics::EscalationWorkItem *)((char *)this + 328));
  Microsoft::Diagnostics::DynamicConfig<unsigned short>::~DynamicConfig<unsigned short>((Microsoft::Diagnostics::EscalationWorkItem *)((char *)this + 112));
  Microsoft::Diagnostics::WorkItem::~WorkItem(this, v4);
}
