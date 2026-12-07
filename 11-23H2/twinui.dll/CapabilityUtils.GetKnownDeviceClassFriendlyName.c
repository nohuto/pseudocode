/*
 * XREFs of ?GetKnownDeviceClassFriendlyName@CapabilityUtils@@YAJPEBGPEAPEAG@Z
 * Callers:
 *     ?GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z
 *     ?GetDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     _Init_thread_footer
 *     _Init_thread_header
 */

__int64 __fastcall CapabilityUtils::GetKnownDeviceClassFriendlyName(
        CapabilityUtils *this,
        unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  _QWORD *ThreadLocalStoragePointer; // rax
  __int64 v5; // r8
  int ObjectProperties; // eax
  __int64 v8; // rdx
  int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h]
  __int64 v16; // [rsp+50h] [rbp-10h]
  unsigned int v17; // [rsp+78h] [rbp+18h] BYREF
  __int64 v18; // [rsp+80h] [rbp+20h] BYREF

  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  v5 = (unsigned int)tls_index;
  *(_QWORD *)a2 = 0LL;
  if ( dword_180555634 > *(_DWORD *)(ThreadLocalStoragePointer[v5] + 4LL) )
  {
    Init_thread_header(&dword_180555634);
    if ( dword_180555634 == -1 )
    {
      dword_180554E14 = 0;
      qword_180554E18 = 0LL;
      *(DEVPROPKEY *)byte_180554E00 = DEVPKEY_DeviceInterfaceClass_Name;
      Init_thread_footer(&dword_180555634);
    }
  }
  v17 = 0;
  v18 = 0LL;
  ObjectProperties = DevGetObjectProperties(
                       4LL,
                       (__int64)this,
                       4LL,
                       1LL,
                       (__int64)byte_180554E00,
                       (__int64)&v17,
                       (__int64)&v18);
  v8 = v18;
  v9 = ObjectProperties;
  if ( ObjectProperties >= 0 )
  {
    if ( v17 != 1 || *(_DWORD *)(v18 + 16) != 3 )
    {
      goto LABEL_14;
    }
    v10 = *(_QWORD *)v18 - *(_QWORD *)&DEVPKEY_DeviceInterfaceClass_Name.fmtid.Data1;
    if ( *(_QWORD *)v18 == *(_QWORD *)&DEVPKEY_DeviceInterfaceClass_Name.fmtid.Data1 )
    {
      v10 = *(_QWORD *)(v18 + 8) - *(_QWORD *)DEVPKEY_DeviceInterfaceClass_Name.fmtid.Data4;
    }
    if ( !v10 && *(_DWORD *)(v18 + 32) == 18 )
    {
      v11 = *(_QWORD *)(v18 + 40);
      v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)&v14,
             v11,
             0xFFFFFFFFFFFFFFFFuLL);
      if ( v9 >= 0 )
      {
        v12 = v14;
        v14 = 0LL;
        v16 = 0LL;
        v15 = 0LL;
        *(_QWORD *)a2 = v12;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
      v8 = v18;
    }
    else
    {
LABEL_14:
      v9 = -2147467259;
    }
  }
  if ( v8 )
  {
    DevFreeObjectProperties(v17);
  }
  return (unsigned int)v9;
}
