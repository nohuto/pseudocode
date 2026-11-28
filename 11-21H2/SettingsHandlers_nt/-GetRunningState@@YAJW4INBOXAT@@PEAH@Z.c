/*
 * XREFs of ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z @ 0x1801F70C4
 * Callers:
 *     ?GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_NXZ @ 0x18007FA50 (-GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?HandleNotification@CInBoxATStateWatcher@DataModel@SystemSettings@@UEAAXK@Z @ 0x1800801B0 (-HandleNotification@CInBoxATStateWatcher@DataModel@SystemSettings@@UEAAXK@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x1801F7F40 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 */

__int64 __fastcall GetRunningState(int a1, int *a2)
{
  int v2; // ebx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  unsigned int v9; // edi
  __int64 v10; // rcx
  WCHAR *v11; // rdx
  WCHAR v12; // ax
  WCHAR v13; // ax
  WCHAR v14; // ax
  WCHAR v15; // ax
  WCHAR v16; // ax
  WCHAR v17; // ax
  WCHAR *v18; // rax
  __int64 v19; // rcx
  HANDLE MutexW; // rsi
  DWORD LastError; // eax
  WCHAR Name[256]; // [rsp+20h] [rbp-E0h] BYREF

  v2 = 0;
  if ( !a2 )
    return 2147500035LL;
  Name[0] = 0;
  if ( !a1 )
  {
    v10 = 256LL;
    v11 = Name;
    do
    {
      if ( v10 == -2147483390 )
        break;
      v17 = *(WCHAR *)((char *)v11 + (char *)L"NarratorRunning" - (char *)Name);
      if ( !v17 )
        break;
      *v11++ = v17;
      --v10;
    }
    while ( v10 );
LABEL_39:
    v18 = v11 - 1;
    if ( v10 )
      v18 = v11;
    v19 = -v10;
    v9 = v19 == 0 ? 0x8007007A : 0;
    *v18 = 0;
    if ( !v19 )
      return v9;
    MutexW = CreateMutexW(0LL, 1, Name);
    LastError = GetLastError();
    if ( MutexW )
    {
      if ( !LastError )
      {
        ReleaseMutex(MutexW);
LABEL_47:
        CloseHandle(MutexW);
        *a2 = v2;
        return v9;
      }
      if ( LastError == 183 )
      {
        v2 = 1;
        goto LABEL_47;
      }
    }
    return (unsigned int)-2147418113;
  }
  v5 = a1 - 1;
  if ( !v5 )
  {
    v10 = 256LL;
    v11 = Name;
    do
    {
      if ( v10 == -2147483390 )
        break;
      v16 = *(WCHAR *)((char *)v11 + (char *)L"MSScreenMagnifierAlreadyExistsMutex" - (char *)Name);
      if ( !v16 )
        break;
      *v11++ = v16;
      --v10;
    }
    while ( v10 );
    goto LABEL_39;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v10 = 256LL;
    v11 = Name;
    do
    {
      if ( v10 == -2147483390 )
        break;
      v15 = *(WCHAR *)((char *)v11 + (char *)L"OSKRunning" - (char *)Name);
      if ( !v15 )
        break;
      *v11++ = v15;
      --v10;
    }
    while ( v10 );
    goto LABEL_39;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v10 = 256LL;
    v11 = Name;
    do
    {
      if ( v10 == -2147483390 )
        break;
      v14 = *(WCHAR *)((char *)v11 + (char *)L"colorFilteringActive" - (char *)Name);
      if ( !v14 )
        break;
      *v11++ = v14;
      --v10;
    }
    while ( v10 );
    goto LABEL_39;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v10 = 256LL;
    v11 = Name;
    do
    {
      if ( v10 == -2147483390 )
        break;
      v13 = *(WCHAR *)((char *)v11 + (char *)L"CursorIndicatorRunning" - (char *)Name);
      if ( !v13 )
        break;
      *v11++ = v13;
      --v10;
    }
    while ( v10 );
    goto LABEL_39;
  }
  if ( v8 == 1 )
  {
    v10 = 256LL;
    v11 = Name;
    do
    {
      if ( v10 == -2147483390 )
        break;
      v12 = *(WCHAR *)((char *)v11 + (char *)L"speechreco" - (char *)Name);
      if ( !v12 )
        break;
      *v11++ = v12;
      --v10;
    }
    while ( v10 );
    goto LABEL_39;
  }
  return (unsigned int)-2147024809;
}
