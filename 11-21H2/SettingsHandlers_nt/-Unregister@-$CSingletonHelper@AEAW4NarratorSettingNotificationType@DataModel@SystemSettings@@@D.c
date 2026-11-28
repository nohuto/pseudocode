/*
 * XREFs of ?Unregister@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18007C334
 * Callers:
 *     ??1CNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180076ABC (--1CNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180076B5C (--1CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180076D04 (--1CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::Unregister(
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
  if ( !byte_180333CAA && qword_180333C90 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180333C90, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_180333CE0);
  v10 = &stru_180333CE0;
  for ( i = (__int64 *)qword_180333C98; i != &qword_180333C98; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_180333CE0);
  v10 = 0LL;
  EnterCriticalSection(&stru_180333CB0);
  if ( !dword_180333CD8 && (__int64 *)qword_180333C98 == &qword_180333C98 && !byte_180333D10 && dword_180333D20 >= 0 )
  {
    v3 = 1;
    byte_180333D10 = 1;
    EventW = qword_180333D08;
    if ( qword_180333D08 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_180333D08;
    qword_180333D08 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_180333D08 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_180333CB0);
  v12 = 0LL;
  if ( v3 )
  {
    ((void (__fastcall *)(void ***))off_180333C80[2])(&off_180333C80);
    byte_180333CAA = 0;
    dword_180333D20 = -2147418113;
    if ( qword_180333D18 )
    {
      CoDecrementMTAUsage(qword_180333D18);
      qword_180333D18 = 0LL;
    }
    byte_180333D10 = 0;
    if ( qword_180333D08 )
      SetEvent(qword_180333D08);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
