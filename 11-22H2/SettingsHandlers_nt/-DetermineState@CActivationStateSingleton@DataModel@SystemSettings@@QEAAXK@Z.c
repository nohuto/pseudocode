/*
 * XREFs of ?DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z @ 0x18008B85C
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18008B378 (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?GetValue@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAGPEAK@Z @ 0x18008D6C4 (-GetValue@-$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAGPEAK@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x18023E344 (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

void __fastcall SystemSettings::DataModel::CActivationStateSingleton::DetermineState(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        unsigned int a2)
{
  unsigned int v3; // edx
  unsigned int v4; // edx
  unsigned int v5; // edx
  unsigned int v6; // edx
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // edx
  const wchar_t *v10; // rax
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned int v15; // edx
  unsigned int v16; // edx
  unsigned int v17; // edx
  _WORD **v18; // rsi
  int Value; // eax

  if ( a2 <= 0x13 )
  {
    if ( a2 == 19 )
    {
      *((_DWORD *)this + 472) = 392;
      return;
    }
    v3 = a2 - 10;
    if ( !v3 )
    {
LABEL_18:
      *((_DWORD *)this + 472) = 2209;
      v10 = L"SystemSettings_Activation_URL_LATEST";
      goto LABEL_44;
    }
    v4 = v3 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          v7 = v6 - 2;
          if ( v7 )
          {
            v8 = v7 - 1;
            if ( v8 )
            {
              v9 = v8 - 1;
              if ( !v9 )
              {
                *((_DWORD *)this + 472) = 16;
                return;
              }
              if ( v9 == 1 )
              {
                *((_DWORD *)this + 472) = 160;
                return;
              }
              goto LABEL_29;
            }
            goto LABEL_18;
          }
          *((_DWORD *)this + 472) = 1033;
          v10 = L"SystemSettings_Activation_URL_LIST_ONLINE";
        }
        else
        {
          *((_DWORD *)this + 472) = 4185;
          v10 = L"SystemSettings_Activation_URL_WHY_REQUIRED";
        }
LABEL_44:
        *((_QWORD *)this + 238) = v10;
        return;
      }
      v10 = L"SystemSettings_Activation_URL_LEARN_INVALID_PK";
LABEL_43:
      *((_DWORD *)this + 472) = 9;
      goto LABEL_44;
    }
    *((_DWORD *)this + 472) = 4105;
LABEL_17:
    v10 = L"SystemSettings_Activation_URL_LEARN_MORE";
    goto LABEL_44;
  }
  v11 = a2 - 20;
  if ( !v11 )
    goto LABEL_42;
  v12 = v11 - 2;
  if ( !v12 )
  {
    *((_DWORD *)this + 472) = 25;
    goto LABEL_17;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    *((_DWORD *)this + 472) = 552;
    return;
  }
  v14 = v13 - 1;
  if ( v14 )
  {
    v15 = v14 - 1;
    if ( !v15 )
    {
      *((_DWORD *)this + 472) = 4131;
      goto LABEL_17;
    }
    v16 = v15 - 2;
    if ( !v16 )
      goto LABEL_29;
    v17 = v16 - 1;
    if ( v17 )
    {
      if ( v17 == 1 )
      {
        *((_DWORD *)this + 472) = 4185;
        goto LABEL_17;
      }
LABEL_29:
      *((_QWORD *)this + 238) = L"SystemSettings_Activation_URL_CSS_ONLINE";
      if ( !*((_DWORD *)this + 453) || *((_DWORD *)this + 501) == 1 )
      {
        *((_DWORD *)this + 472) = 3;
      }
      else
      {
        v18 = (_WORD **)((char *)this + 1912);
        *((_DWORD *)this + 472) = 3;
        Value = CRegUtilT<unsigned short *,CRegType,0,0>::GetValue(
                  this,
                  L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform\\Activation",
                  L"AlternateURL",
                  (char *)this + 1912);
        if ( Value < 0 )
        {
          CProviderUtils::LogError(Value, 0x1C22u);
        }
        else if ( *v18 )
        {
          if ( **v18 )
            *((_QWORD *)this + 238) = L"SystemSettings_Activation_URL_ADMIN_INFO";
        }
      }
      return;
    }
LABEL_42:
    v10 = L"SystemSettings_Activation_URL_MANUFACTURER";
    goto LABEL_43;
  }
  *((_DWORD *)this + 472) = 162;
  if ( !*((_DWORD *)this + 453) )
    *((_DWORD *)this + 472) = 178;
}
