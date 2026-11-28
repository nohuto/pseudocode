/*
 * XREFs of ??1EscalationWorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x180132FD0
 * Callers:
 *     ??_GEscalationWorkItem@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180120370 (--_GEscalationWorkItem@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$DynamicConfig@G@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801320FC (--1-$DynamicConfig@G@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::EscalationWorkItem::~EscalationWorkItem(
        Microsoft::Diagnostics::EscalationWorkItem *this)
{
  __int64 (__fastcall ***v2)(); // rcx
  __int64 (__fastcall ***v3)(); // rcx
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9

  v2 = (__int64 (__fastcall ***)())*((_QWORD *)this + 76);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = (__int64 (__fastcall ***)())*((_QWORD *)this + 74);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::EscalationWorkItem *)((char *)this + 544));
  Microsoft::Diagnostics::DynamicConfig<unsigned short>::~DynamicConfig<unsigned short>(
    (Microsoft::Diagnostics::EscalationWorkItem *)((char *)this + 328),
    v4,
    v5,
    v6);
  Microsoft::Diagnostics::DynamicConfig<unsigned short>::~DynamicConfig<unsigned short>(
    (Microsoft::Diagnostics::EscalationWorkItem *)((char *)this + 112),
    v7,
    v8,
    v9);
  Microsoft::Diagnostics::WorkItem::~WorkItem(this);
}
