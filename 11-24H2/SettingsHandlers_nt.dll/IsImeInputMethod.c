/*
 * XREFs of IsImeInputMethod
 * Callers:
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z
 *     ?GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ
 * Callees:
 *     IsWGIGetInputMethodDescriptionPresent
 */

__int64 __fastcall IsImeInputMethod(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx

  v4 = -2147024769;
  if ( IsWGIGetInputMethodDescriptionPresent() )
  {
    return (unsigned int)WGIIsImeInputMethod(a1, a2);
  }
  return v4;
}
