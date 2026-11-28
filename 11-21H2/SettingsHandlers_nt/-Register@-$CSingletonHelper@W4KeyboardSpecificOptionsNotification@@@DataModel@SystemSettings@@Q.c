/*
 * XREFs of ?Register@?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800BB9B4
 * Callers:
 *     ??$Make@VCHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@@12@XZ @ 0x1800B9B5C (--$Make@VCHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft.c)
 *     ??$Make@VCKeyboardSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCKeyboardSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800B9C78 (--$Make@VCKeyboardSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCK.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18002414C (-_Initialization@-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum KeyboardSpecificOptionsNotification>::Register(
        __int64 a1,
        __int64 a2)
{
  char v3; // di
  HANDLE EventW; // rbx
  char *v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  DWORD dwindex; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h]

  v3 = 0;
  EnterCriticalSection(&stru_180334680);
  _InterlockedIncrement(&dword_1803346A8);
  if ( byte_1803346E0 && qword_1803346D8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803346D8, &dwindex);
  if ( !byte_18033467A && !byte_180334678 )
  {
    byte_180334678 = 1;
    if ( !dword_180334658 )
      goto LABEL_12;
    EventW = qword_180334660;
    if ( !qword_180334660 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180334660;
      qword_180334660 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180334660 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_1803346F0 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
            &g_keyboardSpecificOptionsSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_180334680);
  EnterCriticalSection(&stru_1803346B0);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180334668;
    if ( *(__int64 **)(qword_180334668 + 8) != &qword_180334668 )
      __fastfail(3u);
    *v6 = qword_180334668;
    *(_QWORD *)(a2 + 16) = &qword_180334668;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180334668 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1803346A8);
  LeaveCriticalSection(&stru_1803346B0);
  v9 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Initialization((__int64)&g_keyboardSpecificOptionsSingleton);
}
