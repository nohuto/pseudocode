/*
 * XREFs of ??$SafeRelease@UINamedPropertyStore@@@@YAXPEAPEAUINamedPropertyStore@@@Z @ 0x1800E64C4
 * Callers:
 *     ??1CTaskCondition@@UEAA@XZ @ 0x180023F3C (--1CTaskCondition@@UEAA@XZ.c)
 *     ?_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@Z @ 0x1800FE550 (-_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@.c)
 *     ??1CLayoutFolder@@EEAA@XZ @ 0x180365878 (--1CLayoutFolder@@EEAA@XZ.c)
 *     ??1CPublishBase@@MEAA@XZ @ 0x180510D50 (--1CPublishBase@@MEAA@XZ.c)
 *     ??1CXPContext@@QEAA@XZ @ 0x180511044 (--1CXPContext@@QEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<INamedPropertyStore>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
