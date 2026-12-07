/*
 * XREFs of ??_Estringdispid@CComTypeInfoHolder@ATL@@QEAAPEAXI@Z
 * Callers:
 *     ?Cleanup@CComTypeInfoHolder@ATL@@SAX_K@Z
 *     ?LoadNameCache@CComTypeInfoHolder@ATL@@QEAAJPEAUITypeInfo@@@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 */

char *__fastcall ATL::CComTypeInfoHolder::stringdispid::`vector deleting destructor'(
        ATL::CComTypeInfoHolder::stringdispid *this)
{
  char *v1; // rbx

  v1 = (char *)this - 8;
  `eh vector destructor iterator'((char *)this, 16LL, *((_QWORD *)this - 1), (void (*)(void *))ATL::CComBSTR::~CComBSTR);
  operator delete(v1);
  return v1;
}
