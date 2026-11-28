/*
 * XREFs of ShouldSuppressInputMethod @ 0x1800EB748
 * Callers:
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1800EB148 (-EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

bool __fastcall ShouldSuppressInputMethod(LPCWCH lpString2)
{
  __int64 *v2; // rbx
  const WCHAR *v3; // rcx
  __int64 v5; // rcx

  v2 = (__int64 *)&unk_180387260;
  while ( 1 )
  {
    v3 = (const WCHAR *)v2;
    if ( (unsigned __int64)v2[3] >= 8 )
      v3 = (const WCHAR *)*v2;
    if ( CompareStringOrdinal(v3, *((_DWORD *)v2 + 4), lpString2, -1, 1) == 2 )
      break;
    v2 += 12;
    if ( v2 == &SystemSettings::DataModel::g_QuickMachineRecoverySingleton )
      return 0;
  }
  v5 = v2[11];
  if ( !v5 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  return (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5) == 0;
}
