/*
 * XREFs of ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z @ 0x1803B1AA8
 * Callers:
 *     ?_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV?$CDSA@UTASKWITHOVERRIDE@@@@@Z @ 0x1805422B4 (-_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV-$CDSA@UTASKWITHOVERRIDE@.c)
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x18054329C (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ @ 0x180543F84 (-_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ.c)
 *     ?_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z @ 0x1805441CC (-_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z.c)
 *     ?_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@Z @ 0x1805444E4 (-_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPL_MoveToNextElement(struct IXmlReader *a1, const unsigned __int16 *a2)
{
  int v3; // eax
  int v5; // ebx
  LPCWCH lpString2; // [rsp+30h] [rbp-38h] BYREF
  int v8; // [rsp+38h] [rbp-30h] BYREF

  v3 = 0;
  v8 = 0;
  v5 = 0;
  while ( v3 != 1 && v3 != 15 )
  {
    v5 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a1->lpVtbl->Read)(a1, &v8);
    v3 = v8;
    if ( v5 < 0 )
    {
      v5 = 1;
      break;
    }
    if ( v5 )
      break;
  }
  if ( a2 )
  {
    if ( !v5 )
    {
      v5 = -2147467259;
      if ( v3 == 1
        && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a1->lpVtbl->GetLocalName)(a1, &lpString2, 0LL) >= 0
        && CompareStringOrdinal(a2, -1, lpString2, -1, 1) == 2 )
      {
        return 0;
      }
    }
  }
  return (unsigned int)v5;
}
