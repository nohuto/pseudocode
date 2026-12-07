/*
 * XREFs of ?GetTsfImeCapabilities@input_profile_settings@@YA_NAEAVCMyRegKey@@PEAKPEAU_GUID@@@Z
 * Callers:
 *     ?_GetTsfImeCapabilities@InputProfileSettings@@AEAA_NAEBU_GUID@@0GPEAKPEAU2@@Z
 * Callees:
 *     ?EnumKey@CMyRegKey@@QEAAJKPEAGK@Z
 *     ?StringToCLSID@@YAHPEBGPEAU_GUID@@@Z
 *     __security_check_cookie
 */

bool __fastcall input_profile_settings::GetTsfImeCapabilities(
        HKEY *this,
        struct CMyRegKey *a2,
        unsigned int *a3,
        struct _GUID *a4)
{
  int v6; // ebx
  char v8; // r14
  char v9; // di
  DWORD v10; // r12d
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // r8d
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  _QWORD v29[2]; // [rsp+20h] [rbp-59h] BYREF
  struct _GUID v30; // [rsp+30h] [rbp-49h] BYREF
  unsigned __int16 v31[40]; // [rsp+40h] [rbp-39h] BYREF

  *(_DWORD *)a2 = 0;
  memset(v29, 68, sizeof(v29));
  v6 = 0;
  *(GUID *)a3 = GUID_NULL;
  v8 = 1;
  v9 = 0;
  v10 = 0;
  if ( !CMyRegKey::EnumKey(this, 0, v31, 0x27u) )
  {
    do
    {
      v30 = 0LL;
      if ( (unsigned int)StringToCLSID(v31, &v30) )
      {
        if ( (v6 & 2) != 0 )
        {
          goto LABEL_11;
        }
        v11 = *(_QWORD *)&v30.Data1 - *(_QWORD *)&GUID_TFCAT_TIPCAP_SECUREMODE.Data1;
        if ( *(_QWORD *)&v30.Data1 == *(_QWORD *)&GUID_TFCAT_TIPCAP_SECUREMODE.Data1 )
        {
          v11 = *(_QWORD *)v30.Data4 - *(_QWORD *)GUID_TFCAT_TIPCAP_SECUREMODE.Data4;
        }
        if ( v11 )
        {
LABEL_11:
          if ( (v6 & 8) != 0 )
          {
            goto LABEL_16;
          }
          v12 = *(_QWORD *)&v30.Data1 - *(_QWORD *)&GUID_TFCAT_TIPCAP_COMLESS.Data1;
          if ( *(_QWORD *)&v30.Data1 == *(_QWORD *)&GUID_TFCAT_TIPCAP_COMLESS.Data1 )
          {
            v12 = *(_QWORD *)v30.Data4 - *(_QWORD *)GUID_TFCAT_TIPCAP_COMLESS.Data4;
          }
          if ( v12 )
          {
LABEL_16:
            if ( (v6 & 4) != 0 )
            {
              goto LABEL_21;
            }
            v13 = *(_QWORD *)&v30.Data1 - *(_QWORD *)&GUID_TFCAT_TIPCAP_UIELEMENTENABLED.Data1;
            if ( *(_QWORD *)&v30.Data1 == *(_QWORD *)&GUID_TFCAT_TIPCAP_UIELEMENTENABLED.Data1 )
            {
              v13 = *(_QWORD *)v30.Data4 - *(_QWORD *)GUID_TFCAT_TIPCAP_UIELEMENTENABLED.Data4;
            }
            if ( v13 )
            {
LABEL_21:
              if ( (v6 & 0x10) != 0 )
              {
                goto LABEL_26;
              }
              v14 = *(_QWORD *)&v30.Data1 - *(_QWORD *)&GUID_TFCAT_TIPCAP_WOW16.Data1;
              if ( *(_QWORD *)&v30.Data1 == *(_QWORD *)&GUID_TFCAT_TIPCAP_WOW16.Data1 )
              {
                v14 = *(_QWORD *)v30.Data4 - *(_QWORD *)GUID_TFCAT_TIPCAP_WOW16.Data4;
              }
              if ( v14 )
              {
LABEL_26:
                if ( (v6 & 0x20) != 0 )
                {
                  goto LABEL_28;
                }
                v15 = *(_QWORD *)&v30.Data1 - *(_QWORD *)&GUID_TFCAT_TIPCAP_INPUTMODECOMPARTMENT.Data1;
                if ( *(_QWORD *)&v30.Data1 == *(_QWORD *)&GUID_TFCAT_TIPCAP_INPUTMODECOMPARTMENT.Data1 )
                {
                  v15 = *(_QWORD *)v30.Data4 - *(_QWORD *)GUID_TFCAT_TIPCAP_INPUTMODECOMPARTMENT.Data4;
                }
                if ( v15 )
                {
LABEL_28:
                  v16 = 0x10000;
                  if ( (v6 & 0x10000) == 0 )
                  {
                    v17 = *(_QWORD *)&v30.Data1 - *(_QWORD *)&GUID_TFCAT_TIPCAP_IMMERSIVESUPPORT.Data1;
                    if ( *(_QWORD *)&v30.Data1 == *(_QWORD *)&GUID_TFCAT_TIPCAP_IMMERSIVESUPPORT.Data1 )
                    {
                      v17 = *(_QWORD *)v30.Data4 - *(_QWORD *)GUID_TFCAT_TIPCAP_IMMERSIVESUPPORT.Data4;
                    }
                    if ( !v17 )
                    {
                      goto LABEL_36;
                    }
                  }
                  v16 = 0x20000;
                  if ( (v6 & 0x20000) != 0 )
                  {
                    goto LABEL_40;
                  }
                  v18 = *(_QWORD *)&v30.Data1 - *(_QWORD *)&GUID_TFCAT_TIPCAP_SYSTRAYSUPPORT.Data1;
                  if ( *(_QWORD *)&v30.Data1 == *(_QWORD *)&GUID_TFCAT_TIPCAP_SYSTRAYSUPPORT.Data1 )
                  {
                    v18 = *(_QWORD *)v30.Data4 - *(_QWORD *)GUID_TFCAT_TIPCAP_SYSTRAYSUPPORT.Data4;
                  }
                  if ( v18 )
                  {
LABEL_40:
                    if ( (v6 & 0x40000) != 0 )
                    {
                      goto LABEL_45;
                    }
                    v19 = *(_QWORD *)&v30.Data1 - *(_QWORD *)&GUID_TFCAT_TIPCAP_IMMERSIVEONLY.Data1;
                    if ( *(_QWORD *)&v30.Data1 == *(_QWORD *)&GUID_TFCAT_TIPCAP_IMMERSIVEONLY.Data1 )
                    {
                      v19 = *(_QWORD *)v30.Data4 - *(_QWORD *)GUID_TFCAT_TIPCAP_IMMERSIVEONLY.Data4;
                    }
                    if ( v19 )
                    {
LABEL_45:
                      if ( (v6 & 0x10000000) != 0 )
                      {
                        goto LABEL_50;
                      }
                      v20 = *(_QWORD *)&v30.Data1 - *(_QWORD *)&GUID_TFCAT_TIPCAP_LOCALSERVER.Data1;
                      if ( *(_QWORD *)&v30.Data1 == *(_QWORD *)&GUID_TFCAT_TIPCAP_LOCALSERVER.Data1 )
                      {
                        v20 = *(_QWORD *)v30.Data4 - *(_QWORD *)GUID_TFCAT_TIPCAP_LOCALSERVER.Data4;
                      }
                      if ( v20 )
                      {
LABEL_50:
                        if ( (v6 & 0x40000000) != 0 )
                        {
                          goto LABEL_55;
                        }
                        v21 = *(_QWORD *)&v30.Data1 - *(_QWORD *)&GUID_TFCAT_TIPCAP_TSF3.Data1;
                        if ( *(_QWORD *)&v30.Data1 == *(_QWORD *)&GUID_TFCAT_TIPCAP_TSF3.Data1 )
                        {
                          v21 = *(_QWORD *)v30.Data4 - *(_QWORD *)GUID_TFCAT_TIPCAP_TSF3.Data4;
                        }
                        if ( v21 )
                        {
LABEL_55:
                          if ( v6 < 0 )
                          {
                            goto LABEL_60;
                          }
                          v22 = *(_QWORD *)&v30.Data1 - *(_QWORD *)&GUID_TFCAT_TIPCAP_DUALMODE.Data1;
                          if ( *(_QWORD *)&v30.Data1 == *(_QWORD *)&GUID_TFCAT_TIPCAP_DUALMODE.Data1 )
                          {
                            v22 = *(_QWORD *)v30.Data4 - *(_QWORD *)GUID_TFCAT_TIPCAP_DUALMODE.Data4;
                          }
                          if ( v22 )
                          {
LABEL_60:
                            if ( (v6 & 0x80000) != 0 )
                            {
                              goto LABEL_62;
                            }
                            v23 = *(_QWORD *)&v30.Data1 - v29[0];
                            if ( *(_QWORD *)&v30.Data1 == v29[0] )
                            {
                              v23 = *(_QWORD *)v30.Data4 - v29[1];
                            }
                            if ( v23 )
                            {
LABEL_62:
                              if ( v8 )
                              {
                                v24 = *(_QWORD *)&v30.Data1 - *(_QWORD *)&GUID_TFCAT_TIP_KEYBOARD.Data1;
                                if ( *(_QWORD *)&v30.Data1 == *(_QWORD *)&GUID_TFCAT_TIP_KEYBOARD.Data1 )
                                {
                                  v24 = *(_QWORD *)v30.Data4 - *(_QWORD *)GUID_TFCAT_TIP_KEYBOARD.Data4;
                                }
                                if ( !v24 )
                                {
                                  goto LABEL_72;
                                }
                                v25 = *(_QWORD *)&v30.Data1 - *(_QWORD *)&GUID_TFCAT_TIP_SPEECH.Data1;
                                if ( *(_QWORD *)&v30.Data1 == *(_QWORD *)&GUID_TFCAT_TIP_SPEECH.Data1 )
                                {
                                  v25 = *(_QWORD *)v30.Data4 - *(_QWORD *)GUID_TFCAT_TIP_SPEECH.Data4;
                                }
                                if ( !v25 )
                                {
                                  goto LABEL_72;
                                }
                                v26 = *(_QWORD *)&v30.Data1 - *(_QWORD *)&GUID_TFCAT_TIP_HANDWRITING.Data1;
                                if ( *(_QWORD *)&v30.Data1 == *(_QWORD *)&GUID_TFCAT_TIP_HANDWRITING.Data1 )
                                {
                                  v26 = *(_QWORD *)v30.Data4 - *(_QWORD *)GUID_TFCAT_TIP_HANDWRITING.Data4;
                                }
                                if ( !v26 )
                                {
LABEL_72:
                                  v8 = 0;
                                  *(struct _GUID *)a3 = v30;
                                }
                              }
                            }
                            else
                            {
                              v6 |= 0x90002u;
                            }
                          }
                          else
                          {
                            v6 |= 0x80010000;
                          }
                        }
                        else
                        {
                          v6 |= 0x40010000u;
                        }
                      }
                      else
                      {
                        v6 |= 0x10010000u;
                      }
                    }
                    else
                    {
                      v6 |= 0x50000u;
                    }
                  }
                  else
                  {
LABEL_36:
                    v6 |= v16;
                  }
                }
                else
                {
                  v6 |= 0x20u;
                }
              }
              else
              {
                v6 |= 0x10u;
              }
            }
            else
            {
              v6 |= 4u;
            }
          }
          else
          {
            v6 |= 8u;
          }
        }
        else
        {
          v6 |= 2u;
        }
        v9 = 1;
      }
      ++v10;
    }
    while ( !CMyRegKey::EnumKey(this, v10, v31, 0x27u) );
    if ( v8 && v9 )
    {
      *(GUID *)a3 = GUID_TFCAT_CATEGORY_OF_TIP;
    }
  }
  *(_DWORD *)a2 = v6;
  v27 = *(_QWORD *)a3 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)a3 == *(_QWORD *)&GUID_NULL.Data1 )
  {
    v27 = *((_QWORD *)a3 + 1) - *(_QWORD *)GUID_NULL.Data4;
  }
  return v27 != 0;
}
