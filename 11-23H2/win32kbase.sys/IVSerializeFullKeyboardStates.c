/*
 * XREFs of ?IVSerializeFullKeyboardStates@@YAJAEAVCIVGenericSerializer@@@Z
 * Callers:
 *     ?SerializeFullKeyboardStatesForContainer@Detail@Keyboard@IVRootDeliver@@YAJAEAVCIVGenericSerializer@@@Z
 * Callees:
 *     ?Serialize@CIVSerializer@@IEAAJPEAPEAXQEAX_K_N@Z
 */

__int64 __fastcall IVSerializeFullKeyboardStates(struct CIVGenericSerializer *this)
{
  void **v1; // rdi
  __int64 v3; // rax
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 v6; // rax

  v1 = (void **)*((_QWORD *)this + 2);
  v3 = SGDGetUserSessionState(this);
  result = CIVSerializer::Serialize(this, v1, (void *const)(v3 + 14056), 64, 0);
  if ( (int)result >= 0 )
  {
    v6 = SGDGetUserSessionState(v5);
    return CIVSerializer::Serialize(this, v1 + 1, (void *const)(v6 + 13992), 64, 0);
  }
  return result;
}
