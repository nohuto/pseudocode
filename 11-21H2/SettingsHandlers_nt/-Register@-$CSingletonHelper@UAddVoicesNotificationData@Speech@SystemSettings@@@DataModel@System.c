/*
 * XREFs of ?Register@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800C2700
 * Callers:
 *     ??0AddVoicesAction@Speech@SystemSettings@@QEAA@XZ @ 0x1800C15F4 (--0AddVoicesAction@Speech@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VInstalledVoicesCollection@Speech@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VInstalledVoicesCollection@Speech@SystemSettings@@@12@XZ @ 0x1800C3014 (--$Make@VInstalledVoicesCollection@Speech@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 *     ??0VoicePackageSetting@Speech@SystemSettings@@QEAA@XZ @ 0x1800D5F4C (--0VoicePackageSetting@Speech@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18002414C (-_Initialization@-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::Register(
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
  EnterCriticalSection(&stru_18033CD20);
  _InterlockedIncrement(&dword_18033CD48);
  if ( byte_18033CD80 && qword_18033CD78 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18033CD78, &dwindex);
  if ( !byte_18033CD1A && !(_BYTE)word_18033CD18 )
  {
    LOBYTE(word_18033CD18) = 1;
    if ( !dword_18033CCF8 )
      goto LABEL_12;
    EventW = qword_18033CD00;
    if ( !qword_18033CD00 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_18033CD00;
      qword_18033CD00 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_18033CD00 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_18033CD90 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
            &SystemSettings::Speech::g_AddVoicesSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_18033CD20);
  EnterCriticalSection(&stru_18033CD50);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_18033CD08;
    if ( *(__int64 **)(qword_18033CD08 + 8) != &qword_18033CD08 )
      __fastfail(3u);
    *v6 = qword_18033CD08;
    *(_QWORD *)(a2 + 16) = &qword_18033CD08;
    *(_QWORD *)(v7 + 8) = v6;
    qword_18033CD08 = a2 + 8;
  }
  _InterlockedDecrement(&dword_18033CD48);
  LeaveCriticalSection(&stru_18033CD50);
  v9 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Initialization((__int64)&SystemSettings::Speech::g_AddVoicesSingleton);
}
