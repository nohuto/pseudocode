/*
 * XREFs of ?_SetupFileExtensions@TouchKeyboardCustomBackgroundPicker@Personalization@SystemSettings@@EEAAXPEAUIFileOpenPicker@Pickers@Storage@Windows@@@Z @ 0x18013D0B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005533C (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::Personalization::TouchKeyboardCustomBackgroundPicker::_SetupFileExtensions(
        SystemSettings::Personalization::TouchKeyboardCustomBackgroundPicker *this,
        struct Windows::Storage::Pickers::IFileOpenPicker *a2)
{
  int v2; // eax
  __int64 i; // rsi
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, _QWORD); // rdi
  __int64 v6; // rcx
  __int64 v7; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v8[4]; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int16 *v9[3]; // [rsp+48h] [rbp-28h]

  v9[0] = L".jpg";
  v9[1] = L".jpeg";
  v9[2] = L".png";
  v7 = 0LL;
  v2 = (*(__int64 (__fastcall **)(struct Windows::Storage::Pickers::IFileOpenPicker *, __int64 *))(*(_QWORD *)a2 + 112LL))(
         a2,
         &v7);
  for ( i = 0LL; v2 >= 0 && (unsigned int)i < 3; i = (unsigned int)(i + 1) )
  {
    v4 = v7;
    v5 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 104LL);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v8,
      (const WCHAR *)v9[i]);
    v2 = v5(v4, v8[0]);
  }
  v6 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
}
