/*
 * XREFs of ?InitEnterpriseId@CFilePickerController@@AEAAJXZ @ 0x18033F2E4
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x18034AE50 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIFileDialogPrivate@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileDialogPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x180337140 (--$As@UIFileDialogPrivate@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@U.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFilePickerController::InitEnterpriseId(CFilePickerController *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, PCWSTR); // rdi
  PCWSTR StringRawBuffer; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+30h] [rbp+8h] BYREF
  __int64 v12; // [rsp+38h] [rbp+10h] BYREF

  string = 0LL;
  v2 = (*(__int64 (__fastcall **)(char *, HSTRING *))(*((_QWORD *)this + 12) + 40LL))((char *)this + 96, &string);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x847,
      (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_12;
  }
  if ( !WindowsGetStringRawBuffer(string, 0LL) )
  {
    v3 = -2147023728;
    goto LABEL_12;
  }
  v12 = 0LL;
  v4 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileDialogPrivate>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 127,
         &v12);
  v3 = v4;
  if ( v4 >= 0 )
  {
    v6 = v12;
    v7 = *(__int64 (__fastcall **)(__int64, PCWSTR))(*(_QWORD *)v12 + 232LL);
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v4 = v7(v6, StringRawBuffer);
    v3 = v4;
    if ( v4 >= 0 )
    {
      v3 = 0;
      goto LABEL_11;
    }
    v5 = 2123LL;
  }
  else
  {
    v5 = 2122LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v4);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
LABEL_12:
  if ( string )
    WindowsDeleteString(string);
  return v3;
}
