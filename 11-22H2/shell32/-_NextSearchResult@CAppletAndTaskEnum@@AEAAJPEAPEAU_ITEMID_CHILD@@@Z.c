/*
 * XREFs of ?_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x180480274
 * Callers:
 *     ?Next@CAppletAndTaskEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x18047EE90 (-Next@CAppletAndTaskEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     ?CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEAU_ITEMID_CHILD@@@Z @ 0x18047DD50 (-CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEA.c)
 *     ?GetApplet@CAppletAndTaskEnum@@AEAAPEAVCControlPanelItem@@H@Z @ 0x18047E3C4 (-GetApplet@CAppletAndTaskEnum@@AEAAPEAVCControlPanelItem@@H@Z.c)
 *     ?GetShowableTask@CAppletAndTaskEnum@@AEAAPEAUCONTROLPANELTASK@@H@Z @ 0x18047E9B0 (-GetShowableTask@CAppletAndTaskEnum@@AEAAPEAUCONTROLPANELTASK@@H@Z.c)
 *     ?_GetAppletFromTask@CAppletAndTaskEnum@@AEAAPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@@Z @ 0x18047FBFC (-_GetAppletFromTask@CAppletAndTaskEnum@@AEAAPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@@Z.c)
 */

__int64 __fastcall CAppletAndTaskEnum::_NextSearchResult(CAppletAndTaskEnum *this, struct _ITEMID_CHILD **a2)
{
  int AppletOrTaskPidl; // edi
  char v4; // r14
  struct _DSA *v6; // rcx
  int v7; // eax
  int v8; // edx
  _DWORD *ItemPtr; // rax
  int v10; // edx
  const struct _ITEMIDLIST_RELATIVE **Applet; // rsi
  const GUID *ShowableTask; // rbp
  const struct CControlPanelItem *AppletFromTask; // rax

  AppletOrTaskPidl = 0;
  v4 = 0;
  while ( !v4 )
  {
    v6 = (struct _DSA *)*((_QWORD *)this + 10);
    if ( v6 )
    {
      v7 = *(_DWORD *)v6;
    }
    else
    {
      v7 = 0;
      v6 = 0LL;
    }
    v8 = *((_DWORD *)this + 12);
    if ( v8 >= v7 )
      return 1;
    ItemPtr = DSA_GetItemPtr(v6, v8);
    if ( ItemPtr )
    {
      v10 = ItemPtr[1];
      Applet = 0LL;
      if ( *(_BYTE *)ItemPtr )
      {
        ShowableTask = 0LL;
        Applet = (const struct _ITEMIDLIST_RELATIVE **)CAppletAndTaskEnum::GetApplet(this, v10);
        if ( Applet )
          goto LABEL_13;
      }
      else
      {
        ShowableTask = (const GUID *)CAppletAndTaskEnum::GetShowableTask(this, v10);
      }
      if ( ShowableTask )
      {
LABEL_13:
        AppletFromTask = CAppletAndTaskEnum::_GetAppletFromTask(this, ShowableTask);
        AppletOrTaskPidl = CTasksFolder::CreateAppletOrTaskPidl(
                             abs32(*((_DWORD *)this + 12)),
                             1,
                             Applet,
                             (const struct CONTROLPANELTASK *)ShowableTask,
                             AppletFromTask,
                             a2);
        v4 = 1;
      }
    }
    ++*((_DWORD *)this + 12);
    if ( AppletOrTaskPidl < 0 )
      return (unsigned int)AppletOrTaskPidl;
  }
  return (unsigned int)AppletOrTaskPidl;
}
