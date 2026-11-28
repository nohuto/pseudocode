/*
 * XREFs of ?Register@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18017CDB8
 * Callers:
 *     ??$Make@VCBluetoothRadioInstanceList@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBluetoothRadioInstanceList@DataModel@SystemSettings@@@12@XZ @ 0x18017A82C (--$Make@VCBluetoothRadioInstanceList@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18002414C (-_Initialization@-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::Register(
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
  EnterCriticalSection(&stru_180337210);
  _InterlockedIncrement(&dword_180337238);
  if ( byte_180337270 && qword_180337268 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180337268, &dwindex);
  if ( !byte_18033720A && !byte_180337208 )
  {
    byte_180337208 = 1;
    if ( !dword_1803371E8 )
      goto LABEL_12;
    EventW = qword_1803371F0;
    if ( !qword_1803371F0 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_1803371F0;
      qword_1803371F0 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_1803371F0 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180337280 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
            &SystemSettings::DataModel::g_RadioDataManagerSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_180337210);
  EnterCriticalSection(&stru_180337240);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_1803371F8;
    if ( *(__int64 **)(qword_1803371F8 + 8) != &qword_1803371F8 )
      __fastfail(3u);
    *v6 = qword_1803371F8;
    *(_QWORD *)(a2 + 16) = &qword_1803371F8;
    *(_QWORD *)(v7 + 8) = v6;
    qword_1803371F8 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180337238);
  LeaveCriticalSection(&stru_180337240);
  v9 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Initialization((__int64)&SystemSettings::DataModel::g_RadioDataManagerSingleton);
}
