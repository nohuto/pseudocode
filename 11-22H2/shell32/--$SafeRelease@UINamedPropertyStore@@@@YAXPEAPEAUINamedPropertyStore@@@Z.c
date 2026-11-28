/*
 * XREFs of ??$SafeRelease@UINamedPropertyStore@@@@YAXPEAPEAUINamedPropertyStore@@@Z @ 0x18006612C
 * Callers:
 *     ??1CTaskCondition@@UEAA@XZ @ 0x1800660EC (--1CTaskCondition@@UEAA@XZ.c)
 *     ??1CLayoutFolder@@EEAA@XZ @ 0x1803ECCF0 (--1CLayoutFolder@@EEAA@XZ.c)
 *     ?_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z @ 0x180544ABC (-_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z.c)
 *     ?_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@Z @ 0x180544DD4 (-_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@.c)
 *     ??1CPublishBase@@MEAA@XZ @ 0x1805A90C8 (--1CPublishBase@@MEAA@XZ.c)
 *     ??1CXPContext@@QEAA@XZ @ 0x1805A93BC (--1CXPContext@@QEAA@XZ.c)
 * Callees:
 *     <none>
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
