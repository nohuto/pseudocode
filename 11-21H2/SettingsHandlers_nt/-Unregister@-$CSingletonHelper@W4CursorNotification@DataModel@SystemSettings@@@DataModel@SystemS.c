/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18006E9C0
 * Callers:
 *     ??1CMouseCursorSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18006BF58 (--1CMouseCursorSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CursorCustomColorSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18006C11C (--1CursorCustomColorSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CursorSizeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18006C1BC (--1CursorSizeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18006C25C (--1CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::Unregister(
        _RTL_CRITICAL_SECTION *a1,
        RTL_SRWLOCK *a2)
{
  char v3; // r15
  __int64 *i; // rdi
  HANDLE EventW; // rdi
  char *v6; // rcx
  __int64 v7; // rcx
  __int64 **v8; // rax
  RTL_SRWLOCK *result; // rax
  _RTL_CRITICAL_SECTION *v10; // [rsp+60h] [rbp+8h] BYREF
  RTL_SRWLOCK *v11; // [rsp+68h] [rbp+10h]
  __int64 v12; // [rsp+70h] [rbp+18h]

  v11 = a2;
  v10 = a1;
  if ( !byte_1803337BA && qword_1803337A0 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803337A0, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_1803337F0);
  v10 = &stru_1803337F0;
  for ( i = (__int64 *)qword_1803337A8; i != &qword_1803337A8; i = (__int64 *)*i )
  {
    if ( i - 1 == (__int64 *)a2 )
    {
      AcquireSRWLockExclusive(a2 + 3);
      v7 = *i;
      v8 = (__int64 **)i[1];
      if ( *(__int64 **)(*i + 8) != i || *v8 != i )
        __fastfail(3u);
      *v8 = (__int64 *)v7;
      *(_QWORD *)(v7 + 8) = v8;
      if ( a2 != (RTL_SRWLOCK *)-24LL )
        ReleaseSRWLockExclusive(a2 + 3);
      break;
    }
  }
  LeaveCriticalSection(&stru_1803337F0);
  v10 = 0LL;
  EnterCriticalSection(&stru_1803337C0);
  if ( !dword_1803337E8 && (__int64 *)qword_1803337A8 == &qword_1803337A8 && !byte_180333820 && dword_180333830 >= 0 )
  {
    v3 = 1;
    byte_180333820 = 1;
    EventW = qword_180333818;
    if ( qword_180333818 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_180333818;
    qword_180333818 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_180333818 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_1803337C0);
  v12 = 0LL;
  if ( v3 )
  {
    ((void (__fastcall *)(void ***))off_180333790[2])(&off_180333790);
    byte_1803337BA = 0;
    dword_180333830 = -2147418113;
    if ( qword_180333828 )
    {
      CoDecrementMTAUsage(qword_180333828);
      qword_180333828 = 0LL;
    }
    byte_180333820 = 0;
    if ( qword_180333818 )
      SetEvent(qword_180333818);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
