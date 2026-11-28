/*
 * XREFs of ?_GetElementText@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@PEAPEAG@Z @ 0x180625F50
 * Callers:
 *     ?_ParseMSExtensionElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x18062622C (-_ParseMSExtensionElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 *     ?_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x180626420 (-_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 *     ?_ParseOpenSearchElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x1806267F0 (-_ParseOpenSearchElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall COpenSearchLocationCreator::_GetElementText(
        COpenSearchLocationCreator *this,
        struct IXmlReader *a2,
        unsigned __int16 **a3)
{
  HRESULT v5; // edi
  int v6; // ebx
  LPCWSTR psz; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  v5 = -2147023728;
  do
  {
    v6 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v9);
    if ( v6 )
      break;
    if ( v9 == 3 )
    {
      v5 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWSTR *, _QWORD))a2->lpVtbl->GetValue)(a2, &psz, 0LL);
      if ( v5 >= 0 )
        v5 = SHStrDupW(psz, a3);
      break;
    }
  }
  while ( v9 != 15 );
  if ( v6 >= 0 )
    return (unsigned int)v5;
  return (unsigned int)v6;
}
