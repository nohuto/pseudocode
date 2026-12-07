/*
 * XREFs of ApplyGatheredKeyboardDeviceCount
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyGatheredKeyboardDeviceCount@CKeyboardProcessor@@QEAAXK@Z
 *     _anonymous_namespace_::GetKeyboardProcessor
 */

void __fastcall ApplyGatheredKeyboardDeviceCount(__int64 a1)
{
  unsigned __int32 v1; // ebx
  CKeyboardProcessor *KeyboardProcessor; // rax

  v1 = a1;
  KeyboardProcessor = (CKeyboardProcessor *)anonymous_namespace_::GetKeyboardProcessor(a1);
  if ( KeyboardProcessor )
  {
    CKeyboardProcessor::ApplyGatheredKeyboardDeviceCount(KeyboardProcessor, v1);
  }
}
