/*
 * XREFs of ??1CTaskCondition@@UEAA@XZ @ 0x18006760C
 * Callers:
 *     ??_ECTaskCondition@@UEAAPEAXI@Z @ 0x180067520 (--_ECTaskCondition@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UINamedPropertyStore@@@@YAXPEAPEAUINamedPropertyStore@@@Z @ 0x18006764C (--$SafeRelease@UINamedPropertyStore@@@@YAXPEAPEAUINamedPropertyStore@@@Z.c)
 */

void __fastcall CTaskCondition::~CTaskCondition(CTaskCondition *this)
{
  *(_QWORD *)this = &CTaskCondition::`vftable'{for `CTaskConditionBase'};
  *((_QWORD *)this + 2) = &CTaskCondition::`vftable'{for `ITaskConditionInit'};
  SafeRelease<INamedPropertyStore>((char *)this + 32);
  *(_QWORD *)this = &CTaskConditionBase::`vftable';
}
