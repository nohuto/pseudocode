/*
 * XREFs of ?_OnCheckDiskComplete@CCheckDiskDialog@@AEAAJHK@Z @ 0x180269E58
 * Callers:
 *     ?_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x180268C70 (-_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 *     ?_ThreadProc@CCheckDiskDialog@@AEAAKXZ @ 0x18026A6E4 (-_ThreadProc@CCheckDiskDialog@@AEAAKXZ.c)
 * Callees:
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x18003B61C (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ShellConstructMessageStringW @ 0x1800488F0 (ShellConstructMessageStringW.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?ConfigureResultDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@EK@Z @ 0x180264EFC (-ConfigureResultDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@EK@Z.c)
 */

__int64 __fastcall CCheckDiskDialog::_OnCheckDiskComplete(CCheckDiskDialog *this, int a2, unsigned int a3)
{
  void *v3; // rsi
  char v5; // r14
  __int64 v7; // rax
  HWND v8; // rcx
  HWND v9; // rcx
  HANDLE CurrentProcess; // rax
  signed int LastError; // eax
  bool v12; // sf
  signed int v13; // eax
  bool v14; // sf
  LPVOID pv; // [rsp+30h] [rbp-148h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-140h] BYREF
  _TOKEN_PRIVILEGES NewState; // [rsp+40h] [rbp-138h] BYREF
  WCHAR String[128]; // [rsp+50h] [rbp-128h] BYREF

  v3 = 0LL;
  *((_DWORD *)this + 32) = a3;
  v5 = a2;
  if ( a2 )
  {
    if ( !*((_DWORD *)this + 21) )
    {
      SendMessageW(*((HWND *)this + 2), 0x46Bu, 0LL, 0LL);
      SendMessageW(*((HWND *)this + 2), 0x467u, 0LL, 0LL);
    }
    goto LABEL_6;
  }
  if ( !*((_DWORD *)this + 30) )
  {
LABEL_6:
    SendMessageW(*((HWND *)this + 2), 0x46Au, 0x64uLL, 0LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
      (__int64 *)this + 12,
      &pv);
    CCheckDiskDialog::ConfigureResultDialog(this, (struct _TASKDIALOGCONFIG *)((char *)this + 144), v5, a3);
    v7 = ShellConstructMessageStringW((__int64)g_hinst, 28865LL, *((unsigned int *)this + 31));
    v8 = (HWND)*((_QWORD *)this + 2);
    *(_QWORD *)((char *)this + 276) = v7;
    v3 = (void *)v7;
    GetWindowTextW(v8, String, 128);
    v9 = (HWND)*((_QWORD *)this + 2);
    *(_QWORD *)((char *)this + 172) = String;
    SendMessageW(v9, 0x465u, 0LL, (LPARAM)this + 144);
    CoTaskMemFree(pv);
  }
  if ( *((_DWORD *)this + 23) )
  {
    CurrentProcess = GetCurrentProcess();
    if ( OpenProcessToken(CurrentProcess, 0x28u, &TokenHandle) )
      goto LABEL_12;
    LastError = GetLastError();
    v12 = LastError < 0;
    if ( LastError > 0 )
      v12 = 1;
    if ( !v12 )
    {
LABEL_12:
      pv = (LPVOID)19;
      NewState.Privileges[0].Luid = (LUID)19LL;
      NewState.PrivilegeCount = 1;
      NewState.Privileges[0].Attributes = 2;
      if ( AdjustTokenPrivileges(TokenHandle, 0, &NewState, 0, 0LL, 0LL) )
        goto LABEL_25;
      v13 = GetLastError();
      v14 = v13 < 0;
      if ( v13 > 0 )
        v14 = 1;
      if ( !v14 )
      {
LABEL_25:
        if ( !ExitWindowsEx(2u, 0x20001u) )
          GetLastError();
      }
    }
  }
  if ( !*((_DWORD *)this + 15) )
    SendMessageW(*((HWND *)this + 2), 0x10u, 0LL, 0LL);
  if ( v3 )
    LocalFree(v3);
  return 0LL;
}
