/*
 * XREFs of ?_OpenRegistryKeys@InputProfileSettings@@AEAA_NPEBG0000@Z @ 0x18029931C
 * Callers:
 *     ?_Initialize@InputProfileSettings@@AEAA_NXZ @ 0x1802992BC (-_Initialize@InputProfileSettings@@AEAA_NXZ.c)
 * Callees:
 *     IsImmSetHotKeyPresent @ 0x180061F9C (IsImmSetHotKeyPresent.c)
 *     McTemplateU0sqq_EventWriteTransfer @ 0x180117DA4 (McTemplateU0sqq_EventWriteTransfer.c)
 *     ?Close@CInputDllRegKey@@QEAAJXZ @ 0x180296924 (-Close@CInputDllRegKey@@QEAAJXZ.c)
 *     ?Open@CMyRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x180296CD0 (-Open@CMyRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?Create@CMyRegKey@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x180297664 (-Create@CMyRegKey@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1802992F8 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys@@@details@wil@@QEAA_NXZ @ 0x18029A4F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardSettings_Inp_ea_18029A4F4.c)
 */

bool __fastcall InputProfileSettings::_OpenRegistryKeys(
        InputProfileSettings *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  HKEY v5; // rdx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int16 *v9; // r9
  bool v10; // sf
  int v11; // r9d
  HKEY v12; // rdi
  unsigned __int16 *v13; // r9
  bool v14; // sf
  unsigned __int16 *v15; // r9
  bool v16; // sf
  bool v17; // sf
  unsigned __int16 *v18; // r9
  bool v19; // sf
  unsigned __int16 *v20; // r9
  int v21; // eax
  __int64 v22; // r8
  HKEY v23; // rdx
  unsigned __int16 *v24; // r9
  unsigned __int16 *v25; // r9
  bool v26; // sf
  unsigned __int16 *v27; // r9
  bool v28; // sf
  bool v29; // sf
  bool v30; // sf
  bool v31; // sf
  bool v32; // sf
  HKEY v33; // rdi
  bool v34; // sf
  bool v35; // sf
  DWORD v37; // [rsp+20h] [rbp-30h]
  DWORD v38; // [rsp+20h] [rbp-30h]
  DWORD v39; // [rsp+20h] [rbp-30h]
  DWORD v40; // [rsp+20h] [rbp-30h]
  DWORD v41; // [rsp+20h] [rbp-30h]
  DWORD v42; // [rsp+20h] [rbp-30h]
  DWORD v43; // [rsp+20h] [rbp-30h]
  void **v44; // [rsp+40h] [rbp-10h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  if ( !*(_BYTE *)this )
  {
    v5 = (HKEY)*((_QWORD *)this + 1);
    hKey = 0LL;
    v44 = &CInputDllEnumRegBase::`vftable';
    v6 = CMyRegKey::Create((CMyRegKey *)&v44, v5, L"Keyboard Layout", a4, v37);
    v10 = v6 < 0;
    if ( v6 > 0 )
    {
      v6 = (unsigned __int16)v6 | 0x80070000;
      v10 = v6 < 0;
    }
    if ( v10 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      {
        v11 = 980;
LABEL_28:
        McTemplateU0sqq_EventWriteTransfer(v8, v7, "InputProfileSettings::_OpenRegistryKeys", v11, v6);
      }
    }
    else
    {
      v12 = hKey;
      v6 = CMyRegKey::Create((InputProfileSettings *)((char *)this + 16), hKey, L"Preload", v9, v38);
      v14 = v6 < 0;
      if ( v6 > 0 )
      {
        v6 = (unsigned __int16)v6 | 0x80070000;
        v14 = v6 < 0;
      }
      if ( v14 )
      {
        if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        {
          v11 = 981;
          goto LABEL_28;
        }
      }
      else
      {
        v6 = CMyRegKey::Create((InputProfileSettings *)((char *)this + 32), v12, L"Substitutes", v13, v39);
        v16 = v6 < 0;
        if ( v6 > 0 )
        {
          v6 = (unsigned __int16)v6 | 0x80070000;
          v16 = v6 < 0;
        }
        if ( v16 )
        {
          if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
          {
            v11 = 982;
            goto LABEL_28;
          }
        }
        else
        {
          v6 = CMyRegKey::Create((InputProfileSettings *)((char *)this + 48), v12, L"Custom", v15, v40);
          v17 = v6 < 0;
          if ( v6 > 0 )
          {
            v6 = (unsigned __int16)v6 | 0x80070000;
            v17 = v6 < 0;
          }
          if ( !v17 )
          {
            if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::GetImpl'::`2'::impl) )
            {
              v6 = CMyRegKey::Create((InputProfileSettings *)((char *)this + 80), v12, L"DirectSwitchHotKeys", v18, v41);
              v19 = v6 < 0;
              if ( v6 > 0 )
              {
                v6 = (unsigned __int16)v6 | 0x80070000;
                v19 = v6 < 0;
              }
              if ( v19 )
              {
                if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
                {
                  v11 = 986;
                  goto LABEL_28;
                }
                goto LABEL_29;
              }
              if ( IsImmSetHotKeyPresent() )
              {
                v21 = CMyRegKey::Create(
                        (InputProfileSettings *)((char *)this + 96),
                        *((HKEY *)this + 1),
                        L"Control Panel\\Input Method\\Hot Keys",
                        v20,
                        v41);
                if ( v21 < 0 )
                  wil::details::in1diag3::_Log_NtStatus(retaddr, (void *)0x3DD, v22, (const char *)(unsigned int)v21);
              }
            }
            v44 = &CInputDllEnumRegBase::`vftable';
            CInputDllRegKey::Close((CInputDllRegKey *)&v44);
            v23 = (HKEY)*((_QWORD *)this + 1);
            hKey = 0LL;
            v44 = &CInputDllEnumRegBase::`vftable';
            v6 = CMyRegKey::Create((CMyRegKey *)&v44, v23, L"Software\\Microsoft\\CTF", v24, v41);
            v26 = v6 < 0;
            if ( v6 > 0 )
            {
              v6 = (unsigned __int16)v6 | 0x80070000;
              v26 = v6 < 0;
            }
            if ( v26 )
            {
              if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
                goto LABEL_29;
              v11 = 998;
            }
            else
            {
              v6 = CMyRegKey::Create((InputProfileSettings *)((char *)this + 112), hKey, L"TIP", v25, v42);
              v28 = v6 < 0;
              if ( v6 > 0 )
              {
                v6 = (unsigned __int16)v6 | 0x80070000;
                v28 = v6 < 0;
              }
              if ( v28 )
              {
                if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
                  goto LABEL_29;
                v11 = 999;
              }
              else
              {
                v6 = CMyRegKey::Create((InputProfileSettings *)((char *)this + 64), hKey, L"CustomProfiles", v27, v43);
                v29 = v6 < 0;
                if ( v6 > 0 )
                {
                  v6 = (unsigned __int16)v6 | 0x80070000;
                  v29 = v6 < 0;
                }
                if ( v29 )
                {
                  if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
                    goto LABEL_29;
                  v11 = 1000;
                }
                else
                {
                  v44 = &CInputDllEnumRegBase::`vftable';
                  CInputDllRegKey::Close((CInputDllRegKey *)&v44);
                  hKey = 0LL;
                  v44 = &CInputDllEnumRegBase::`vftable';
                  v6 = CMyRegKey::Open((CMyRegKey *)&v44, HKEY_LOCAL_MACHINE, L"Software");
                  v30 = v6 < 0;
                  if ( v6 > 0 )
                  {
                    v6 = (unsigned __int16)v6 | 0x80070000;
                    v30 = v6 < 0;
                  }
                  if ( v30 )
                  {
                    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
                      goto LABEL_29;
                    v11 = 1006;
                  }
                  else
                  {
                    v6 = CMyRegKey::Open((InputProfileSettings *)((char *)this + 128), hKey, L"Microsoft\\CTF\\TIP");
                    v31 = v6 < 0;
                    if ( v6 > 0 )
                    {
                      v6 = (unsigned __int16)v6 | 0x80070000;
                      v31 = v6 < 0;
                    }
                    if ( v31 )
                    {
                      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
                        goto LABEL_29;
                      v11 = 1007;
                    }
                    else
                    {
                      v44 = &CInputDllEnumRegBase::`vftable';
                      CInputDllRegKey::Close((CInputDllRegKey *)&v44);
                      hKey = 0LL;
                      v44 = &CInputDllEnumRegBase::`vftable';
                      v6 = CMyRegKey::Open((CMyRegKey *)&v44, HKEY_LOCAL_MACHINE, L"System");
                      v32 = v6 < 0;
                      if ( v6 > 0 )
                      {
                        v6 = (unsigned __int16)v6 | 0x80070000;
                        v32 = v6 < 0;
                      }
                      if ( v32 )
                      {
                        if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
                          goto LABEL_29;
                        v11 = 1013;
                      }
                      else
                      {
                        v33 = hKey;
                        if ( !(unsigned int)CMyRegKey::Open(
                                              (InputProfileSettings *)((char *)this + 144),
                                              hKey,
                                              L"CurrentControlSet\\Control\\Keyboard Layouts") )
                          goto LABEL_72;
                        v6 = CMyRegKey::Open(
                               (InputProfileSettings *)((char *)this + 144),
                               v33,
                               L"ControlSet001\\Control\\Keyboard Layouts");
                        v34 = v6 < 0;
                        if ( v6 > 0 )
                        {
                          v6 = (unsigned __int16)v6 | 0x80070000;
                          v34 = v6 < 0;
                        }
                        if ( v34 )
                        {
                          if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
                            goto LABEL_29;
                          v11 = 1016;
                        }
                        else
                        {
LABEL_72:
                          if ( !(unsigned int)CMyRegKey::Open(
                                                (InputProfileSettings *)((char *)this + 160),
                                                v33,
                                                L"CurrentControlSet\\Control\\Nls\\Locale") )
                            goto LABEL_75;
                          v6 = CMyRegKey::Open(
                                 (InputProfileSettings *)((char *)this + 160),
                                 v33,
                                 L"ControlSet001\\Control\\Nls\\Locale");
                          v35 = v6 < 0;
                          if ( v6 > 0 )
                          {
                            v6 = (unsigned __int16)v6 | 0x80070000;
                            v35 = v6 < 0;
                          }
                          if ( !v35 )
                          {
LABEL_75:
                            v44 = &CInputDllEnumRegBase::`vftable';
                            CInputDllRegKey::Close((CInputDllRegKey *)&v44);
                            *(_BYTE *)this = 1;
                            return *(_BYTE *)this;
                          }
                          if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
                            goto LABEL_29;
                          v11 = 1020;
                        }
                      }
                    }
                  }
                }
              }
            }
            goto LABEL_28;
          }
          if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
          {
            v11 = 983;
            goto LABEL_28;
          }
        }
      }
    }
LABEL_29:
    v44 = &CInputDllEnumRegBase::`vftable';
    CInputDllRegKey::Close((CInputDllRegKey *)&v44);
  }
  return *(_BYTE *)this;
}
