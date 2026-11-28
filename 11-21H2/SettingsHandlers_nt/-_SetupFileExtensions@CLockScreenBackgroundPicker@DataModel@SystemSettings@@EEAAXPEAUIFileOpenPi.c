/*
 * XREFs of ?_SetupFileExtensions@CLockScreenBackgroundPicker@DataModel@SystemSettings@@EEAAXPEAUIFileOpenPicker@Pickers@Storage@Windows@@@Z @ 0x180189A40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005533C (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CLockScreenBackgroundPicker::_SetupFileExtensions(
        SystemSettings::DataModel::CLockScreenBackgroundPicker *this,
        struct Windows::Storage::Pickers::IFileOpenPicker *a2)
{
  int v2; // eax
  __int64 i; // rsi
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, _QWORD); // rdi
  __int64 v6; // rcx
  __int64 v7; // [rsp+28h] [rbp-39h] BYREF
  _QWORD v8[5]; // [rsp+30h] [rbp-31h] BYREF
  unsigned __int16 *v9[10]; // [rsp+58h] [rbp-9h]

  v9[0] = L".jpg";
  v9[1] = L".jpeg";
  v9[2] = L".bmp";
  v9[3] = L".dib";
  v9[4] = L".png";
  v9[5] = L".gif";
  v9[6] = L".jfif";
  v9[7] = L".jpe";
  v9[8] = L".tif";
  v9[9] = L".tiff";
  v7 = 0LL;
  v2 = (*(__int64 (__fastcall **)(struct Windows::Storage::Pickers::IFileOpenPicker *, __int64 *))(*(_QWORD *)a2 + 112LL))(
         a2,
         &v7);
  for ( i = 0LL; v2 >= 0 && (unsigned int)i < 0xA; i = (unsigned int)(i + 1) )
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
