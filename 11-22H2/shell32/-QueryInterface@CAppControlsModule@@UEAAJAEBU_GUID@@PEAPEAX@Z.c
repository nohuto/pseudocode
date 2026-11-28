/*
 * XREFs of ?QueryInterface@CAppControlsModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801CF790
 * Callers:
 *     ?QueryInterface@CAppControlsModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C340 (-QueryInterface@CAppControlsModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppControlsModule@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C360 (-QueryInterface@CAppControlsModule@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppControlsModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C380 (-QueryInterface@CAppControlsModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppControlsModule@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C3A0 (-QueryInterface@CAppControlsModule@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppControlsModule@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C3C0 (-QueryInterface@CAppControlsModule@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004A780 (-QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CAppControlsModule::QueryInterface(CAppControlsModule *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_18070EB50, riid, ppv);
  if ( result < 0 )
    return CFrameModule::QueryInterface(this, riid, ppv);
  return result;
}
