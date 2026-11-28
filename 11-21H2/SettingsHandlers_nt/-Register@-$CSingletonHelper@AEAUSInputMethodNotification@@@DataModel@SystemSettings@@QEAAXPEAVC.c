/*
 * XREFs of ?Register@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800E9478
 * Callers:
 *     ??$Make@VCLangugeInputMethodSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLangugeInputMethodSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800E3F80 (--$Make@VCLangugeInputMethodSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$.c)
 *     ??0CLanguageAddInputMethodSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E41EC (--0CLanguageAddInputMethodSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E44FC (--0CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18002414C (-_Initialization@-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::Register(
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
  EnterCriticalSection(&stru_180334C60);
  _InterlockedIncrement(&dword_180334C88);
  if ( byte_180334CC0 && qword_180334CB8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180334CB8, &dwindex);
  if ( !byte_180334C5A && !byte_180334C58 )
  {
    byte_180334C58 = 1;
    if ( !dword_180334C38 )
      goto LABEL_12;
    EventW = qword_180334C40;
    if ( !qword_180334C40 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180334C40;
      qword_180334C40 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180334C40 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180334CD0 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
            &g_InputMethodsData,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_180334C60);
  EnterCriticalSection(&stru_180334C90);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180334C48;
    if ( *(__int64 **)(qword_180334C48 + 8) != &qword_180334C48 )
      __fastfail(3u);
    *v6 = qword_180334C48;
    *(_QWORD *)(a2 + 16) = &qword_180334C48;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180334C48 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180334C88);
  LeaveCriticalSection(&stru_180334C90);
  v9 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Initialization((__int64)&g_InputMethodsData);
}
