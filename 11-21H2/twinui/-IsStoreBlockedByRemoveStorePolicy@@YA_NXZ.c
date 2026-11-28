/*
 * XREFs of ?IsStoreBlockedByRemoveStorePolicy@@YA_NXZ @ 0x180267684
 * Callers:
 *     ?ShouldAllowStore@WindowsStoreHelpers@@YA_NXZ @ 0x180269168 (-ShouldAllowStore@WindowsStoreHelpers@@YA_NXZ.c)
 *     ?_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18026BDB8 (-_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800AABEC (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800AAC5C (_Init_thread_header.c)
 *     ??R_lambda_99d8840c486b1d1ec1f27cc0c2a035e2_@@QEBA_NXZ @ 0x180259410 (--R_lambda_99d8840c486b1d1ec1f27cc0c2a035e2_@@QEBA_NXZ.c)
 *     ??R_lambda_e279bc81aea31a3dd46ec849f00e1c44_@@QEBA_NXZ @ 0x18025EEBC (--R_lambda_e279bc81aea31a3dd46ec849f00e1c44_@@QEBA_NXZ.c)
 */

char IsStoreBlockedByRemoveStorePolicy(void)
{
  __int64 v0; // rbx
  char v1; // di
  LSTATUS ValueW; // eax
  signed int v3; // ecx
  signed int v4; // esi
  unsigned int v5; // ebx
  bool v6; // zf
  LSTATUS v7; // eax
  signed int v8; // ecx
  bool v9; // zf
  LSTATUS v10; // eax
  signed int v11; // ecx
  bool v12; // zf
  LSTATUS v13; // eax
  bool v14; // zf
  unsigned int pvData; // [rsp+70h] [rbp+30h] BYREF
  DWORD pdwType; // [rsp+78h] [rbp+38h] BYREF
  DWORD pcbData; // [rsp+80h] [rbp+40h] BYREF

  v0 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( __TSS0__1__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA > *(_DWORD *)(v0 + 4) )
  {
    Init_thread_header(&__TSS0__1__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA);
    if ( __TSS0__1__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA == -1 )
    {
      `IsStoreBlockedByRemoveStorePolicy'::`2'::disableResult = _lambda_99d8840c486b1d1ec1f27cc0c2a035e2_::operator()();
      Init_thread_footer(&__TSS0__1__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA);
    }
  }
  v1 = 1;
  if ( `IsStoreBlockedByRemoveStorePolicy'::`2'::disableResult )
    return v1;
  if ( __TSS1__6__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA > *(_DWORD *)(v0 + 4) )
  {
    Init_thread_header(&__TSS1__6__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA);
    if ( __TSS1__6__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA == -1 )
    {
      `IsStoreBlockedByRemoveStorePolicy'::`7'::allowGPOResult = _lambda_e279bc81aea31a3dd46ec849f00e1c44_::operator()();
      Init_thread_footer(&__TSS1__6__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA);
    }
  }
  if ( `IsStoreBlockedByRemoveStorePolicy'::`7'::allowGPOResult )
  {
    pdwType = 0;
    pcbData = 4;
    ValueW = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Policies\\Microsoft\\WindowsStore",
               L"RemoveWindowsStore",
               0x10000012u,
               &pdwType,
               &pvData,
               &pcbData);
    v3 = ValueW;
    LOWORD(v4) = 13;
    if ( ValueW )
    {
      if ( ValueW == 234 )
      {
        LOWORD(v3) = 13;
      }
      else if ( ValueW <= 0 )
      {
LABEL_21:
        v5 = pvData;
        goto LABEL_22;
      }
    }
    else
    {
      LOWORD(v3) = 13;
      if ( pdwType == 4 )
      {
        if ( pvData <= 1 )
        {
          v3 = 0;
          v5 = 0;
          v6 = pvData == 1;
LABEL_13:
          LOBYTE(v5) = v6;
LABEL_22:
          if ( v3 >= 0 && v5 )
            return v1;
          pdwType = 0;
          pcbData = 4;
          v7 = RegGetValueW(
                 HKEY_CURRENT_USER,
                 L"Software\\Policies\\Microsoft\\WindowsStore",
                 L"RemoveWindowsStore",
                 0x10000012u,
                 &pdwType,
                 &pvData,
                 &pcbData);
          v8 = v7;
          if ( v7 )
          {
            if ( v7 == 234 )
            {
              LOWORD(v8) = 13;
            }
            else if ( v7 <= 0 )
            {
              goto LABEL_36;
            }
          }
          else
          {
            LOWORD(v8) = 13;
            if ( pdwType == 4 )
            {
              if ( pvData <= 1 )
              {
                v8 = 0;
                v5 = 0;
                v9 = pvData == 1;
LABEL_28:
                LOBYTE(v5) = v9;
LABEL_36:
                if ( v8 >= 0 && v5 )
                  return v1;
                pdwType = 0;
                pcbData = 4;
                v10 = RegGetValueW(
                        HKEY_LOCAL_MACHINE,
                        L"Software\\Policies\\Microsoft\\WindowsStore",
                        L"DisableStoreApps",
                        0x10000012u,
                        &pdwType,
                        &pvData,
                        &pcbData);
                v11 = v10;
                if ( v10 )
                {
                  if ( v10 == 234 )
                  {
                    LOWORD(v11) = 13;
                  }
                  else if ( v10 <= 0 )
                  {
                    goto LABEL_50;
                  }
                }
                else
                {
                  LOWORD(v11) = 13;
                  if ( pdwType == 4 )
                  {
                    if ( pvData <= 1 )
                    {
                      v11 = 0;
                      v5 = 0;
                      v12 = pvData == 1;
LABEL_42:
                      LOBYTE(v5) = v12;
LABEL_50:
                      if ( v11 < 0 || !v5 )
                      {
                        pdwType = 0;
                        pcbData = 4;
                        v13 = RegGetValueW(
                                HKEY_CURRENT_USER,
                                L"Software\\Policies\\Microsoft\\WindowsStore",
                                L"DisableStoreApps",
                                0x10000012u,
                                &pdwType,
                                &pvData,
                                &pcbData);
                        if ( v13 )
                        {
                          if ( v13 != 234 )
                          {
                            v4 = v13;
                            if ( v13 <= 0 )
                            {
LABEL_63:
                              if ( v4 < 0 || !v5 )
                                return 0;
                              return v1;
                            }
                          }
                        }
                        else if ( pdwType == 4 )
                        {
                          if ( pvData <= 1 )
                          {
                            v4 = 0;
                            v5 = 0;
                            v14 = pvData == 1;
LABEL_56:
                            LOBYTE(v5) = v14;
                            goto LABEL_63;
                          }
                        }
                        else if ( pcbData == 4 && (unsigned __int16)(pvData - 48) <= 1u )
                        {
                          v4 = 0;
                          v5 = 0;
                          v14 = (_WORD)pvData == 49;
                          goto LABEL_56;
                        }
                        v4 = (unsigned __int16)v4 | 0x80070000;
                        goto LABEL_63;
                      }
                      return v1;
                    }
                  }
                  else if ( pcbData == 4 && (unsigned __int16)(pvData - 48) <= 1u )
                  {
                    v11 = 0;
                    v5 = 0;
                    v12 = (_WORD)pvData == 49;
                    goto LABEL_42;
                  }
                }
                v11 = (unsigned __int16)v11 | 0x80070000;
                goto LABEL_50;
              }
            }
            else if ( pcbData == 4 && (unsigned __int16)(pvData - 48) <= 1u )
            {
              v8 = 0;
              v5 = 0;
              v9 = (_WORD)pvData == 49;
              goto LABEL_28;
            }
          }
          v8 = (unsigned __int16)v8 | 0x80070000;
          goto LABEL_36;
        }
      }
      else if ( pcbData == 4 && (unsigned __int16)(pvData - 48) <= 1u )
      {
        v3 = 0;
        v5 = 0;
        v6 = (_WORD)pvData == 49;
        goto LABEL_13;
      }
    }
    v3 = (unsigned __int16)v3 | 0x80070000;
    goto LABEL_21;
  }
  return 0;
}
