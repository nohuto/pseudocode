/*
 * XREFs of ?CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18009E08C
 * Callers:
 *     ?ParseDisplayName@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18008EE60 (-ParseDisplayName@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_IT.c)
 *     CControlPanel_CreateInstance @ 0x1800EA660 (CControlPanel_CreateInstance.c)
 *     ?BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180108A00 (-BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GU.c)
 * Callees:
 *     ??0CControlPanelFolder@@QEAA@PEAUIUnknown@@W4tagCPCAT@@@Z @ 0x18009E218 (--0CControlPanelFolder@@QEAA@PEAUIUnknown@@W4tagCPCAT@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _CxxThrowException_0 @ 0x1801346F3 (_CxxThrowException_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelFolder_CreateInstance(unsigned int a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  HANDLE ProcessHeap; // rax
  LPVOID v9; // rax
  __int64 v10; // rdi
  HANDLE CurrentProcess; // rax
  int v12; // ebx
  _QWORD pExceptionObject[4]; // [rsp+30h] [rbp-49h] BYREF
  _QWORD v15[2]; // [rsp+50h] [rbp-29h] BYREF
  char v16; // [rsp+60h] [rbp-19h]
  int v17; // [rsp+64h] [rbp-15h]
  int v18; // [rsp+68h] [rbp-11h]
  int v19; // [rsp+78h] [rbp-1h]
  int v20; // [rsp+88h] [rbp+Fh]
  char v21; // [rsp+8Ch] [rbp+13h]
  const wchar_t *v22; // [rsp+90h] [rbp+17h]
  int v23; // [rsp+98h] [rbp+1Fh]
  __int64 ProcessInformation; // [rsp+A0h] [rbp+27h] BYREF

  *a4 = 0LL;
  ProcessHeap = GetProcessHeap();
  v9 = HeapAlloc(ProcessHeap, 8u, 0xE0uLL);
  if ( !v9 )
  {
    pExceptionObject[2] = 0LL;
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &std::bad_alloc::`vftable';
    throw (std::bad_alloc *)pExceptionObject;
  }
  v10 = CControlPanelFolder::CControlPanelFolder(v9, a2, a1);
  if ( v10 )
  {
    memset_0(v15, 0, 0x50uLL);
    v16 = 113;
    v15[1] = &off_180754040;
    v17 = 1;
    v20 = 10;
    v21 = 112;
    v18 = 4;
    v19 = 4;
    CurrentProcess = GetCurrentProcess();
    if ( NtQueryInformationProcess(CurrentProcess, ProcessWow64Information, &ProcessInformation, 8u, 0LL) >= 0
      && ProcessInformation )
    {
      v15[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanelWOW64\\NameSpace";
    }
    else
    {
      v23 = 1;
      v15[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel\\NameSpace";
      v22 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanelWOW64\\NameSpace";
    }
    v12 = CRegFolder_CreateAndInit(v15, v10 + 32, &GUID_00000000_0000_0000_c000_000000000046, v10 + 112);
    if ( v12 >= 0 )
      v12 = (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(v10 + 24))(*(_QWORD *)(v10 + 24), a3, a4);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v10 + 24) + 16LL))(*(_QWORD *)(v10 + 24));
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
