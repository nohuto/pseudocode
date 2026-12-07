/*
 * XREFs of ??$SafeRelease@UINamedPropertyStore@@@@YAXPEAPEAUINamedPropertyStore@@@Z
 * Callers:
 *     ??1CLayoutFolder@@EEAA@XZ
 *     ??1CPublishBase@@MEAA@XZ
 *     ??1CTaskCondition@@UEAA@XZ
 *     ??1CXPContext@@QEAA@XZ
 *     ?_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z
 *     ?_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SafeRelease<INamedPropertyStore>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
