/*
 * XREFs of ??0CComBSTR@ATL@@QEAA@PEBG@Z
 * Callers:
 *     ?GetDeviceId@CKsNotificationsMonitor@@QEAAJPEAPEAG@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 */

ATL::CComBSTR *__fastcall ATL::CComBSTR::CComBSTR(ATL::CComBSTR *this, const unsigned __int16 *a2)
{
  BSTR v4; // rax

  if ( a2 )
  {
    v4 = SysAllocString(a2);
    *(_QWORD *)this = v4;
    if ( !v4 )
    {
      ATL::AtlThrowImpl(-2147024882);
    }
  }
  else
  {
    *(_QWORD *)this = 0LL;
  }
  return this;
}
