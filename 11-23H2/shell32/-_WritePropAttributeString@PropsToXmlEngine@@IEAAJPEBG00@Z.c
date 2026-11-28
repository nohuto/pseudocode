/*
 * XREFs of ?_WritePropAttributeString@PropsToXmlEngine@@IEAAJPEBG00@Z @ 0x1805AF520
 * Callers:
 *     ?_WritePropvarAttrib@PropsToXmlEngine@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1805AF5F4 (-_WritePropvarAttrib@PropsToXmlEngine@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z @ 0x1805AF3FC (-_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z.c)
 */

int __fastcall PropsToXmlEngine::_WritePropAttributeString(
        struct IXmlWriter **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int result; // eax

  result = PropsToXmlEngine::_WritePendingElement(this, (struct CXPContext **)*this);
  if ( result >= 0 )
  {
    if ( a2 && *a2 || StrCmpW(L"xmlns", a3) )
      return ((__int64 (__fastcall *)(struct IXmlWriter *, const unsigned __int16 *, const unsigned __int16 *, _QWORD, const unsigned __int16 *))this[1]->lpVtbl->WriteAttributeString)(
               this[1],
               a2,
               a3,
               0LL,
               a4);
    else
      return ((__int64 (__fastcall *)(struct IXmlWriter *, const WCHAR *, _QWORD, _QWORD, const unsigned __int16 *))this[1]->lpVtbl->WriteAttributeString)(
               this[1],
               L"xmlns",
               0LL,
               0LL,
               a4);
  }
  return result;
}
