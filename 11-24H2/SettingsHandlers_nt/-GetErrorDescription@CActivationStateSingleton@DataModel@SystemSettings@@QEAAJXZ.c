/*
 * XREFs of ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800EC3C4
 * Callers:
 *     ?DoGenericAsyncWork@CActivationDescription@DataModel@SystemSettings@@UEAAXXZ @ 0x1800EB400 (-DoGenericAsyncWork@CActivationDescription@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z @ 0x1800F37E0 (-s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@.c)
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x180022D04 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180023AF0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetToken@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXPEAH@Z @ 0x1800ED62C (-GetToken@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXPEAH@Z.c)
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x1800EFC18 (-ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapping@@HPEAPEAG@Z @ 0x1800F68FC (-MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapp.c)
 *     ?MapNotificationIDToContent@CLicensingMappings@@SAJW4LastNotificationID@CNameValuePairs@@PEAPEAG@Z @ 0x1800F6B40 (-MapNotificationIDToContent@CLicensingMappings@@SAJW4LastNotificationID@CNameValuePairs@@PEAPEAG.c)
 *     ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x180289FF0 (-GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z.c)
 *     wcscmp_0 @ 0x1802AE684 (wcscmp_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::GetErrorDescription(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  int v2; // ecx
  _QWORD *v3; // rbx
  unsigned int v4; // esi
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  unsigned int v8; // eax
  int v9; // eax
  wchar_t *v10; // rbx
  const wchar_t *v11; // rax
  int v12; // eax
  int v14; // [rsp+40h] [rbp+20h] BYREF
  wchar_t *String1; // [rsp+48h] [rbp+28h] BYREF
  _RTL_CRITICAL_SECTION *v16; // [rsp+50h] [rbp+30h] BYREF

  String1 = 0LL;
  v14 = 0;
  EnterCriticalSection(&SystemSettings::DataModel::g_licensingDataLock);
  v16 = &SystemSettings::DataModel::g_licensingDataLock;
  v2 = *((_DWORD *)this + 516);
  if ( v2 < 0 )
  {
    v3 = (_QWORD *)((char *)this + 2080);
    if ( (int)CEMErrorHandler::GetActivationErrorDetailsFromCloud(
                v2,
                (unsigned __int16 **)this + 259,
                (unsigned __int16 **)this + 260) >= 0 )
    {
      *((_DWORD *)this + 517) = 1;
      v4 = 0;
      goto LABEL_33;
    }
  }
  SystemSettings::DataModel::CActivationStateSingleton::GetToken(this, &v14);
  if ( !v14 )
  {
    v5 = *((unsigned int *)this + 72);
    if ( (unsigned int)v5 <= 0x12 && (v6 = 262340, _bittest(&v6, v5)) )
    {
      v7 = *((unsigned int *)this + 70);
    }
    else
    {
      if ( (_DWORD)v5 != 9 || (v8 = *((_DWORD *)this + 70)) == 0 )
      {
        v9 = CLicensingMappings::MapNotificationIDToContent(v5, &String1);
        goto LABEL_13;
      }
      v7 = v8;
    }
    v9 = CLicensingMappings::MapActivationErrorTypeToContent(v7, *((unsigned int *)this + 501), &String1);
LABEL_13:
    if ( v9 >= 0 )
    {
      v10 = String1;
      if ( String1 )
        goto LABEL_16;
    }
  }
  v10 = (wchar_t *)L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT";
LABEL_16:
  if ( *((_DWORD *)this + 469) )
  {
    if ( !wcscmp_0(v10, L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT") )
    {
      v10 = L"SystemSettings_Activation_TOKEN";
    }
    else if ( !wcscmp_0(v10, L"SystemSettings_Activation_NETWORK_UNAVAILABLE_CONTENT") )
    {
      v10 = L"SystemSettings_Activation_KMS_NOT_FOUND";
    }
    else
    {
      v11 = L"SystemSettings_Activation_VOLUME_BINDING_CONTENT";
      if ( *((_DWORD *)this + 517) == 1 )
        v11 = v10;
      v10 = (wchar_t *)v11;
    }
  }
  v12 = *((_DWORD *)this + 516);
  switch ( v12 )
  {
    case -1073417711:
      v10 = L"SystemSettings_Activation_HARDWARE_ID_CHANGED";
      break;
    case -1073417709:
      v10 = L"SystemSettings_Activation_NO_KEY_FOUND";
      break;
    case -1073417708:
      v10 = L"SystemSettings_Activation_DOWNLEVEL_SETUPKEY";
      break;
    case -1073417707:
      v10 = L"SystemSettings_Activation_BIOS_KEY";
      break;
  }
  *((_QWORD *)this + 245) = v10;
  v3 = (_QWORD *)((char *)this + 2080);
  v4 = SystemSettings::DataModel::CActivationStateSingleton::ObtainURL(this, (unsigned __int16 **)this + 260);
LABEL_33:
  *((_QWORD *)this + 247) = *v3;
  *((_BYTE *)this + 2089) = 0;
  v14 = 0;
  String1 = (wchar_t *)&v14;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    (_RTL_CRITICAL_SECTION *)this + 1,
    (unsigned int **)&String1);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v16);
  return v4;
}
