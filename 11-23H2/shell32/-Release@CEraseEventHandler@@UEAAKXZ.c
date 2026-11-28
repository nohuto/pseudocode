/*
 * XREFs of ?Release@CEraseEventHandler@@UEAAKXZ @ 0x18025FFC0
 * Callers:
 *     ?_EraseDisc@CCDBurn@@AEAAJPEAUIDiscRecorder2@@@Z @ 0x180265158 (-_EraseDisc@CCDBurn@@AEAAJPEAUIDiscRecorder2@@@Z.c)
 * Callees:
 *     ??_GCEraseEventHandler@@EEAAPEAXI@Z @ 0x18025CA20 (--_GCEraseEventHandler@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CEraseEventHandler::Release(CEraseEventHandler *this)
{
  unsigned __int32 v1; // ebx
  CEraseEventHandler *v2; // rcx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
  {
    v2 = (CEraseEventHandler *)((char *)this - 40);
    if ( v2 )
      CEraseEventHandler::`scalar deleting destructor'(v2, 1);
  }
  return v1;
}
