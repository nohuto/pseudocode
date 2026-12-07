/*
 * XREFs of ?SHTraceSQMSetValue@@YAXPEBU_EVENT_DESCRIPTOR@@KK@Z
 * Callers:
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ
 *     ?CPL_SetPreferredView@@YAJW4CPVIEW@@@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall SHTraceSQMSetValue(PCEVENT_DESCRIPTOR EventDescriptor, int a2, int a3)
{
  int v4; // [rsp+20h] [rbp-60h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-50h] BYREF
  int *v6; // [rsp+40h] [rbp-40h]
  __int64 v7; // [rsp+48h] [rbp-38h]
  int *v8; // [rsp+50h] [rbp-30h]
  __int64 v9; // [rsp+58h] [rbp-28h]
  int *v10; // [rsp+60h] [rbp-20h]
  __int64 v11; // [rsp+68h] [rbp-18h]
  int v12; // [rsp+98h] [rbp+18h] BYREF
  int v13; // [rsp+A0h] [rbp+20h] BYREF

  v13 = a3;
  v12 = a2;
  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, EventDescriptor) )
  {
    UserData.Ptr = (ULONGLONG)&g_SHSqmGlobalSession;
    v4 = 5;
    v6 = &v12;
    *(_QWORD *)&UserData.Size = 16LL;
    v8 = &v4;
    v10 = &v13;
    v7 = 4LL;
    v9 = 4LL;
    v11 = 4LL;
    EtwEventWrite(Microsoft_Windows_Shell_Core_Provider_Context, EventDescriptor, 4u, &UserData);
  }
}
