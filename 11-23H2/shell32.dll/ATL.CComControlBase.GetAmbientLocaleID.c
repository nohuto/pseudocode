/*
 * XREFs of ?GetAmbientLocaleID@CComControlBase@ATL@@QEAAJAEAK@Z
 * Callers:
 *     ?DoVerbProperties@CComControlBase@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z
 * Callees:
 *     ?Clear@CComVariant@ATL@@QEAAJXZ
 *     ?GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z
 *     __security_check_cookie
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
  {
    Property = ATL::CComDispatchDriver::GetProperty(v4, 4294966591LL, &v6);
  }
  *a2 = v6.cyVal.Lo;
  ATL::CComVariant::Clear(&v6);
  return Property;
}
