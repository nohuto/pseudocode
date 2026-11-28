/*
 * XREFs of ?_FindVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAPEBUSSpeechVoice@123@PEBG_N@Z @ 0x18007E2DC
 * Callers:
 *     ?HandleNotification@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18007BC90 (-HandleNotification@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z.c)
 *     ?SetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18007D8F0 (-SetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18007E840 (-_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

const WCHAR **__fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_FindVoice(
        SystemSettings::DataModel::CNarratorVoicesSetting *this,
        const WCHAR *a2,
        char a3)
{
  unsigned __int64 v3; // r14
  const WCHAR **v7; // rdi
  unsigned __int64 i; // rbp
  const WCHAR **v9; // rbx
  const WCHAR *v10; // r8
  const WCHAR *v11; // rax
  const WCHAR *v12; // rcx
  const WCHAR *v13; // rcx
  const WCHAR *v14; // r8
  const WCHAR *v15; // rax
  const WCHAR *v16; // rcx

  v3 = *((_QWORD *)this + 38);
  v7 = 0LL;
  for ( i = 0LL; i < v3; ++i )
  {
    if ( v7 )
      break;
    v9 = *(const WCHAR ***)(*((_QWORD *)this + 37) + 8 * i);
    if ( a3 )
      goto LABEL_15;
    v10 = a2;
    v11 = v9[4];
    if ( !a2 )
      v10 = &pszDefault;
    if ( v11 == (const WCHAR *)-1LL )
    {
      v12 = v9[3];
      if ( v12 )
      {
        do
          v11 = (const WCHAR *)((char *)v11 + 1);
        while ( v12[(_QWORD)v11] );
      }
      else
      {
        LODWORD(v11) = 0;
      }
    }
    v13 = &pszDefault;
    if ( v9[3] )
      v13 = v9[3];
    if ( CompareStringOrdinal(v13, (int)v11, v10, -(a2 != 0LL), 1) == 2 )
    {
      v7 = v9;
      if ( v9 )
        continue;
    }
LABEL_15:
    v14 = a2;
    v15 = v9[1];
    if ( !a2 )
      v14 = &pszDefault;
    if ( v15 == (const WCHAR *)-1LL )
    {
      if ( *v9 )
      {
        do
          v15 = (const WCHAR *)((char *)v15 + 1);
        while ( (*v9)[(_QWORD)v15] );
      }
      else
      {
        LODWORD(v15) = 0;
      }
    }
    v16 = &pszDefault;
    if ( *v9 )
      v16 = *v9;
    if ( CompareStringOrdinal(v16, (int)v15, v14, -(a2 != 0LL), 1) == 2 )
      v7 = v9;
  }
  return v7;
}
