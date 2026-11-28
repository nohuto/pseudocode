/*
 * XREFs of Windows::Internal::SyncRootHelpers::_dynamic_atexit_destructor_for__s_syncRootManagerRegistryPath___9 @ 0x18024E480
 * Callers:
 *     <none>
 * Callees:
 *     ??$__invoke@P6AXPEAX@ZAEAPEAG@wistd@@YAX$$QEAP6AXPEAX@ZAEAPEAG@Z @ 0x180076008 (--$__invoke@P6AXPEAX@ZAEAPEAG@wistd@@YAX$$QEAP6AXPEAX@ZAEAPEAG@Z.c)
 */

LPCWSTR Windows::Internal::SyncRootHelpers::_dynamic_atexit_destructor_for__s_syncRootManagerRegistryPath___9()
{
  LPCWSTR result; // rax
  LPCWSTR v1; // [rsp+30h] [rbp+8h] BYREF
  void (__stdcall *v2)(LPVOID); // [rsp+38h] [rbp+10h] BYREF

  result = lpSubKey;
  if ( lpSubKey )
  {
    v1 = lpSubKey;
    v2 = CoTaskMemFree;
    return (LPCWSTR)wistd::__invoke<void (*)(void *),unsigned short * &>((__int64 (__fastcall **)(_QWORD))&v2, &v1);
  }
  return result;
}
