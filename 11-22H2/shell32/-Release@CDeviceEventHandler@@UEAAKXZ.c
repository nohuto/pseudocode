/*
 * XREFs of ?Release@CDeviceEventHandler@@UEAAKXZ @ 0x18035E220
 * Callers:
 *     CDeviceEventHandlerCancelled_CreateInstance @ 0x180363550 (CDeviceEventHandlerCancelled_CreateInstance.c)
 *     CDeviceEventHandler_CreateInstance @ 0x180363600 (CDeviceEventHandler_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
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
