/*
 * XREFs of Controller_SetDeviceDescription
 * Callers:
 *     Controller_WdfEvtDeviceSelfManagedIoInit
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     Controller_DriverInstalledDueToCompatibleIdMatch
 *     RootHub_GetHighestUsbVersionSupported
 *     RtlStringCbPrintfW
 *     RtlUnalignedStringCbLengthW
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

void __fastcall Controller_SetDeviceDescription(__int64 a1)
{
  BYTE *v2; // r12
  __int16 HighestUsbVersionSupported; // ax
  unsigned __int8 v4; // bl
  _QWORD *v5; // rax
  unsigned int v6; // ecx
  size_t v7; // rdx
  size_t v8; // rdx
  BYTE *Text; // r13
  size_t v10; // rax
  rsize_t v11; // r14
  size_t v12; // rdi
  PVOID v13; // rax
  __int64 v14; // rax
  PVOID Pool2; // r13
  size_t v16; // rbx
  _DEVICE_OBJECT *v17; // rax
  NTSTATUS v18; // eax
  unsigned int v19; // r14d
  char **v20; // rdi
  USHORT v21; // r9
  USHORT v22; // r9
  size_t v23; // rdx
  wchar_t *v24; // rax
  PMESSAGE_RESOURCE_ENTRY *MessageResourceEntry; // [rsp+28h] [rbp-99h]
  PVOID Size; // [rsp+30h] [rbp-91h]
  ULONG Sizea[2]; // [rsp+30h] [rbp-91h]
  PVOID Data; // [rsp+38h] [rbp-89h]
  int v29; // [rsp+40h] [rbp-81h]
  int v30; // [rsp+48h] [rbp-79h]
  int v31; // [rsp+50h] [rbp-71h]
  int v32; // [rsp+58h] [rbp-69h]
  unsigned __int8 v33; // [rsp+69h] [rbp-58h]
  size_t v34; // [rsp+70h] [rbp-51h] BYREF
  size_t pcbLength; // [rsp+78h] [rbp-49h] BYREF
  PMESSAGE_RESOURCE_ENTRY v36; // [rsp+80h] [rbp-41h] BYREF
  PMESSAGE_RESOURCE_ENTRY v37; // [rsp+88h] [rbp-39h] BYREF
  PVOID P; // [rsp+90h] [rbp-31h]
  size_t v39; // [rsp+98h] [rbp-29h] BYREF
  size_t v40; // [rsp+A0h] [rbp-21h]
  rsize_t MaxCount; // [rsp+A8h] [rbp-19h]
  _OWORD v42[3]; // [rsp+B0h] [rbp-11h] BYREF
  __int64 v43; // [rsp+E0h] [rbp+1Fh]
  int v44; // [rsp+E8h] [rbp+27h]

  v36 = 0LL;
  v42[0] = *(_OWORD *)L"@System32\\drivers\\usbxhci.sys";
  v37 = 0LL;
  v2 = 0LL;
  v44 = *(_DWORD *)L"s";
  v42[1] = *(_OWORD *)L"2\\drivers\\usbxhci.sys";
  v34 = 0LL;
  v42[2] = *(_OWORD *)L"s\\usbxhci.sys";
  v43 = *(_QWORD *)L"i.sys";
  if ( Controller_DriverInstalledDueToCompatibleIdMatch(a1) )
  {
    HighestUsbVersionSupported = RootHub_GetHighestUsbVersionSupported(*(_QWORD *)(a1 + 152));
    v4 = HighestUsbVersionSupported;
    v33 = HIBYTE(HighestUsbVersionSupported);
    if ( *(_DWORD *)(a1 + 244) == 1 )
    {
      v5 = &PciVendorIdTable;
      v6 = 0;
      while ( *(_WORD *)v5 != *(_WORD *)(a1 + 248) )
      {
        ++v6;
        v5 += 2;
        if ( v6 >= 0xB )
        {
          goto LABEL_8;
        }
      }
      v34 = v5[1];
    }
    else
    {
      v19 = 0;
      v20 = &AcpiVendorIdTable;
      while ( _stricmp(*v20, (const char *)(a1 + 304)) )
      {
        ++v19;
        v20 += 2;
        if ( v19 >= 5 )
        {
          goto LABEL_8;
        }
      }
      v34 = (size_t)v20[1];
    }
LABEL_8:
    if ( RtlFindMessage(g_UsbXhciDriverObject->DriverStart, 0xBu, 0, 0x40010001u, &v36) < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return;
      }
      v21 = 146;
    }
    else
    {
      v7 = v36->Length - 4LL;
      pcbLength = v7;
      if ( v7 > 0xFFFFFFFE )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return;
        }
        v21 = 147;
      }
      else
      {
        if ( RtlUnalignedStringCbLengthW((STRSAFE_PCUNZWCH)v36->Text, v7, &pcbLength) < 0 )
        {
          return;
        }
        v8 = pcbLength;
        Text = v36->Text;
        P = v36->Text;
        if ( pcbLength < 4
          || (v10 = pcbLength >> 1, *(_WORD *)&Text[2 * (pcbLength >> 1) - 2] != 10)
          || (v11 = v10 - 2, *(_WORD *)&Text[2 * v10 - 4] != 13) )
        {
LABEL_16:
          if ( v34 )
          {
            v14 = -1LL;
            do
            {
              ++v14;
            }
            while ( *(_WORD *)(v34 + 2 * v14) );
            v40 = v14;
            v39 = v8 + 112 + 2 * v14;
            Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v39, 'ICHX');
            if ( Pool2 )
            {
              v32 = *(unsigned __int8 *)(a1 + 321);
              v31 = *(unsigned __int8 *)(a1 + 320);
              v30 = v33;
              v29 = v4;
              Data = (PVOID)v34;
              Size = P;
              v16 = pcbLength + 2 * (v40 + 56);
              goto LABEL_21;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v22 = 149;
LABEL_43:
              WPP_RECORDER_SF_(
                *(PVOID *)(a1 + 72),
                2u,
                4u,
                v22,
                (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
            }
          }
          else
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_(
                *(PVOID *)(a1 + 72),
                4u,
                4u,
                0x96u,
                (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
            }
            if ( RtlFindMessage(g_UsbXhciDriverObject->DriverStart, 0xBu, 0, 0x40010002u, &v37) < 0 )
            {
              goto LABEL_26;
            }
            v23 = v37->Length - 4LL;
            v34 = v23;
            if ( v23 <= 0xFFFFFFFE )
            {
              if ( RtlUnalignedStringCbLengthW((STRSAFE_PCUNZWCH)v37->Text, v23, &v34) >= 0 )
              {
                v39 = v34 + 108 + pcbLength;
                Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v39, 'ICHX');
                if ( Pool2 )
                {
                  v2 = v37->Text;
                  if ( v34 >= 4 && *(_WORD *)&v2[2 * (v34 >> 1) - 2] == 10 )
                  {
                    MaxCount = (v34 >> 1) - 2;
                    if ( *(_WORD *)&v2[2 * MaxCount] == 13 )
                    {
                      v40 = v34 - 2;
                      v24 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v34 - 2, 'ICHX');
                      v2 = (BYTE *)v24;
                      if ( !v24 )
                      {
                        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                        {
                          WPP_RECORDER_SF_(
                            *(PVOID *)(a1 + 72),
                            2u,
                            4u,
                            0x99u,
                            (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
                        }
                        goto LABEL_24;
                      }
                      wcsncpy_s(v24, v40 >> 1, (const wchar_t *)v37->Text, MaxCount);
                    }
                  }
                  v32 = *(unsigned __int8 *)(a1 + 321);
                  v31 = *(unsigned __int8 *)(a1 + 320);
                  v30 = v33;
                  v29 = v4;
                  Data = v2;
                  Size = P;
                  v16 = pcbLength + 108 + v34;
LABEL_21:
                  LODWORD(MessageResourceEntry) = 1073807361;
                  if ( RtlStringCbPrintfW(
                         (NTSTRSAFE_PWSTR)Pool2,
                         v16,
                         L"%s,#%d;%s;(%s,%X.%X,%X.%X)",
                         v42,
                         MessageResourceEntry,
                         Size,
                         Data,
                         v29,
                         v30,
                         v31,
                         v32) >= 0
                    && RtlUnalignedStringCbLengthW((STRSAFE_PCUNZWCH)Pool2, v16, &v39) >= 0 )
                  {
                    v17 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 264))(
                                              WdfDriverGlobals,
                                              *(_QWORD *)a1);
                    v18 = IoSetDevicePropertyData(v17, &DEVPKEY_Device_FriendlyName, 0, 1u, 0x19u, v39 + 2, Pool2);
                    if ( v18 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      Sizea[0] = v18;
                      WPP_RECORDER_SF_d(
                        *(PVOID *)(a1 + 72),
                        3u,
                        4u,
                        0x9Au,
                        (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
                        *(_QWORD *)Sizea);
                    }
                  }
LABEL_24:
                  ExFreePoolWithTag(Pool2, 'ICHX');
                  if ( v2 )
                  {
                    ExFreePoolWithTag(v2, 'ICHX');
                  }
                  goto LABEL_26;
                }
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  v22 = 152;
                  goto LABEL_43;
                }
              }
            }
            else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v22 = 151;
              goto LABEL_43;
            }
          }
LABEL_26:
          if ( P )
          {
            ExFreePoolWithTag(P, 'ICHX');
          }
          return;
        }
        v12 = pcbLength - 2;
        v13 = ExAllocatePool2(POOL_FLAG_PAGED, pcbLength - 2, 'ICHX');
        P = v13;
        if ( v13 )
        {
          wcsncpy_s((wchar_t *)v13, v12 >> 1, (const wchar_t *)v36->Text, v11);
          v8 = pcbLength;
          goto LABEL_16;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return;
        }
        v21 = 148;
      }
    }
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, v21, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
  }
}
