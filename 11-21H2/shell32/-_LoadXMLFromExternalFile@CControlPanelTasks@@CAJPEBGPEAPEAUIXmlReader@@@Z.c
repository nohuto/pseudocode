/*
 * XREFs of ?_LoadXMLFromExternalFile@CControlPanelTasks@@CAJPEBGPEAPEAUIXmlReader@@@Z @ 0x1804BFEEC
 * Callers:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x1800FAEE0 (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?CPL_LoadXMLFromStream@@YAJPEAUIStream@@PEAPEAUIXmlReader@@@Z @ 0x1800FC728 (-CPL_LoadXMLFromStream@@YAJPEAUIStream@@PEAPEAUIXmlReader@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadXMLFromExternalFile(const unsigned __int16 *a1, struct IXmlReader **a2)
{
  HRESULT XMLFromStream; // ebx
  IStream *ppstm; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  XMLFromStream = SHCreateStreamOnFileW(a1, 0, &ppstm);
  if ( XMLFromStream >= 0 )
  {
    XMLFromStream = CPL_LoadXMLFromStream(ppstm, a2);
    ((void (__fastcall *)(IStream *))ppstm->lpVtbl->Release)(ppstm);
  }
  return (unsigned int)XMLFromStream;
}
