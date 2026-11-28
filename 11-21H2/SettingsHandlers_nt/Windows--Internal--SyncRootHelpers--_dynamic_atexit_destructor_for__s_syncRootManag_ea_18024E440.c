/*
 * XREFs of Windows::Internal::SyncRootHelpers::_dynamic_atexit_destructor_for__s_syncRootManagerRegistryPath___8 @ 0x18024E440
 * Callers:
 *     <none>
 * Callees:
 *     ??$__invoke@P6AXPEAX@ZAEAPEAG@wistd@@YAX$$QEAP6AXPEAX@ZAEAPEAG@Z @ 0x180076008 (--$__invoke@P6AXPEAX@ZAEAPEAG@wistd@@YAX$$QEAP6AXPEAX@ZAEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Windows::Internal::SyncRootHelpers::_dynamic_atexit_destructor_for__s_syncRootManagerRegistryPath___8()
{
  __int64 result; // rax
  __int64 v1; // [rsp+30h] [rbp+8h] BYREF
  void (__stdcall *v2)(LPVOID); // [rsp+38h] [rbp+10h] BYREF

  result = qword_18033D2B0;
  if ( qword_18033D2B0 )
  {
    v1 = qword_18033D2B0;
    v2 = CoTaskMemFree;
    return wistd::__invoke<void (*)(void *),unsigned short * &>((__int64 (__fastcall **)(_QWORD))&v2, &v1);
  }
  return result;
}
