/*
 * XREFs of ?QueryInterface@CSaveControlsModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180173440
 * Callers:
 *     ?QueryInterface@CSaveControlsModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180146FB0 (-QueryInterface@CSaveControlsModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveControlsModule@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180146FD0 (-QueryInterface@CSaveControlsModule@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveControlsModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180146FF0 (-QueryInterface@CSaveControlsModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveControlsModule@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180147010 (-QueryInterface@CSaveControlsModule@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveControlsModule@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180147030 (-QueryInterface@CSaveControlsModule@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EE590 (-QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CSaveControlsModule::QueryInterface(CSaveControlsModule *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_18065AD30, riid, ppv);
  if ( result < 0 )
    return CFrameModule::QueryInterface(this, riid, ppv);
  return result;
}
