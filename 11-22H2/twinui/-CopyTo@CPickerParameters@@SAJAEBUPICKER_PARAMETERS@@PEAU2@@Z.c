/*
 * XREFs of ?CopyTo@CPickerParameters@@SAJAEBUPICKER_PARAMETERS@@PEAU2@@Z @ 0x18032B238
 * Callers:
 *     ?GetPickerParameters@CFilePicker@@UEAAJPEAUPICKER_PARAMETERS@@@Z @ 0x18032C4E0 (-GetPickerParameters@CFilePicker@@UEAAJPEAUPICKER_PARAMETERS@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$IUnknown_SetT@UIShellItem@@U1@@CPickerParameters@@SAXPEAPEAUIShellItem@@PEAU1@@Z @ 0x1803281D4 (--$IUnknown_SetT@UIShellItem@@U1@@CPickerParameters@@SAXPEAPEAUIShellItem@@PEAU1@@Z.c)
 *     ??$IUnknown_SetT@UIUnknown@@U1@@CPickerParameters@@SAXPEAPEAUIUnknown@@PEAU1@@Z @ 0x180328224 (--$IUnknown_SetT@UIUnknown@@U1@@CPickerParameters@@SAXPEAPEAUIUnknown@@PEAU1@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180328B5C (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CPickerParameters::CopyTo(const struct PICKER_PARAMETERS *a1, struct PICKER_PARAMETERS *a2)
{
  __int64 v4; // rsi
  HRESULT v5; // esi
  __int64 v6; // rdx
  HRESULT v8; // eax
  unsigned __int32 v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_DWORD *)a2 = *(_DWORD *)a1;
  *((_DWORD *)a2 + 1) = *((_DWORD *)a1 + 1);
  *((_DWORD *)a2 + 2) = *((_DWORD *)a1 + 2);
  *((_DWORD *)a2 + 3) = *((_DWORD *)a1 + 3);
  *((_OWORD *)a2 + 1) = *((_OWORD *)a1 + 1);
  *((_DWORD *)a2 + 28) = *((_DWORD *)a1 + 28);
  *((_DWORD *)a2 + 29) = *((_DWORD *)a1 + 29);
  *((_DWORD *)a2 + 46) = *((_DWORD *)a1 + 46);
  CPickerParameters::IUnknown_SetT<IUnknown,IUnknown>((_QWORD *)a2 + 4, *((_QWORD *)a1 + 4));
  CPickerParameters::IUnknown_SetT<IUnknown,IUnknown>((_QWORD *)a2 + 5, *((_QWORD *)a1 + 5));
  CPickerParameters::IUnknown_SetT<IShellItem,IShellItem>((_QWORD *)a2 + 7, *((_QWORD *)a1 + 7));
  CPickerParameters::IUnknown_SetT<IShellItem,IShellItem>((_QWORD *)a2 + 8, *((_QWORD *)a1 + 8));
  CPickerParameters::IUnknown_SetT<IShellItem,IShellItem>((_QWORD *)a2 + 9, *((_QWORD *)a1 + 9));
  CPickerParameters::IUnknown_SetT<IShellItem,IShellItem>((_QWORD *)a2 + 10, *((_QWORD *)a1 + 10));
  CPickerParameters::IUnknown_SetT<IShellItem,IShellItem>((_QWORD *)a2 + 11, *((_QWORD *)a1 + 11));
  v4 = *((_QWORD *)a1 + 13);
  if ( *((_QWORD *)a2 + 13) != v4 )
  {
    SafeRelease<IUnknown>((__int64 *)a2 + 13);
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
      *((_QWORD *)a2 + 13) = v4;
    }
  }
  CPickerParameters::IUnknown_SetT<IUnknown,IUnknown>((_QWORD *)a2 + 12, *((_QWORD *)a1 + 12));
  v5 = WindowsDuplicateString(*((HSTRING *)a1 + 18), (HSTRING *)a2 + 18);
  if ( v5 < 0 )
  {
    v6 = 121LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"onecoreuap\\internal\\shell\\inc\\Picker.h",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v5 = WindowsDuplicateString(*((HSTRING *)a1 + 19), (HSTRING *)a2 + 19);
  if ( v5 < 0 )
  {
    v6 = 122LL;
    goto LABEL_6;
  }
  v5 = WindowsDuplicateString(*((HSTRING *)a1 + 20), (HSTRING *)a2 + 20);
  if ( v5 < 0 )
  {
    v6 = 123LL;
    goto LABEL_6;
  }
  v5 = WindowsDuplicateString(*((HSTRING *)a1 + 21), (HSTRING *)a2 + 21);
  if ( v5 < 0 )
  {
    v6 = 124LL;
    goto LABEL_6;
  }
  v5 = WindowsDuplicateString(*((HSTRING *)a1 + 22), (HSTRING *)a2 + 22);
  if ( v5 < 0 )
  {
    v6 = 125LL;
    goto LABEL_6;
  }
  v5 = WindowsDuplicateString(*((HSTRING *)a1 + 15), (HSTRING *)a2 + 15);
  if ( v5 < 0 )
  {
    v6 = 126LL;
    goto LABEL_6;
  }
  v5 = WindowsDuplicateString(*((HSTRING *)a1 + 16), (HSTRING *)a2 + 16);
  if ( v5 < 0 )
  {
    v6 = 127LL;
    goto LABEL_6;
  }
  v8 = WindowsDuplicateString(*((HSTRING *)a1 + 17), (HSTRING *)a2 + 17);
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x80,
    (int)"onecoreuap\\internal\\shell\\inc\\Picker.h",
    (const char *)(unsigned int)v8);
  return v9;
}
