/*
 * XREFs of ?_Invoke@CCopyAsPathMenu@@AEAAJPEAUIDataObject@@@Z @ 0x1805E1018
 * Callers:
 *     ?Invoke@CCopyAsPathMenu@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1805DFC60 (-Invoke@CCopyAsPathMenu@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?InvokeCommand@CCopyAsPathMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1805DFFF0 (-InvokeCommand@CCopyAsPathMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     GetShellItemsAsTextHGLOBAL @ 0x1802A2B8C (GetShellItemsAsTextHGLOBAL.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z @ 0x1802BBA80 (-Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXP.c)
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1802BC778 (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?SetClipboardText@@YAJPEAUHWND__@@PEAX@Z @ 0x180648488 (-SetClipboardText@@YAJPEAUHWND__@@PEAX@Z.c)
 */

__int64 __fastcall CCopyAsPathMenu::_Invoke(CCopyAsPathMenu *this, struct IDataObject *a2, __int64 a3)
{
  int ParentWindow; // ebx
  HGLOBAL hMem; // [rsp+20h] [rbp-28h] BYREF
  HWND v8; // [rsp+28h] [rbp-20h] BYREF

  Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this + 1), 0x3024u, a3, (__int64)a2);
  ParentWindow = IUnknown_GetParentWindow(*((struct IUnknown **)this + 1), &v8);
  if ( ParentWindow >= 0 )
  {
    ParentWindow = GetShellItemsAsTextHGLOBAL((__int64)a2, 0, (STRSAFE_LPWSTR *)&hMem);
    if ( ParentWindow >= 0 )
    {
      ParentWindow = SetClipboardText(v8, hMem);
      if ( ParentWindow < 0 )
        GlobalFree(hMem);
    }
  }
  return (unsigned int)ParentWindow;
}
