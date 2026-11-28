/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180069AF8
 * Callers:
 *     ??1CHighContrast@DataModel@SystemSettings@@UEAA@XZ @ 0x1800658F8 (--1CHighContrast@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CHighContrastActiveSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800659B4 (--1CHighContrastActiveSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::Unregister(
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
  if ( !byte_18033367A && pHandles )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &pHandles, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_1803336B0);
  v10 = &stru_1803336B0;
  for ( i = (__int64 *)qword_180333668; i != &qword_180333668; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_1803336B0);
  v10 = 0LL;
  EnterCriticalSection(&stru_180333680);
  if ( !dword_1803336A8
    && (__int64 *)qword_180333668 == &qword_180333668
    && !byte_1803336E0
    && (int)dword_1803336F0 >= 0 )
  {
    v3 = 1;
    byte_1803336E0 = 1;
    EventW = qword_1803336D8;
    if ( qword_1803336D8 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_1803336D8;
    qword_1803336D8 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_1803336D8 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_180333680);
  v12 = 0LL;
  if ( v3 )
  {
    ((void (__fastcall *)(void ***))off_180333650[2])(&off_180333650);
    byte_18033367A = 0;
    LODWORD(dword_1803336F0) = -2147418113;
    if ( qword_1803336E8 )
    {
      CoDecrementMTAUsage(qword_1803336E8);
      qword_1803336E8 = 0LL;
    }
    byte_1803336E0 = 0;
    if ( qword_1803336D8 )
      SetEvent(qword_1803336D8);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
