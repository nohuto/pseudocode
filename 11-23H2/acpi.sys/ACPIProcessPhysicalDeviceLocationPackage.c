/*
 * XREFs of ACPIProcessPhysicalDeviceLocationPackage
 * Callers:
 *     ACPIProcessPhysicalDeviceLocation
 * Callees:
 *     ACPIGetPhysicalDeviceLocationBuffer
 *     AMLIEvalPkgDataElement
 *     AMLIFreeDataBuffs
 */

__int64 __fastcall ACPIProcessPhysicalDeviceLocationPackage(__int64 a1, _DWORD *a2, __int64 a3)
{
  _DWORD *v3; // r12
  __int64 v4; // rsi
  _DWORD *v5; // rbx
  int v7; // edi
  unsigned int i; // r14d
  _QWORD *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  NTSTATUS v20; // eax
  __int64 v21; // rax
  __int64 v22; // rax
  __int128 v24; // [rsp+28h] [rbp-69h] BYREF
  __int128 v25; // [rsp+38h] [rbp-59h]
  GUID *Guid; // [rsp+48h] [rbp-49h]
  STRING SourceString; // [rsp+50h] [rbp-41h] BYREF
  UNICODE_STRING StringIn; // [rsp+60h] [rbp-31h] BYREF
  __int128 v29; // [rsp+70h] [rbp-21h] BYREF
  __int128 v30; // [rsp+80h] [rbp-11h]
  _QWORD *v31; // [rsp+90h] [rbp-1h]
  _OWORD v32[2]; // [rsp+98h] [rbp+7h] BYREF
  __int64 v33; // [rsp+B8h] [rbp+27h]
  _DWORD *v34; // [rsp+F8h] [rbp+67h]

  v3 = *(_DWORD **)(a1 + 32);
  v33 = 0LL;
  v31 = 0LL;
  Guid = 0LL;
  v34 = v3;
  SourceString = 0LL;
  v4 = a3;
  v5 = a2;
  StringIn = 0LL;
  v7 = 0;
  memset(v32, 0, sizeof(v32));
  v29 = 0LL;
  v30 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  if ( !*v3 )
  {
    v7 = -1073741823;
    goto LABEL_92;
  }
  if ( a2 || a3 )
  {
    v7 = AMLIEvalPkgDataElement(a1, 0, (__int64)v32);
    if ( v7 >= 0 )
    {
      if ( !v5 || (v7 = ACPIGetPhysicalDeviceLocationBuffer((__int64)v32, v5), v7 >= 0) )
      {
        if ( v4 )
        {
          a2 = (_DWORD *)(v4 + 16);
          if ( v5 )
          {
            *(_OWORD *)a2 = *(_OWORD *)v5;
            *(_DWORD *)(v4 + 32) = v5[4];
          }
          else
          {
            v7 = ACPIGetPhysicalDeviceLocationBuffer((__int64)v32, a2);
            if ( v7 < 0 )
            {
              goto LABEL_92;
            }
          }
          if ( *v3 > 1u )
          {
            for ( i = 2; i - 1 < *v3; i += 2 )
            {
              if ( v31 )
              {
                AMLIFreeDataBuffs((__int64)&v29, (__int64)a2, (void *)a3);
                v31 = 0LL;
              }
              if ( Guid )
              {
                AMLIFreeDataBuffs((__int64)&v24, (__int64)a2, (void *)a3);
                Guid = 0LL;
              }
              v7 = AMLIEvalPkgDataElement(a1, i - 1, (__int64)&v29);
              if ( v7 < 0 )
              {
                break;
              }
              if ( WORD1(v29) == 3 )
              {
                a3 = 16LL;
                if ( DWORD2(v30) == 16 )
                {
                  v9 = v31;
                  v10 = *v31 - *(_QWORD *)&ACPI_PLD_JOINT_BUFFER_GUID.Data1;
                  if ( *v31 == *(_QWORD *)&ACPI_PLD_JOINT_BUFFER_GUID.Data1 )
                  {
                    v10 = v31[1] - *(_QWORD *)ACPI_PLD_JOINT_BUFFER_GUID.Data4;
                  }
                  if ( v10 )
                  {
                    v11 = *v31 - *(_QWORD *)&ACPI_PLD_SPATIAL_BUFFER_GUID.Data1;
                    if ( *v31 == *(_QWORD *)&ACPI_PLD_SPATIAL_BUFFER_GUID.Data1 )
                    {
                      v11 = v31[1] - *(_QWORD *)ACPI_PLD_SPATIAL_BUFFER_GUID.Data4;
                    }
                    if ( v11 )
                    {
                      v12 = *v31 - *(_QWORD *)&ACPI_PLD_INTERFACE_CLASS_BUFFER_GUID.Data1;
                      if ( *v31 == *(_QWORD *)&ACPI_PLD_INTERFACE_CLASS_BUFFER_GUID.Data1 )
                      {
                        v12 = v31[1] - *(_QWORD *)ACPI_PLD_INTERFACE_CLASS_BUFFER_GUID.Data4;
                      }
                      if ( v12 )
                      {
                        v14 = *v31 - *(_QWORD *)&ACPI_PLD_INTERFACE_INSTANCE_ANSI_BUFFER_GUID.Data1;
                        if ( *v31 == *(_QWORD *)&ACPI_PLD_INTERFACE_INSTANCE_ANSI_BUFFER_GUID.Data1 )
                        {
                          v14 = v31[1] - *(_QWORD *)ACPI_PLD_INTERFACE_INSTANCE_ANSI_BUFFER_GUID.Data4;
                        }
                        if ( !v14 )
                        {
                          goto LABEL_66;
                        }
                        v15 = *v31 - *(_QWORD *)&ACPI_PLD_INTERFACE_INSTANCE_UNICODE_BUFFER_GUID.Data1;
                        if ( *v31 == *(_QWORD *)&ACPI_PLD_INTERFACE_INSTANCE_UNICODE_BUFFER_GUID.Data1 )
                        {
                          v15 = v31[1] - *(_QWORD *)ACPI_PLD_INTERFACE_INSTANCE_UNICODE_BUFFER_GUID.Data4;
                        }
                        if ( !v15 )
                        {
                          goto LABEL_66;
                        }
                        v16 = *v31 - *(_QWORD *)&ACPI_PLD_INTERFACE_INSTANCE_GUID_BUFFER_GUID.Data1;
                        if ( *v31 == *(_QWORD *)&ACPI_PLD_INTERFACE_INSTANCE_GUID_BUFFER_GUID.Data1 )
                        {
                          v16 = v31[1] - *(_QWORD *)ACPI_PLD_INTERFACE_INSTANCE_GUID_BUFFER_GUID.Data4;
                        }
                        if ( v16 )
                        {
                          v17 = *v31 - *(_QWORD *)&ACPI_PLD_CONTAINER_BUFFER_GUID.Data1;
                          if ( *v31 == *(_QWORD *)&ACPI_PLD_CONTAINER_BUFFER_GUID.Data1 )
                          {
                            v17 = v31[1] - *(_QWORD *)ACPI_PLD_CONTAINER_BUFFER_GUID.Data4;
                          }
                          if ( !v17 && DWORD2(v25) >= 0x10 )
                          {
                            v18 = *(_QWORD *)(v4 + 136) - *(_QWORD *)&GUID_NULL.Data1;
                            if ( !v18 )
                            {
                              v18 = *(_QWORD *)(v4 + 144) - *(_QWORD *)GUID_NULL.Data4;
                            }
                            if ( !v18 )
                            {
                              *(GUID *)(v4 + 136) = *Guid;
                            }
                          }
                        }
                        else
                        {
LABEL_66:
                          if ( !*(_QWORD *)(v4 + 128) )
                          {
                            v7 = AMLIEvalPkgDataElement(a1, i, (__int64)&v24);
                            if ( v7 < 0 )
                            {
                              break;
                            }
                            if ( WORD1(v24) == 3 )
                            {
                              v19 = *v9 - *(_QWORD *)&ACPI_PLD_INTERFACE_INSTANCE_ANSI_BUFFER_GUID.Data1;
                              if ( *v9 == *(_QWORD *)&ACPI_PLD_INTERFACE_INSTANCE_ANSI_BUFFER_GUID.Data1 )
                              {
                                v19 = v9[1] - *(_QWORD *)ACPI_PLD_INTERFACE_INSTANCE_ANSI_BUFFER_GUID.Data4;
                              }
                              if ( v19 )
                              {
                                v21 = *v9 - *(_QWORD *)&ACPI_PLD_INTERFACE_INSTANCE_UNICODE_BUFFER_GUID.Data1;
                                if ( *v9 == *(_QWORD *)&ACPI_PLD_INTERFACE_INSTANCE_UNICODE_BUFFER_GUID.Data1 )
                                {
                                  v21 = v9[1] - *(_QWORD *)ACPI_PLD_INTERFACE_INSTANCE_UNICODE_BUFFER_GUID.Data4;
                                }
                                if ( v21 )
                                {
                                  v22 = *v9 - *(_QWORD *)&ACPI_PLD_INTERFACE_INSTANCE_GUID_BUFFER_GUID.Data1;
                                  if ( *v9 == *(_QWORD *)&ACPI_PLD_INTERFACE_INSTANCE_GUID_BUFFER_GUID.Data1 )
                                  {
                                    v22 = v9[1] - *(_QWORD *)ACPI_PLD_INTERFACE_INSTANCE_GUID_BUFFER_GUID.Data4;
                                  }
                                  if ( !v22 && DWORD2(v25) >= 0x10 )
                                  {
                                    v20 = RtlStringFromGUID(Guid, (PUNICODE_STRING)(v4 + 120));
LABEL_90:
                                    v7 = v20;
                                    if ( v20 < 0 )
                                    {
                                      break;
                                    }
                                  }
                                }
                                else
                                {
                                  a3 = 16LL;
                                  if ( DWORD2(v25) >= 0x10 )
                                  {
                                    a2 = 0LL;
                                    StringIn.Buffer = (wchar_t *)Guid;
                                    StringIn.Length = 0;
                                    StringIn.MaximumLength = 16;
                                    do
                                    {
                                      if ( !*((_WORD *)&Guid->Data1 + ((unsigned __int64)(unsigned __int16)a2 >> 1)) )
                                      {
                                        break;
                                      }
                                      LOWORD(a2) = (_WORD)a2 + 2;
                                      StringIn.Length = (unsigned __int16)a2;
                                    }
                                    while ( (unsigned __int16)a2 < 0x10u );
                                    if ( (_WORD)a2 )
                                    {
                                      v20 = RtlDuplicateUnicodeString(1u, &StringIn, (PUNICODE_STRING)(v4 + 120));
                                      goto LABEL_90;
                                    }
                                  }
                                }
                              }
                              else
                              {
                                a3 = 16LL;
                                if ( DWORD2(v25) >= 0x10 )
                                {
                                  a2 = 0LL;
                                  SourceString.Buffer = (char *)Guid;
                                  SourceString.Length = 0;
                                  SourceString.MaximumLength = 16;
                                  do
                                  {
                                    if ( !*((_BYTE *)&Guid->Data1 + (unsigned __int16)a2) )
                                    {
                                      break;
                                    }
                                    LOWORD(a2) = (_WORD)a2 + 1;
                                    SourceString.Length = (unsigned __int16)a2;
                                  }
                                  while ( (unsigned __int16)a2 < 0x10u );
                                  v3 = v34;
                                  if ( (_WORD)a2 )
                                  {
                                    v20 = RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v4 + 120), &SourceString, 1u);
                                    goto LABEL_90;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      else
                      {
                        v13 = *(_QWORD *)(v4 + 104) - *(_QWORD *)&GUID_NULL.Data1;
                        if ( !v13 )
                        {
                          v13 = *(_QWORD *)(v4 + 112) - *(_QWORD *)GUID_NULL.Data4;
                        }
                        if ( !v13 )
                        {
                          v7 = AMLIEvalPkgDataElement(a1, i, (__int64)&v24);
                          if ( v7 < 0 )
                          {
                            break;
                          }
                          if ( WORD1(v24) == 3 && DWORD2(v25) >= 0x10 )
                          {
                            *(GUID *)(v4 + 104) = *Guid;
                          }
                        }
                      }
                    }
                    else if ( (*(_BYTE *)(v4 + 52) & 0x1F) == 0 )
                    {
                      v7 = AMLIEvalPkgDataElement(a1, i, (__int64)&v24);
                      if ( v7 < 0 )
                      {
                        break;
                      }
                      if ( WORD1(v24) == 3 && DWORD2(v25) >= 0x10 )
                      {
                        *(GUID *)(v4 + 52) = *Guid;
                      }
                    }
                  }
                  else if ( (*(_BYTE *)(v4 + 36) & 0x1F) == 0 )
                  {
                    v7 = AMLIEvalPkgDataElement(a1, i, (__int64)&v24);
                    if ( v7 < 0 )
                    {
                      break;
                    }
                    if ( WORD1(v24) == 3 && DWORD2(v25) >= 0x10 )
                    {
                      *(GUID *)(v4 + 36) = *Guid;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_92:
  if ( v33 )
  {
    AMLIFreeDataBuffs((__int64)v32, (__int64)a2, (void *)a3);
  }
  if ( v31 )
  {
    AMLIFreeDataBuffs((__int64)&v29, (__int64)a2, (void *)a3);
  }
  if ( Guid )
  {
    AMLIFreeDataBuffs((__int64)&v24, (__int64)a2, (void *)a3);
  }
  return (unsigned int)v7;
}
