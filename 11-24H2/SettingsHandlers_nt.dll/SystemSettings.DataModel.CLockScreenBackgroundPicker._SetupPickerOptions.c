/*
 * XREFs of ?_SetupPickerOptions@CLockScreenBackgroundPicker@DataModel@SystemSettings@@EEAAXPEAUIFileOpenPicker@Pickers@Storage@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall SystemSettings::DataModel::CLockScreenBackgroundPicker::_SetupPickerOptions(
        SystemSettings::DataModel::CLockScreenBackgroundPicker *this,
        struct Windows::Storage::Pickers::IFileOpenPicker *a2)
{
  void (__fastcall *v3)(struct Windows::Storage::Pickers::IFileOpenPicker *, HSTRING); // rbx
  HSTRING *v4; // rax
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF

  v3 = *(void (__fastcall **)(struct Windows::Storage::Pickers::IFileOpenPicker *, HSTRING))(*(_QWORD *)a2 + 72LL);
  v4 = Windows::Internal::StringReference::StringReference(&string, L"LockScreenPage");
  v3(a2, *v4);
}
