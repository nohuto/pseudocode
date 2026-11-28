/*
 * XREFs of ?Register@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180069054
 * Callers:
 *     ??$Make@VCHighContrast@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCHighContrast@DataModel@SystemSettings@@@12@XZ @ 0x1800650F4 (--$Make@VCHighContrast@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCHigh.c)
 *     ??$Make@VCHighContrastActiveSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCHighContrastActiveSetting@DataModel@SystemSettings@@@12@XZ @ 0x180065200 (--$Make@VCHighContrastActiveSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18002414C (-_Initialization@-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::Register(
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
  EnterCriticalSection(&stru_180333680);
  _InterlockedIncrement(&dword_1803336A8);
  if ( byte_1803336E0 && qword_1803336D8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803336D8, &dwindex);
  if ( !byte_18033367A && !byte_180333678 )
  {
    byte_180333678 = 1;
    if ( !dword_180333658 )
      goto LABEL_12;
    EventW = pHandles;
    if ( !pHandles )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)pHandles;
      pHandles = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      pHandles = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    LODWORD(dword_1803336F0) = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
            &off_180333650,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_180333680);
  EnterCriticalSection(&stru_1803336B0);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180333668;
    if ( *(__int64 **)(qword_180333668 + 8) != &qword_180333668 )
      __fastfail(3u);
    *v6 = qword_180333668;
    *(_QWORD *)(a2 + 16) = &qword_180333668;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180333668 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1803336A8);
  LeaveCriticalSection(&stru_1803336B0);
  v9 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Initialization((__int64)&off_180333650);
}
