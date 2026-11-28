/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4ContinuumNotifyType@ContinuumSetting@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801A020C
 * Callers:
 *     ??1ConsentMode@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x18019A76C (--1ConsentMode@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1DisableTextWarning@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x18019A828 (--1DisableTextWarning@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1DiscoveryMode@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x18019A8C8 (--1DiscoveryMode@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1InstallConnectFOD@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x18019AA78 (--1InstallConnectFOD@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1LaunchConnectApp@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x18019ABA8 (--1LaunchConnectApp@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1PinMode@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x18019AC48 (--1PinMode@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1PowerMode@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x18019AD04 (--1PowerMode@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1UndeterminedWarning@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x18019ADA4 (--1UndeterminedWarning@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1WDIWarning@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x18019AE44 (--1WDIWarning@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::ContinuumSetting::ContinuumNotifyType>::Unregister(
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
  if ( !byte_1803379FA && qword_1803379E0 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803379E0, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_180337A30);
  v10 = &stru_180337A30;
  for ( i = (__int64 *)qword_1803379E8; i != &qword_1803379E8; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_180337A30);
  v10 = 0LL;
  EnterCriticalSection(&stru_180337A00);
  if ( !dword_180337A28 && (__int64 *)qword_1803379E8 == &qword_1803379E8 && !byte_180337A60 && dword_180337A70 >= 0 )
  {
    v3 = 1;
    byte_180337A60 = 1;
    EventW = qword_180337A58;
    if ( qword_180337A58 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_180337A58;
    qword_180337A58 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_180337A58 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_180337A00);
  v12 = 0LL;
  if ( v3 )
  {
    ((void (__fastcall *)(void ***))SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton[2])(&SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton);
    byte_1803379FA = 0;
    dword_180337A70 = -2147418113;
    if ( qword_180337A68 )
    {
      CoDecrementMTAUsage(qword_180337A68);
      qword_180337A68 = 0LL;
    }
    byte_180337A60 = 0;
    if ( qword_180337A58 )
      SetEvent(qword_180337A58);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
