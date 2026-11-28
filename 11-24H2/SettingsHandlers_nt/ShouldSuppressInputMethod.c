/*
 * XREFs of ShouldSuppressInputMethod @ 0x180145854
 * Callers:
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1801452F8 (-EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall ShouldSuppressInputMethod(LPCWCH lpString2)
{
  __int64 *i; // rbx
  SystemSettings::Personalization *v3; // rcx
  __int64 v4; // rcx

  for ( i = &qword_180406CD0; ; i += 12 )
  {
    if ( i == (__int64 *)&SystemSettings::Personalization::c_textinputCustomThemeIndex )
      return 0;
    v3 = (SystemSettings::Personalization *)i;
    if ( (unsigned __int64)i[3] > 7 )
      v3 = (SystemSettings::Personalization *)*i;
    if ( CompareStringOrdinal((LPCWCH)v3, *((_DWORD *)i + 4), lpString2, -1, 1) == 2 )
      break;
  }
  v4 = i[11];
  if ( !v4 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  return (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4) == 0;
}
