/*
 * XREFs of ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18008A040
 * Callers:
 *     ?DoGenericAsyncWork@CActivationDescription@DataModel@SystemSettings@@UEAAXXZ @ 0x180089940 (-DoGenericAsyncWork@CActivationDescription@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z @ 0x180091170 (-s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@.c)
 * Callees:
 *     ??$_Notify@V_lambda_b1a274ff5abfca6f99e0c4271078b3cc_@@@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_b1a274ff5abfca6f99e0c4271078b3cc_@@@Z @ 0x1800841F4 (--$_Notify@V_lambda_b1a274ff5abfca6f99e0c4271078b3cc_@@@-$CSingletonHelper@W4ActivationCompletio.c)
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x18008E31C (-ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapping@@HPEAPEAG@Z @ 0x180096130 (-MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapp.c)
 *     ?MapNotificationIDToContent@CLicensingMappings@@SAJW4LastNotificationID@CNameValuePairs@@PEAPEAG@Z @ 0x180096334 (-MapNotificationIDToContent@CLicensingMappings@@SAJW4LastNotificationID@CNameValuePairs@@PEAPEAG.c)
 *     ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x18020F8B0 (-GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z.c)
 *     wcscmp_0 @ 0x1802350C7 (wcscmp_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::GetErrorDescription(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  int v2; // ecx
  _QWORD *v3; // rdi
  unsigned int v4; // ebp
  __int64 v5; // rax
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  int v9; // eax
  wchar_t *v10; // rdi
  const wchar_t *v11; // rax
  int v12; // eax
  wchar_t *String1; // [rsp+40h] [rbp+8h] BYREF
  wchar_t **p_String1; // [rsp+48h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v16; // [rsp+50h] [rbp+18h]

  String1 = 0LL;
  EnterCriticalSection(&SystemSettings::DataModel::g_licensingDataLock);
  v16 = &SystemSettings::DataModel::g_licensingDataLock;
  v2 = *((_DWORD *)this + 500);
  if ( v2 < 0 )
  {
    v3 = (_QWORD *)((char *)this + 2016);
    if ( (int)CEMErrorHandler::GetActivationErrorDetailsFromCloud(
                v2,
                (unsigned __int16 **)this + 251,
                (unsigned __int16 **)this + 252) >= 0 )
    {
      *((_DWORD *)this + 501) = 1;
      v4 = 0;
      goto LABEL_34;
    }
  }
  v5 = *((_QWORD *)this + 26);
  if ( !v5 || !*(_BYTE *)(v5 + 4) )
  {
    v6 = *((unsigned int *)this + 56);
    if ( (unsigned int)v6 <= 0x12 )
    {
      v7 = 262340;
      if ( _bittest(&v7, v6) )
      {
        v8 = *((unsigned int *)this + 54);
LABEL_11:
        v9 = CLicensingMappings::MapActivationErrorTypeToContent(v8, *((unsigned int *)this + 485), &String1);
LABEL_14:
        if ( v9 >= 0 )
        {
          v10 = String1;
          if ( String1 )
            goto LABEL_17;
        }
        goto LABEL_16;
      }
    }
    if ( (_DWORD)v6 == 9 )
    {
      v8 = *((unsigned int *)this + 54);
      if ( (_DWORD)v8 )
        goto LABEL_11;
      v6 = 9LL;
    }
    v9 = CLicensingMappings::MapNotificationIDToContent(v6, &String1);
    goto LABEL_14;
  }
LABEL_16:
  v10 = (wchar_t *)L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT";
LABEL_17:
  if ( *((_DWORD *)this + 453) )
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
      if ( *((_DWORD *)this + 501) == 1 )
        v11 = v10;
      v10 = (wchar_t *)v11;
    }
  }
  v12 = *((_DWORD *)this + 500);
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
  *((_QWORD *)this + 237) = v10;
  v3 = (_QWORD *)((char *)this + 2016);
  v4 = SystemSettings::DataModel::CActivationStateSingleton::ObtainURL(this, (unsigned __int16 **)this + 252);
LABEL_34:
  *((_QWORD *)this + 239) = *v3;
  *((_BYTE *)this + 2025) = 0;
  LODWORD(String1) = 0;
  p_String1 = &String1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::_Notify<_lambda_b1a274ff5abfca6f99e0c4271078b3cc_>(
    (__int64)this + 40,
    (unsigned int **)&p_String1);
  if ( &SystemSettings::DataModel::g_licensingDataLock )
    LeaveCriticalSection(&SystemSettings::DataModel::g_licensingDataLock);
  return v4;
}
