/*
 * XREFs of ?_FindVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAPEBUSSpeechVoice@123@PEBG_N@Z
 * Callers:
 *     ?_GetCurrentActiveVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z
 *     ?_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z
 *     ?HandleNotification@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z
 *     ?HandleNotification@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z
 *     ?SetValue@CMagnifierVoicesSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z
 *     ?SetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

const WCHAR **__fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::_FindVoice(
        SystemSettings::DataModel::CMagnifierVoicesSetting *this,
        const unsigned __int16 *a2,
        char a3)
{
  unsigned __int64 v3; // r14
  const WCHAR **v7; // rdi
  unsigned __int64 v8; // rbp
  const WCHAR *v9; // rcx
  const WCHAR **v10; // rbx
  const WCHAR *v11; // rdx
  const WCHAR *v12; // r8
  const WCHAR *v13; // rax
  const WCHAR *v14; // rdx
  const WCHAR *v15; // r8

  v3 = *((_QWORD *)this + 38);
  v7 = 0LL;
  v8 = 0LL;
  if ( v3 )
  {
    v9 = &LocaleName;
    do
    {
      if ( v7 )
      {
        return v7;
      }
      v10 = *(const WCHAR ***)(*((_QWORD *)this + 37) + 8 * v8);
      if ( !a3 )
      {
        v11 = v10[4];
        v12 = a2;
        if ( !a2 )
        {
          v12 = &LocaleName;
        }
        if ( v11 == (const WCHAR *)-1LL )
        {
          v13 = v10[3];
          if ( v13 )
          {
            do
            {
              v11 = (const WCHAR *)((char *)v11 + 1);
            }
            while ( v13[(_QWORD)v11] );
          }
          else
          {
            LODWORD(v11) = 0;
          }
        }
        if ( v10[3] )
        {
          v9 = v10[3];
        }
        if ( CompareStringOrdinal(v9, (int)v11, v12, -(a2 != 0LL), 1) == 2 )
        {
          v7 = v10;
          if ( v10 )
          {
            goto LABEL_28;
          }
        }
        v9 = &LocaleName;
      }
      v14 = v10[1];
      v15 = a2;
      if ( !a2 )
      {
        v15 = &LocaleName;
      }
      if ( v14 == (const WCHAR *)-1LL )
      {
        if ( *v10 )
        {
          do
          {
            v14 = (const WCHAR *)((char *)v14 + 1);
          }
          while ( (*v10)[(_QWORD)v14] );
        }
        else
        {
          LODWORD(v14) = 0;
        }
      }
      if ( *v10 )
      {
        v9 = *v10;
      }
      if ( CompareStringOrdinal(v9, (int)v14, v15, -(a2 != 0LL), 1) == 2 )
      {
        v7 = v10;
      }
LABEL_28:
      ++v8;
      v9 = &LocaleName;
    }
    while ( v8 < v3 );
  }
  return v7;
}
