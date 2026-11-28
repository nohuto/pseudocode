/*
 * XREFs of ?GetAmbientLocaleID@CComControlBase@ATL@@QEAAJAEAK@Z @ 0x1805EF418
 * Callers:
 *     ?DoVerbProperties@CComControlBase@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1805EEB38 (-DoVerbProperties@CComControlBase@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?Clear@CComVariant@ATL@@QEAAJXZ @ 0x180298834 (-Clear@CComVariant@ATL@@QEAAJXZ.c)
 *     ?GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z @ 0x1805EF87C (-GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CComControlBase::GetAmbientLocaleID(ATL::CComControlBase *this, unsigned int *a2)
{
  unsigned int Property; // ebx
  struct IDispatch *v4; // rcx
  struct tagVARIANT v6; // [rsp+20h] [rbp-28h] BYREF

  memset(&v6, 0, sizeof(v6));
  v6.vt = 0;
  Property = -2147467259;
  v4 = (struct IDispatch *)*((_QWORD *)this + 6);
  if ( v4 )
    Property = ATL::CComDispatchDriver::GetProperty(v4, -705, &v6);
  *a2 = v6.cyVal.Lo;
  ATL::CComVariant::Clear(&v6);
  return Property;
}
