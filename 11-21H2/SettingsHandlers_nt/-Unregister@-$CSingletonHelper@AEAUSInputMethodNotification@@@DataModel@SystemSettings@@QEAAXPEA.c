/*
 * XREFs of ?Unregister@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800EA06C
 * Callers:
 *     ??1CLanguageAddInputMethodSetting@DataModel@SystemSettings@@EEAA@XZ @ 0x1800E4714 (--1CLanguageAddInputMethodSetting@DataModel@SystemSettings@@EEAA@XZ.c)
 *     ??1CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@EEAA@XZ @ 0x1800E4CEC (--1CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@EEAA@XZ.c)
 *     ??1CLangugeInputMethodSetting@DataModel@SystemSettings@@EEAA@XZ @ 0x1800E5028 (--1CLangugeInputMethodSetting@DataModel@SystemSettings@@EEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::Unregister(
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
  if ( !byte_180334C5A && qword_180334C40 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180334C40, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_180334C90);
  v10 = &stru_180334C90;
  for ( i = (__int64 *)qword_180334C48; i != &qword_180334C48; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_180334C90);
  v10 = 0LL;
  EnterCriticalSection(&stru_180334C60);
  if ( !dword_180334C88 && (__int64 *)qword_180334C48 == &qword_180334C48 && !byte_180334CC0 && dword_180334CD0 >= 0 )
  {
    v3 = 1;
    byte_180334CC0 = 1;
    EventW = qword_180334CB8;
    if ( qword_180334CB8 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_180334CB8;
    qword_180334CB8 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_180334CB8 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_180334C60);
  v12 = 0LL;
  if ( v3 )
  {
    ((void (__fastcall *)(void ***))g_InputMethodsData[2])(&g_InputMethodsData);
    byte_180334C5A = 0;
    dword_180334CD0 = -2147418113;
    if ( qword_180334CC8 )
    {
      CoDecrementMTAUsage(qword_180334CC8);
      qword_180334CC8 = 0LL;
    }
    byte_180334CC0 = 0;
    if ( qword_180334CB8 )
      SetEvent(qword_180334CB8);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
