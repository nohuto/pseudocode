/*
 * XREFs of ?FindMyDeviceEnabledWrapper@@YAJPEAH0@Z @ 0x1801A51C0
 * Callers:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x1801A55E0 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FindMyDeviceEnabledWrapper(int *a1, int *a2)
{
  __int64 v4; // rdx
  unsigned int v5; // ebx
  int (*v7)(int *, int *); // rax
  HMODULE Library; // rbx
  HMODULE v9; // rbp
  DWORD LastError; // edi
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v13; // [rsp+40h] [rbp+8h] BYREF
  int v14; // [rsp+50h] [rbp+18h] BYREF

  v13 = 0;
  v14 = 0;
  if ( !a1 )
  {
    v4 = 123LL;
LABEL_3:
    v5 = -2147024809;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)v5);
    return v5;
  }
  if ( !a2 )
  {
    v4 = 124LL;
    goto LABEL_3;
  }
  *a1 = 0;
  *a2 = 0;
  if ( !g_mdmCommonDll || (v7 = g_fnMdmCommon_MdmIsFindMyDeviceEnabled) == 0LL )
  {
    EnterCriticalSection(&g_csMdmCommonDllLock);
    Library = g_mdmCommonDll;
    if ( !g_mdmCommonDll )
    {
      Library = LoadLibraryExW(L"mdmcommon.dll", 0LL, 0x800u);
      v9 = g_mdmCommonDll;
      if ( g_mdmCommonDll )
      {
        LastError = GetLastError();
        FreeLibrary(v9);
        SetLastError(LastError);
      }
      g_mdmCommonDll = Library;
      if ( !Library )
      {
        v11 = 139LL;
LABEL_15:
        v5 = -2147467259;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
          (const char *)0x80004005LL);
        LeaveCriticalSection(&g_csMdmCommonDllLock);
        return v5;
      }
    }
    if ( !g_fnMdmCommon_MdmIsFindMyDeviceEnabled )
    {
      g_fnMdmCommon_MdmIsFindMyDeviceEnabled = (int (*)(int *, int *))GetProcAddress(
                                                                        Library,
                                                                        "MdmIsFindMyDeviceEnabled");
      if ( !g_fnMdmCommon_MdmIsFindMyDeviceEnabled )
      {
        v11 = 145LL;
        goto LABEL_15;
      }
    }
    LeaveCriticalSection(&g_csMdmCommonDllLock);
    v7 = g_fnMdmCommon_MdmIsFindMyDeviceEnabled;
  }
  v5 = ((__int64 (__fastcall *)(int *, int *))v7)(&v13, &v14);
  if ( (v5 & 0x80000000) != 0 )
  {
    v4 = 149LL;
    goto LABEL_4;
  }
  *a1 = v13;
  *a2 = v14;
  return 0LL;
}
