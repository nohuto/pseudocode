/*
 * XREFs of ?Release@CDeviceEventHandler@@UEAAKXZ @ 0x18035DA30
 * Callers:
 *     CDeviceEventHandlerCancelled_CreateInstance @ 0x180362D80 (CDeviceEventHandlerCancelled_CreateInstance.c)
 *     CDeviceEventHandler_CreateInstance @ 0x180362E30 (CDeviceEventHandler_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CDeviceEventHandler::Release(CDeviceEventHandler *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CDeviceEventHandler::`vftable';
    CoTaskMemFree(*((LPVOID *)this + 2));
    operator delete(this);
  }
  return v2;
}
