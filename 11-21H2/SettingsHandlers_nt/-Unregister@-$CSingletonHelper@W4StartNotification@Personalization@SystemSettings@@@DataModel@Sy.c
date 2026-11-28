/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4StartNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18012E5DC
 * Callers:
 *     ??1PersonalizePreview@Personalization@SystemSettings@@UEAA@XZ @ 0x18012AC38 (--1PersonalizePreview@Personalization@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::Unregister(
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
  if ( !byte_18033599A && qword_180335980 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180335980, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_1803359D0);
  v10 = &stru_1803359D0;
  for ( i = (__int64 *)qword_180335988; i != &qword_180335988; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_1803359D0);
  v10 = 0LL;
  EnterCriticalSection(&stru_1803359A0);
  if ( !dword_1803359C8 && (__int64 *)qword_180335988 == &qword_180335988 && !byte_180335A00 && dword_180335A10 >= 0 )
  {
    v3 = 1;
    byte_180335A00 = 1;
    EventW = qword_1803359F8;
    if ( qword_1803359F8 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_1803359F8;
    qword_1803359F8 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_1803359F8 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_1803359A0);
  v12 = 0LL;
  if ( v3 )
  {
    ((void (__fastcall *)(void ***))SystemSettings::Personalization::g_StartSingleton[2])(&SystemSettings::Personalization::g_StartSingleton);
    byte_18033599A = 0;
    dword_180335A10 = -2147418113;
    if ( qword_180335A08 )
    {
      CoDecrementMTAUsage(qword_180335A08);
      qword_180335A08 = 0LL;
    }
    byte_180335A00 = 0;
    if ( qword_1803359F8 )
      SetEvent(qword_1803359F8);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
