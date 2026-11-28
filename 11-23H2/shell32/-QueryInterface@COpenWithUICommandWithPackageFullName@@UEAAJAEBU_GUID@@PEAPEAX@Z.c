/*
 * XREFs of ?QueryInterface@COpenWithUICommandWithPackageFullName@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180111F30
 * Callers:
 *     ?Create_OpenWithUICommandWithPackageFullName@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEBG2AEBU_GUID@@PEAPEAX@Z @ 0x1801111F4 (-Create_OpenWithUICommandWithPackageFullName@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEBG2AEBU_G.c)
 *     ?QueryInterface@COpenWithUICommandWithPackageFullName@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CF20 (-QueryInterface@COpenWithUICommandWithPackageFullName@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenWithUICommandWithPackageFullName@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CF40 (-QueryInterface@COpenWithUICommandWithPackageFullName@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenWithUICommandWithPackageFullName@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CF60 (-QueryInterface@COpenWithUICommandWithPackageFullName@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenWithUICommandWithPackageFullName@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CF80 (-QueryInterface@COpenWithUICommandWithPackageFullName@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@COpenWithUICommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180111EC0 (-QueryInterface@COpenWithUICommand@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall COpenWithUICommandWithPackageFullName::QueryInterface(
        COpenWithUICommandWithPackageFullName *this,
        IID *riid,
        void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &`COpenWithUICommandWithPackageFullName::QueryInterface'::`2'::s_rgQitab, riid, ppv);
  if ( result < 0 )
    return COpenWithUICommand::QueryInterface(this, riid, ppv);
  return result;
}
