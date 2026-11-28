/*
 * XREFs of ?_SetFileDialogOptions@CFilePickerController@@IEAAJXZ @ 0x18034269C
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x180344320 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIFileDialogPrivate@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileDialogPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x18032E9C0 (--$As@UIFileDialogPrivate@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@U.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController::_SetFileDialogOptions(CFilePickerController *this)
{
  __int64 (__fastcall ****v2)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // eax
  __int64 v8; // rdx
  unsigned int v9; // edx
  __int64 v10; // rax
  int v11; // edx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  int v13; // [rsp+40h] [rbp+20h] BYREF
  unsigned int v14; // [rsp+48h] [rbp+28h] BYREF
  __int64 v15; // [rsp+50h] [rbp+30h] BYREF

  v2 = (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))((char *)this + 1016);
  v3 = *((_QWORD *)this + 127);
  if ( !v3 )
    return 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 80LL))(v3, &v13);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x595,
      (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v15 = 0LL;
  v7 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileDialogPrivate>(v2, &v15);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = 1431LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    return v5;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 40LL))(v15, &v14);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = 1433LL;
    goto LABEL_20;
  }
  v9 = v13 | 0x80000040;
  v13 |= 0x80000040;
  v14 |= 0x8000u;
  v10 = *((_QWORD *)this + 38);
  if ( (*(_BYTE *)(v10 + 12) & 0x10) != 0 )
  {
    v11 = v9 | 0x200020;
LABEL_15:
    v13 = v11;
    goto LABEL_16;
  }
  if ( (*(_BYTE *)(v10 + 12) & 2) != 0 )
  {
    v11 = v9 | 0x200;
    goto LABEL_15;
  }
  if ( *(_DWORD *)v10 == 1 )
  {
    v11 = v9 | 4;
    goto LABEL_15;
  }
LABEL_16:
  v7 = ((__int64 (__fastcall *)(_QWORD))(**v2)[9])(*v2);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = 1457LL;
    goto LABEL_20;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 48LL))(v15, v14);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = 1458LL;
    goto LABEL_20;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return 0LL;
}
