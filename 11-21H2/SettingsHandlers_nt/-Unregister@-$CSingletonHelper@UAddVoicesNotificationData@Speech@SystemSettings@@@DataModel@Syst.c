/*
 * XREFs of ?Unregister@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800C2BEC
 * Callers:
 *     ??1AddVoicesAction@Speech@SystemSettings@@UEAA@XZ @ 0x1800C1718 (--1AddVoicesAction@Speech@SystemSettings@@UEAA@XZ.c)
 *     ??1InstalledVoicesCollection@Speech@SystemSettings@@UEAA@XZ @ 0x1800C3128 (--1InstalledVoicesCollection@Speech@SystemSettings@@UEAA@XZ.c)
 *     ??1VoicePackageSetting@Speech@SystemSettings@@UEAA@XZ @ 0x1800D5FFC (--1VoicePackageSetting@Speech@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::Unregister(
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
  if ( !byte_18033CD1A && qword_18033CD00 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18033CD00, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_18033CD50);
  v10 = &stru_18033CD50;
  for ( i = (__int64 *)qword_18033CD08; i != &qword_18033CD08; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_18033CD50);
  v10 = 0LL;
  EnterCriticalSection(&stru_18033CD20);
  if ( !dword_18033CD48 && (__int64 *)qword_18033CD08 == &qword_18033CD08 && !byte_18033CD80 && dword_18033CD90 >= 0 )
  {
    v3 = 1;
    byte_18033CD80 = 1;
    EventW = qword_18033CD78;
    if ( qword_18033CD78 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_18033CD78;
    qword_18033CD78 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_18033CD78 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_18033CD20);
  v12 = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64 *))(SystemSettings::Speech::g_AddVoicesSingleton + 16))(&SystemSettings::Speech::g_AddVoicesSingleton);
    byte_18033CD1A = 0;
    dword_18033CD90 = -2147418113;
    if ( qword_18033CD88 )
    {
      CoDecrementMTAUsage(qword_18033CD88);
      qword_18033CD88 = 0LL;
    }
    byte_18033CD80 = 0;
    if ( qword_18033CD78 )
      SetEvent(qword_18033CD78);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
