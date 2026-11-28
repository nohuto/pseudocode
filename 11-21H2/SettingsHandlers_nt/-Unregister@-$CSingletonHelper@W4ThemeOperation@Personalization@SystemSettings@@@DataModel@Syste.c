/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180134230
 * Callers:
 *     ??1CurrentThemeLabel@Personalization@SystemSettings@@UEAA@XZ @ 0x1801302B4 (--1CurrentThemeLabel@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1ThemePreviewItemList@Personalization@SystemSettings@@UEAA@XZ @ 0x180130458 (--1ThemePreviewItemList@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1ThemeRevertToCustom@Personalization@SystemSettings@@UEAA@XZ @ 0x180130514 (--1ThemeRevertToCustom@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1ThemeSave@Personalization@SystemSettings@@UEAA@XZ @ 0x1801305B4 (--1ThemeSave@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1ThemeAction@Personalization@SystemSettings@@UEAA@XZ @ 0x180134BB8 (--1ThemeAction@Personalization@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::Unregister(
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
  if ( !byte_18033CEBA && qword_18033CEA0 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18033CEA0, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_18033CEF0);
  v10 = &stru_18033CEF0;
  for ( i = (__int64 *)qword_18033CEA8; i != &qword_18033CEA8; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_18033CEF0);
  v10 = 0LL;
  EnterCriticalSection(&stru_18033CEC0);
  if ( !dword_18033CEE8 && (__int64 *)qword_18033CEA8 == &qword_18033CEA8 && !byte_18033CF20 && dword_18033CF30 >= 0 )
  {
    v3 = 1;
    byte_18033CF20 = 1;
    EventW = qword_18033CF18;
    if ( qword_18033CF18 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_18033CF18;
    qword_18033CF18 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_18033CF18 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_18033CEC0);
  v12 = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64 *))(SystemSettings::Personalization::g_themeHelperSingleton + 16))(&SystemSettings::Personalization::g_themeHelperSingleton);
    byte_18033CEBA = 0;
    dword_18033CF30 = -2147418113;
    if ( qword_18033CF28 )
    {
      CoDecrementMTAUsage(qword_18033CF28);
      qword_18033CF28 = 0LL;
    }
    byte_18033CF20 = 0;
    if ( qword_18033CF18 )
      SetEvent(qword_18033CF18);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
