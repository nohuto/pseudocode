/*
 * XREFs of ?GetDeviceObjectBooleanValue@CapabilityUtils@@YAJPEBGAEBU_DEVPROPKEY@@PEA_N@Z
 * Callers:
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     __security_check_cookie
 *     _Init_thread_footer
 *     _Init_thread_header
 */

__int64 __fastcall CapabilityUtils::GetDeviceObjectBooleanValue(
        CapabilityUtils *this,
        const unsigned __int16 *a2,
        const struct _DEVPROPKEY *a3,
        bool *a4)
{
  _QWORD *ThreadLocalStoragePointer; // rax
  __int64 v8; // rcx
  int ObjectProperties; // ebx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int128 v14; // xmm0
  int v15; // eax
  __int64 v16; // rax
  unsigned int v18; // [rsp+40h] [rbp-9h] BYREF
  __int64 v19; // [rsp+48h] [rbp-1h] BYREF
  __int64 v20[3]; // [rsp+50h] [rbp+7h] BYREF
  __int128 v21; // [rsp+68h] [rbp+1Fh] BYREF
  int v22; // [rsp+78h] [rbp+2Fh]
  int v23; // [rsp+7Ch] [rbp+33h]
  __int64 v24; // [rsp+80h] [rbp+37h]

  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  v18 = 0;
  v19 = 0LL;
  v8 = ThreadLocalStoragePointer[tls_index];
  LOBYTE(a3->fmtid.Data1) = 0;
  if ( dword_180555640 > *(_DWORD *)(v8 + 4) )
  {
    Init_thread_header(&dword_180555640, 4LL, a3, a4);
    if ( dword_180555640 == -1 )
    {
      dword_180554E74 = 0;
      qword_180554E78 = 0LL;
      *(DEVPROPKEY *)byte_180554E60 = DEVPKEY_Device_InstanceId;
      Init_thread_footer(&dword_180555640);
    }
  }
  ObjectProperties = DevGetObjectProperties(
                       1LL,
                       (__int64)this,
                       0LL,
                       1LL,
                       (__int64)byte_180554E60,
                       (__int64)&v18,
                       (__int64)&v19);
  if ( ObjectProperties >= 0 )
  {
    v10 = v18;
    v11 = v19;
    if ( v18 != 1 || *(_DWORD *)(v19 + 16) != 256 )
    {
      goto LABEL_22;
    }
    v12 = *(_QWORD *)v19 - *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1;
    if ( *(_QWORD *)v19 == *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1 )
    {
      v12 = *(_QWORD *)(v19 + 8) - *(_QWORD *)DEVPKEY_Device_InstanceId.fmtid.Data4;
    }
    if ( !v12 && *(_DWORD *)(v19 + 32) == 18 )
    {
      v13 = *(_QWORD *)(v19 + 40);
      memset(v20, 0, sizeof(v20));
      ObjectProperties = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (__int64)v20,
                           v13,
                           0xFFFFFFFFFFFFFFFFuLL);
      if ( ObjectProperties >= 0 )
      {
        v14 = *(_OWORD *)a2;
        v15 = *((_DWORD *)a2 + 4);
        v23 = 0;
        v24 = 0LL;
        v21 = v14;
        v22 = v15;
        DevFreeObjectProperties(v18, v19);
        v18 = 0;
        ObjectProperties = DevGetObjectProperties(3LL, v20[0], 0LL, 1LL, (__int64)&v21, (__int64)&v18, (__int64)&v19);
        if ( ObjectProperties >= 0 )
        {
          if ( v18 != 1 || *(_DWORD *)(v19 + 16) != *((_DWORD *)a2 + 4) )
          {
            goto LABEL_20;
          }
          v16 = *(_QWORD *)v19 - *(_QWORD *)a2;
          if ( *(_QWORD *)v19 == *(_QWORD *)a2 )
          {
            v16 = *(_QWORD *)(v19 + 8) - *((_QWORD *)a2 + 1);
          }
          if ( !v16 && *(_DWORD *)(v19 + 32) == 17 )
          {
            ObjectProperties = 0;
            LOBYTE(a3->fmtid.Data1) = **(_BYTE **)(v19 + 40) == 0xFF;
          }
          else
          {
LABEL_20:
            ObjectProperties = -2147418113;
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
      v10 = v18;
      v11 = v19;
    }
    else
    {
LABEL_22:
      ObjectProperties = -2147418113;
    }
    if ( v11 )
    {
      DevFreeObjectProperties(v10);
    }
  }
  return (unsigned int)ObjectProperties;
}
