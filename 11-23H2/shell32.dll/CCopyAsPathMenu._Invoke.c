/*
 * XREFs of ?_Invoke@CCopyAsPathMenu@@AEAAJPEAUIDataObject@@@Z
 * Callers:
 *     ?Invoke@CCopyAsPathMenu@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?InvokeCommand@CCopyAsPathMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     ?SetClipboardText@@YAJPEAUHWND__@@PEAX@Z
 *     __security_check_cookie
 *     GetShellItemsAsTextHGLOBAL
 */

__int64 __fastcall CCopyAsPathMenu::_Invoke(IUnknown **this, struct IDataObject *a2, __int64 a3)
{
  int ParentWindow; // ebx
  HGLOBAL hMem; // [rsp+20h] [rbp-28h] BYREF
  HWND v8; // [rsp+28h] [rbp-20h] BYREF

  Fire_ExplorerTelemetryFromSiteWithDataObject(this[1], 12324, a3, (__int64)a2);
  ParentWindow = IUnknown_GetParentWindow(this[1], &v8);
  if ( ParentWindow >= 0 )
  {
    ParentWindow = GetShellItemsAsTextHGLOBAL((__int64)a2, 0, (STRSAFE_LPWSTR *)&hMem);
    if ( ParentWindow >= 0 )
    {
      ParentWindow = SetClipboardText(v8, hMem);
      if ( ParentWindow < 0 )
      {
        GlobalFree(hMem);
      }
    }
  }
  return (unsigned int)ParentWindow;
}
