/*
 * XREFs of ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z
 * Callers:
 *     ?GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z
 *     ?GetDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?CheckForPackageInPrivilegedList@CapabilityUtils@@YAJPEBG0PEA_N@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 *     ?GetDeviceObjectBooleanValue@CapabilityUtils@@YAJPEBGAEBU_DEVPROPKEY@@PEA_N@Z
 *     __security_check_cookie
 *     _Init_thread_footer
 *     _Init_thread_header
 */

__int64 __fastcall CapabilityUtils::GetCustomDeviceClassFriendlyName(
        PCWSTR SourceString,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        _QWORD *a4)
{
  int v4; // ebx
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
  int ObjectProperties; // eax
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rax
  bool *v23; // r9
  int v24; // eax
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rsi
  int v29; // eax
  _BYTE v31[24]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A0h]
  __int64 v34; // [rsp+68h] [rbp-98h]
  LPCWSTR StringSid; // [rsp+70h] [rbp-90h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  GUID Guid; // [rsp+88h] [rbp-78h] BYREF
  GUID rguid; // [rsp+98h] [rbp-68h] BYREF
  OLECHAR sz[40]; // [rsp+B0h] [rbp-50h] BYREF

  StringSid = a2;
  v4 = 0;
  *a4 = 0LL;
  v6 = (unsigned int)a3;
  RtlInitUnicodeString(&DestinationString, SourceString);
  if ( RtlGUIDFromString(&DestinationString, &Guid) < 0 )
  {
    return (unsigned int)-2147024809;
  }
  else if ( CM_Get_Device_Interface_List_Size_ExW((PULONG)&v31[8], &Guid, 0LL, v6, 0LL) || *(_DWORD *)&v31[8] <= 1u )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v7 = 2LL * *(unsigned int *)&v31[8];
    if ( !is_mul_ok(*(unsigned int *)&v31[8], 2uLL) )
    {
      v7 = -1LL;
    }
    v8 = (WCHAR *)operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v8;
    if ( v8 )
    {
      if ( !CM_Get_Device_Interface_List_ExW(&Guid, 0LL, v8, *(ULONG *)&v31[8], v6, 0LL) )
      {
        *(_DWORD *)&v31[4] = 0;
        v11 = (CapabilityUtils *)v9;
        *(_QWORD *)&v31[16] = 0LL;
        for ( i = *v9 == 0; ; i = *(_WORD *)v11 == 0 )
        {
          if ( i )
          {
            goto LABEL_53;
          }
          ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
          v14 = (unsigned int)tls_index;
          v31[0] = 0;
          CapabilityUtils::GetDeviceObjectBooleanValue(
            v11,
            (const unsigned __int16 *)&DEVPKEY_Device_InLocalMachineContainer,
            (const struct _DEVPROPKEY *)v31,
            v10);
          if ( v31[0] )
          {
            v4 = -2147467259;
            if ( v6 != 1 )
            {
              goto LABEL_53;
            }
            v32 = 0LL;
            v33 = 0LL;
            v34 = 0LL;
            v28 = 0LL;
            if ( Windows::Internal::ResourceString::FindAndSize(
                   (HINSTANCE)&_ImageBase,
                   0x15CCu,
                   v15,
                   &StringSid,
                   (unsigned __int16 *)v31) )
            {
              v29 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)&v32,
                      (__int64)StringSid,
                      *(unsigned __int16 *)v31);
              v28 = v32;
              v4 = v29;
            }
            if ( v4 >= 0 )
            {
              v32 = 0LL;
              v34 = 0LL;
              v33 = 0LL;
              *a4 = v28;
            }
            goto LABEL_51;
          }
          if ( v6 == 1 )
          {
            v31[0] = 0;
            CapabilityUtils::GetDeviceObjectBooleanValue(
              v11,
              (const unsigned __int16 *)&DEVPKEY_Device_IsPresent,
              (const struct _DEVPROPKEY *)v31,
              v16);
            if ( v31[0] )
            {
              break;
            }
          }
          v17 = ThreadLocalStoragePointer[v14];
          if ( dword_180555638 > *(_DWORD *)(v17 + 4) )
          {
            Init_thread_header(&dword_180555638);
            if ( dword_180555638 == -1 )
            {
              dword_180554E34 = 0;
              qword_180554E38 = 0LL;
              *(DEVPROPKEY *)byte_180554E20 = DEVPKEY_Device_ContainerId;
              Init_thread_footer(&dword_180555638);
            }
          }
          ObjectProperties = DevGetObjectProperties(
                               1LL,
                               (__int64)v11,
                               0LL,
                               1LL,
                               (__int64)byte_180554E20,
                               (__int64)&v31[4],
                               (__int64)&v31[16]);
          v19 = 0LL;
          v4 = ObjectProperties;
          if ( ObjectProperties >= 0 )
          {
            v20 = *(unsigned int *)&v31[4];
            v21 = *(_QWORD *)&v31[16];
            if ( *(_DWORD *)&v31[4] != 1 || *(_DWORD *)(*(_QWORD *)&v31[16] + 16LL) != 2 )
            {
              goto LABEL_23;
            }
            v22 = **(_QWORD **)&v31[16] - *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1;
            if ( **(_QWORD **)&v31[16] == *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1 )
            {
              v22 = *(_QWORD *)(*(_QWORD *)&v31[16] + 8LL) - *(_QWORD *)DEVPKEY_Device_ContainerId.fmtid.Data4;
            }
            if ( v22 || (v4 = 0, *(_DWORD *)(*(_QWORD *)&v31[16] + 32LL) != 13) )
            {
LABEL_23:
              v4 = -2147418113;
            }
            if ( v4 < 0 )
            {
              goto LABEL_42;
            }
            rguid = *(GUID *)*(_QWORD *)(*(_QWORD *)&v31[16] + 40LL);
            StringFromGUID2(&rguid, sz, 39);
            if ( dword_18055563C > *(_DWORD *)(v17 + 4) )
            {
              Init_thread_header(&dword_18055563C);
              if ( dword_18055563C == -1 )
              {
                dword_180554E54 = 0;
                qword_180554E58 = 0LL;
                *(DEVPROPKEY *)byte_180554E40 = DEVPKEY_NAME;
                Init_thread_footer(&dword_18055563C);
              }
            }
            v31[0] = 0;
            CapabilityUtils::CheckForPackageInPrivilegedList(StringSid, sz, (unsigned __int16 *)v31, v23);
            v21 = *(_QWORD *)&v31[16];
            v20 = *(unsigned int *)&v31[4];
            if ( !v31[0] )
            {
              v4 = -2147467259;
LABEL_42:
              DevFreeObjectProperties(v20, v21, v19);
              *(_DWORD *)&v31[4] = 0;
              goto LABEL_43;
            }
            DevFreeObjectProperties(*(unsigned int *)&v31[4], *(_QWORD *)&v31[16]);
            *(_DWORD *)&v31[4] = 0;
            v24 = DevGetObjectProperties(
                    2LL,
                    (__int64)sz,
                    4LL,
                    1LL,
                    (__int64)byte_180554E40,
                    (__int64)&v31[4],
                    (__int64)&v31[16]);
            v19 = 0LL;
            v4 = v24;
            if ( v24 >= 0 )
            {
              v20 = *(unsigned int *)&v31[4];
              v21 = *(_QWORD *)&v31[16];
              if ( *(_DWORD *)&v31[4] != 1 || *(_DWORD *)(*(_QWORD *)&v31[16] + 16LL) != 10 )
              {
                goto LABEL_36;
              }
              v25 = **(_QWORD **)&v31[16] - *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1;
              if ( **(_QWORD **)&v31[16] == *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1 )
              {
                v25 = *(_QWORD *)(*(_QWORD *)&v31[16] + 8LL) - *(_QWORD *)DEVPKEY_NAME.fmtid.Data4;
              }
              if ( v25 || (v4 = 0, *(_DWORD *)(*(_QWORD *)&v31[16] + 32LL) != 18) )
              {
LABEL_36:
                v4 = -2147418113;
              }
              if ( v4 >= 0 )
              {
                v26 = *(_QWORD *)(*(_QWORD *)&v31[16] + 40LL);
                v32 = 0LL;
                v33 = 0LL;
                v34 = 0LL;
                v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)&v32,
                       v26,
                       0xFFFFFFFFFFFFFFFFuLL);
                if ( v4 >= 0 )
                {
                  *a4 = v32;
                  v32 = 0LL;
                  v34 = 0LL;
                  v33 = 0LL;
                }
                DevFreeObjectProperties(*(unsigned int *)&v31[4], *(_QWORD *)&v31[16]);
LABEL_51:
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
                goto LABEL_53;
              }
              goto LABEL_42;
            }
          }
LABEL_43:
          v27 = -1LL;
          do
          {
            ++v27;
          }
          while ( *((_WORD *)v11 + v27) );
          v11 = (CapabilityUtils *)((char *)v11 + 2 * v27 + 2);
        }
      }
      v4 = -2147467259;
LABEL_53:
      operator delete((__int64)v9);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v4;
}
