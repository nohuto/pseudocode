/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180140CFC
 * Callers:
 *     ??1TouchKeyboard_Enable_KeyBackground@Personalization@SystemSettings@@UEAA@XZ @ 0x18013DEAC (--1TouchKeyboard_Enable_KeyBackground@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1TouchKeyboard_KeyTextSize@Personalization@SystemSettings@@UEAA@XZ @ 0x18013DF4C (--1TouchKeyboard_KeyTextSize@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@UEAA@XZ @ 0x18013DFEC (--1TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1TouchKeyboard_Reset_Button@Personalization@SystemSettings@@UEAA@XZ @ 0x18013E094 (--1TouchKeyboard_Reset_Button@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1TouchKeyboard_ThemeList@Personalization@SystemSettings@@UEAA@XZ @ 0x18013E134 (--1TouchKeyboard_ThemeList@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@UEAA@XZ @ 0x18013E1EC (--1TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::Unregister(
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
  if ( !byte_180336EBA && qword_180336EA0 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180336EA0, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_180336EF0);
  v10 = &stru_180336EF0;
  for ( i = (__int64 *)qword_180336EA8; i != &qword_180336EA8; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_180336EF0);
  v10 = 0LL;
  EnterCriticalSection(&stru_180336EC0);
  if ( !dword_180336EE8 && (__int64 *)qword_180336EA8 == &qword_180336EA8 && !byte_180336F20 && dword_180336F30 >= 0 )
  {
    v3 = 1;
    byte_180336F20 = 1;
    EventW = qword_180336F18;
    if ( qword_180336F18 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_180336F18;
    qword_180336F18 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_180336F18 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_180336EC0);
  v12 = 0LL;
  if ( v3 )
  {
    ((void (__fastcall *)(void ***))SystemSettings::Personalization::g_TouchKeyboardSingleton[2])(&SystemSettings::Personalization::g_TouchKeyboardSingleton);
    byte_180336EBA = 0;
    dword_180336F30 = -2147418113;
    if ( qword_180336F28 )
    {
      CoDecrementMTAUsage(qword_180336F28);
      qword_180336F28 = 0LL;
    }
    byte_180336F20 = 0;
    if ( qword_180336F18 )
      SetEvent(qword_180336F18);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
