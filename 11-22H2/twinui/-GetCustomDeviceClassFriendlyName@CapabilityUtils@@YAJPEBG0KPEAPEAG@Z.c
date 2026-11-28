/*
 * XREFs of ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x18036FAA4
 * Callers:
 *     ?GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z @ 0x180361EDC (-GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?GetDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x18036FFB0 (-GetDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C6A4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _Init_thread_footer @ 0x18009C6F0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18009C760 (_Init_thread_header.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18015C514 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?CheckForPackageInPrivilegedList@CapabilityUtils@@YAJPEBG0PEA_N@Z @ 0x18036F0DC (-CheckForPackageInPrivilegedList@CapabilityUtils@@YAJPEBG0PEA_N@Z.c)
 *     ?GetDeviceObjectBooleanValue@CapabilityUtils@@YAJPEBGAEBU_DEVPROPKEY@@PEA_N@Z @ 0x180370004 (-GetDeviceObjectBooleanValue@CapabilityUtils@@YAJPEBGAEBU_DEVPROPKEY@@PEA_N@Z.c)
 */

__int64 __fastcall CapabilityUtils::GetCustomDeviceClassFriendlyName(
        PCWSTR SourceString,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        _QWORD *a4)
{
  int ObjectProperties; // ebx
  ULONG v6; // r12d
  size_t v7; // rax
  WCHAR *v8; // rax
  WCHAR *v9; // r14
  bool *v10; // r9
  CapabilityUtils *v11; // rsi
  bool i; // zf
  _QWORD *ThreadLocalStoragePointer; // r15
  __int64 v14; // rbx
  __int64 v15; // r8
  bool *v16; // r9
  __int64 v17; // r15
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rax
  bool *v21; // r9
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rsi
  __int64 v26; // r9
  int v27; // eax
  _BYTE v29[24]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+60h] [rbp-A0h]
  __int64 v32; // [rsp+68h] [rbp-98h]
  LPCWSTR StringSid; // [rsp+70h] [rbp-90h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  GUID Guid; // [rsp+88h] [rbp-78h] BYREF
  GUID rguid; // [rsp+98h] [rbp-68h] BYREF
  OLECHAR sz[40]; // [rsp+B0h] [rbp-50h] BYREF

  StringSid = a2;
  ObjectProperties = 0;
  *a4 = 0LL;
  v6 = (unsigned int)a3;
  RtlInitUnicodeString(&DestinationString, SourceString);
  if ( RtlGUIDFromString(&DestinationString, &Guid) < 0 )
  {
    return (unsigned int)-2147024809;
  }
  else if ( CM_Get_Device_Interface_List_Size_ExW((PULONG)&v29[8], &Guid, 0LL, v6, 0LL) || *(_DWORD *)&v29[8] <= 1u )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v7 = 2LL * *(unsigned int *)&v29[8];
    if ( !is_mul_ok(*(unsigned int *)&v29[8], 2uLL) )
      v7 = -1LL;
    v8 = (WCHAR *)operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v8;
    if ( v8 )
    {
      if ( !CM_Get_Device_Interface_List_ExW(&Guid, 0LL, v8, *(ULONG *)&v29[8], v6, 0LL) )
      {
        *(_DWORD *)&v29[4] = 0;
        v11 = (CapabilityUtils *)v9;
        *(_QWORD *)&v29[16] = 0LL;
        for ( i = *v9 == 0; ; i = *(_WORD *)v11 == 0 )
        {
          if ( i )
            goto LABEL_53;
          ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
          v14 = (unsigned int)tls_index;
          v29[0] = 0;
          CapabilityUtils::GetDeviceObjectBooleanValue(
            v11,
            (const unsigned __int16 *)&DEVPKEY_Device_InLocalMachineContainer,
            (const struct _DEVPROPKEY *)v29,
            v10);
          if ( v29[0] )
          {
            ObjectProperties = -2147467259;
            if ( v6 != 1 )
              goto LABEL_53;
            v30 = 0LL;
            v31 = 0LL;
            v32 = 0LL;
            v25 = 0LL;
            if ( Windows::Internal::ResourceString::FindAndSize(
                   (HINSTANCE)&_ImageBase,
                   0x15CCu,
                   v15,
                   (const unsigned __int16 **)&StringSid,
                   (unsigned __int16 *)v29) )
            {
              v27 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)&v30,
                      (__int64)StringSid,
                      *(unsigned __int16 *)v29,
                      v26);
              v25 = v30;
              ObjectProperties = v27;
            }
            if ( ObjectProperties >= 0 )
            {
              v30 = 0LL;
              v32 = 0LL;
              v31 = 0LL;
              *a4 = v25;
            }
            goto LABEL_51;
          }
          if ( v6 == 1 )
          {
            v29[0] = 0;
            CapabilityUtils::GetDeviceObjectBooleanValue(
              v11,
              (const unsigned __int16 *)&DEVPKEY_Device_IsPresent,
              (const struct _DEVPROPKEY *)v29,
              v16);
            if ( v29[0] )
              break;
          }
          v17 = ThreadLocalStoragePointer[v14];
          if ( dword_180556678 > *(_DWORD *)(v17 + 4) )
          {
            Init_thread_header(&dword_180556678);
            if ( dword_180556678 == -1 )
            {
              dword_180555E34 = 0;
              qword_180555E38 = 0LL;
              *(DEVPROPKEY *)byte_180555E20 = DEVPKEY_Device_ContainerId;
              Init_thread_footer(&dword_180556678);
            }
          }
          ObjectProperties = DevGetObjectProperties(1LL, v11, 0LL, 1LL);
          if ( ObjectProperties >= 0 )
          {
            v18 = *(unsigned int *)&v29[4];
            v19 = *(_QWORD *)&v29[16];
            if ( *(_DWORD *)&v29[4] != 1 || *(_DWORD *)(*(_QWORD *)&v29[16] + 16LL) != 2 )
              goto LABEL_23;
            v20 = **(_QWORD **)&v29[16] - *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1;
            if ( **(_QWORD **)&v29[16] == *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1 )
              v20 = *(_QWORD *)(*(_QWORD *)&v29[16] + 8LL) - *(_QWORD *)DEVPKEY_Device_ContainerId.fmtid.Data4;
            if ( v20 || (ObjectProperties = 0, *(_DWORD *)(*(_QWORD *)&v29[16] + 32LL) != 13) )
LABEL_23:
              ObjectProperties = -2147418113;
            if ( ObjectProperties < 0 )
              goto LABEL_42;
            rguid = *(GUID *)*(_QWORD *)(*(_QWORD *)&v29[16] + 40LL);
            StringFromGUID2(&rguid, sz, 39);
            if ( dword_18055667C > *(_DWORD *)(v17 + 4) )
            {
              Init_thread_header(&dword_18055667C);
              if ( dword_18055667C == -1 )
              {
                dword_180555E54 = 0;
                qword_180555E58 = 0LL;
                *(DEVPROPKEY *)byte_180555E40 = DEVPKEY_NAME;
                Init_thread_footer(&dword_18055667C);
              }
            }
            v29[0] = 0;
            CapabilityUtils::CheckForPackageInPrivilegedList(
              StringSid,
              (const unsigned __int16 *)sz,
              (const unsigned __int16 *)v29,
              v21);
            v19 = *(_QWORD *)&v29[16];
            v18 = *(unsigned int *)&v29[4];
            if ( !v29[0] )
            {
              ObjectProperties = -2147467259;
LABEL_42:
              DevFreeObjectProperties(v18, v19);
              *(_DWORD *)&v29[4] = 0;
              goto LABEL_43;
            }
            DevFreeObjectProperties(*(unsigned int *)&v29[4], *(_QWORD *)&v29[16]);
            *(_DWORD *)&v29[4] = 0;
            ObjectProperties = DevGetObjectProperties(2LL, sz, 4LL, 1LL);
            if ( ObjectProperties >= 0 )
            {
              v18 = *(unsigned int *)&v29[4];
              v19 = *(_QWORD *)&v29[16];
              if ( *(_DWORD *)&v29[4] != 1 || *(_DWORD *)(*(_QWORD *)&v29[16] + 16LL) != 10 )
                goto LABEL_36;
              v22 = **(_QWORD **)&v29[16] - *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1;
              if ( **(_QWORD **)&v29[16] == *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1 )
                v22 = *(_QWORD *)(*(_QWORD *)&v29[16] + 8LL) - *(_QWORD *)DEVPKEY_NAME.fmtid.Data4;
              if ( v22 || (ObjectProperties = 0, *(_DWORD *)(*(_QWORD *)&v29[16] + 32LL) != 18) )
LABEL_36:
                ObjectProperties = -2147418113;
              if ( ObjectProperties >= 0 )
              {
                v23 = *(_QWORD *)(*(_QWORD *)&v29[16] + 40LL);
                v30 = 0LL;
                v31 = 0LL;
                v32 = 0LL;
                ObjectProperties = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                     (__int64)&v30,
                                     v23,
                                     0xFFFFFFFFFFFFFFFFuLL,
                                     (__int64)v10);
                if ( ObjectProperties >= 0 )
                {
                  *a4 = v30;
                  v30 = 0LL;
                  v32 = 0LL;
                  v31 = 0LL;
                }
                DevFreeObjectProperties(*(unsigned int *)&v29[4], *(_QWORD *)&v29[16]);
LABEL_51:
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
                goto LABEL_53;
              }
              goto LABEL_42;
            }
          }
LABEL_43:
          v24 = -1LL;
          do
            ++v24;
          while ( *((_WORD *)v11 + v24) );
          v11 = (CapabilityUtils *)((char *)v11 + 2 * v24 + 2);
        }
      }
      ObjectProperties = -2147467259;
LABEL_53:
      operator delete(v9);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)ObjectProperties;
}
