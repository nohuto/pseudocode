/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18013CBA4
 * Callers:
 *     ??1TouchKeyboardCustomBackgroundPicker@Personalization@SystemSettings@@UEAA@XZ @ 0x1801377A4 (--1TouchKeyboardCustomBackgroundPicker@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1TouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@UEAA@XZ @ 0x180137818 (--1TouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@UEAA@XZ @ 0x1801378B8 (--1TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1TouchKeyboardKeyCustomColorButton@Personalization@SystemSettings@@UEAA@XZ @ 0x180137958 (--1TouchKeyboardKeyCustomColorButton@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1TouchKeyboardKeyLabelCustomColorButton@Personalization@SystemSettings@@UEAA@XZ @ 0x1801379F8 (--1TouchKeyboardKeyLabelCustomColorButton@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1TouchKeyboardSuggestionTextCustomColorButton@Personalization@SystemSettings@@UEAA@XZ @ 0x180137A98 (--1TouchKeyboardSuggestionTextCustomColorButton@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1TouchKeyboardWindowCustomColorButton@Personalization@SystemSettings@@UEAA@XZ @ 0x180137B38 (--1TouchKeyboardWindowCustomColorButton@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1TouchKeyboard_CustomTheme_Buttons@Personalization@SystemSettings@@UEAA@XZ @ 0x180137BD8 (--1TouchKeyboard_CustomTheme_Buttons@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@UEAA@XZ @ 0x180137C78 (--1TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@UEAA@XZ @ 0x18013E1EC (--1TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Unregister(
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
  if ( !byte_180336D6A && qword_180336D50 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180336D50, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_180336DA0);
  v10 = &stru_180336DA0;
  for ( i = (__int64 *)qword_180336D58; i != &qword_180336D58; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_180336DA0);
  v10 = 0LL;
  EnterCriticalSection(&stru_180336D70);
  if ( !dword_180336D98 && (__int64 *)qword_180336D58 == &qword_180336D58 && !byte_180336DD0 && dword_180336DE0 >= 0 )
  {
    v3 = 1;
    byte_180336DD0 = 1;
    EventW = qword_180336DC8;
    if ( qword_180336DC8 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_180336DC8;
    qword_180336DC8 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_180336DC8 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_180336D70);
  v12 = 0LL;
  if ( v3 )
  {
    ((void (__fastcall *)(void ***))SystemSettings::Personalization::g_TouchKeyboardCustomThemeSingleton[2])(&SystemSettings::Personalization::g_TouchKeyboardCustomThemeSingleton);
    byte_180336D6A = 0;
    dword_180336DE0 = -2147418113;
    if ( qword_180336DD8 )
    {
      CoDecrementMTAUsage(qword_180336DD8);
      qword_180336DD8 = 0LL;
    }
    byte_180336DD0 = 0;
    if ( qword_180336DC8 )
      SetEvent(qword_180336DC8);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
