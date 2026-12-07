/*
 * XREFs of ?SerializeFullKeyboardStatesForContainer@Detail@Keyboard@IVRootDeliver@@YAJAEAVCIVGenericSerializer@@@Z
 * Callers:
 *     ?SendFullKeyboardStates@Detail@Keyboard@IVRootDeliver@@YAJAEBUCONTAINER_ID@@@Z
 * Callees:
 *     ?ExtendByMeasuredExtra@CIVSerializer@@QEAAJXZ
 *     ?IVSerializeFullKeyboardStates@@YAJAEAVCIVGenericSerializer@@@Z
 */

__int64 __fastcall IVRootDeliver::Keyboard::Detail::SerializeFullKeyboardStatesForContainer(
        IVRootDeliver::Keyboard::Detail *this,
        struct CIVGenericSerializer *a2)
{
  __int64 v3; // rcx
  __int64 result; // rax

  SGDGetUserSessionState(this);
  *((_DWORD *)this + 2) += 64;
  SGDGetUserSessionState(v3);
  *((_DWORD *)this + 2) += 64;
  result = CIVSerializer::ExtendByMeasuredExtra(this);
  if ( (int)result >= 0 )
  {
    return IVSerializeFullKeyboardStates(this);
  }
  return result;
}
