/*
 * XREFs of ?Unregister@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18017D800
 * Callers:
 *     ??1CBluetoothRadioInstanceList@DataModel@SystemSettings@@UEAA@XZ @ 0x18017AEA8 (--1CBluetoothRadioInstanceList@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::Unregister(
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
  if ( !byte_18033720A && qword_1803371F0 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803371F0, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_180337240);
  v10 = &stru_180337240;
  for ( i = (__int64 *)qword_1803371F8; i != &qword_1803371F8; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_180337240);
  v10 = 0LL;
  EnterCriticalSection(&stru_180337210);
  if ( !dword_180337238 && (__int64 *)qword_1803371F8 == &qword_1803371F8 && !byte_180337270 && dword_180337280 >= 0 )
  {
    v3 = 1;
    byte_180337270 = 1;
    EventW = qword_180337268;
    if ( qword_180337268 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_180337268;
    qword_180337268 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_180337268 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_180337210);
  v12 = 0LL;
  if ( v3 )
  {
    ((void (__fastcall *)(void ***))SystemSettings::DataModel::g_RadioDataManagerSingleton[2])(&SystemSettings::DataModel::g_RadioDataManagerSingleton);
    byte_18033720A = 0;
    dword_180337280 = -2147418113;
    if ( qword_180337278 )
    {
      CoDecrementMTAUsage(qword_180337278);
      qword_180337278 = 0LL;
    }
    byte_180337270 = 0;
    if ( qword_180337268 )
      SetEvent(qword_180337268);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
