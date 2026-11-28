/*
 * XREFs of ?OnSearchTextNotify@CWordWheel@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x180106490
 * Callers:
 *     ?OnSearchTextNotify@CDefView@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x1801063A0 (-OnSearchTextNotify@CDefView@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     Str_SetPtrW @ 0x18005A258 (Str_SetPtrW.c)
 *     ??1?$CComPtr@UITravelEntry@@@ATL@@QEAA@XZ @ 0x1801065B4 (--1-$CComPtr@UITravelEntry@@@ATL@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x18059662C (McTemplateU0z_EventWriteTransfer.c)
 */

__int64 __fastcall CWordWheel::OnSearchTextNotify(__int64 a1, const WCHAR *a2, __int64 a3, char a4)
{
  int v8; // ebx
  const WCHAR *v9; // r8
  bool v10; // zf
  __int64 v12; // rcx
  const WCHAR *v13; // r8
  __int64 v14; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v15[4]; // [rsp+38h] [rbp-20h] BYREF

  v8 = 0;
  if ( (a4 & 0xB) == 0 )
    goto LABEL_10;
  v9 = *(const WCHAR **)(a1 + 16);
  if ( v9 )
    v10 = CompareStringOrdinal(a2, -1, v9, -1, 0) == 2;
  else
    v10 = *a2 == 0;
  if ( v10 && (a4 & 8) == 0 )
    return (unsigned int)-2147467259;
  if ( (a4 & 1) != 0 )
  {
    v14 = 0LL;
    if ( (*(int (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)(a1 + 8) + 24LL))(
           a1 + 8,
           &IID_ITrackEvents,
           &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
           &v14) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 32LL))(v14);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0z_EventWriteTransfer(v12, &ShellTraceId_WordWheel_UserKeypress_ChangeNotify_Info, a2);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v14);
  }
  v15[0] = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, _QWORD *))(*(_QWORD *)(a1 + 8) + 24LL))(
         a1 + 8,
         &IID_IFolderView,
         &GUID_a5da0c32_4f6c_4aaa_a6bc_a7c1fe27a059,
         v15);
  if ( v8 >= 0 )
    v8 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, __int64))(*(_QWORD *)v15[0] + 32LL))(v15[0], a2, a3);
  ATL::CComPtr<ITravelEntry>::~CComPtr<ITravelEntry>(v15);
  if ( v8 >= 0 )
  {
LABEL_10:
    if ( (a4 & 4) != 0 )
    {
      v13 = *(const WCHAR **)(a1 + 16);
      if ( v13 && CompareStringOrdinal(a2, -1, v13, -1, 0) == 2 )
        *(_DWORD *)(a1 + 36) = 1;
    }
    else
    {
      if ( (a4 & 8) != 0 )
      {
        *(_DWORD *)(a1 + 36) = 1;
        Str_SetPtrW((LPWSTR *)(a1 + 24), 0LL);
      }
      return !Str_SetPtrW((LPWSTR *)(a1 + 16), a2) ? 0x8007000E : 0;
    }
  }
  return (unsigned int)v8;
}
