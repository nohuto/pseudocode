/*
 * XREFs of PiDcHandleDeviceEvent
 * Callers:
 *     PiDcHandleObjectEvent
 * Callees:
 *     __security_check_cookie
 *     _PnpGetObjectProperty
 *     _PnpStringFromGuid
 *     PiDcContainerRequiresConfiguration
 *     RtlLookupElementGenericTableAvl
 */

__int64 __fastcall PiDcHandleDeviceEvent(__int64 a1)
{
  int ObjectProperty; // ebx
  unsigned int v2; // esi
  __int64 v4; // r14
  __int128 v5; // xmm0
  _DWORD *v6; // rax
  _DWORD *v7; // r15
  __int64 v9; // [rsp+68h] [rbp-59h] BYREF
  ULONG v10; // [rsp+70h] [rbp-51h] BYREF
  __int128 Buffer; // [rsp+78h] [rbp-49h] BYREF
  __int64 v12; // [rsp+88h] [rbp-39h]
  __int128 v13; // [rsp+90h] [rbp-31h] BYREF
  wchar_t Str2[40]; // [rsp+A8h] [rbp-19h] BYREF

  ObjectProperty = 0;
  v10 = 0;
  HIDWORD(v9) = 0;
  v2 = 0;
  LOBYTE(v9) = 0;
  v13 = 0LL;
  v12 = 0LL;
  Buffer = 0LL;
  if ( *(_DWORD *)(a1 + 76) )
  {
    while ( 1 )
    {
      v4 = 32LL * v2;
      v5 = *(_OWORD *)(v4 + a1 + 80);
      LODWORD(v12) = *(_DWORD *)(v4 + a1 + 96);
      Buffer = v5;
      v6 = RtlLookupElementGenericTableAvl(&PiDcUpdateProperties, &Buffer);
      v7 = v6;
      if ( !*(_DWORD *)(v4 + a1 + 100) && !*(_QWORD *)(v4 + a1 + 104) && v6 )
      {
        break;
      }
      if ( ++v2 >= *(_DWORD *)(a1 + 76) )
      {
        return (unsigned int)ObjectProperty;
      }
    }
    ObjectProperty = PnpGetObjectProperty(
                       *(__int64 *)&PiPnpRtlCtx,
                       *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL),
                       1LL,
                       0LL,
                       0LL,
                       (__int64)&DEVPKEY_Device_ContainerId,
                       (int *)&v9 + 1,
                       (__int64 *)&v13,
                       16,
                       &v10,
                       0);
    if ( ObjectProperty >= 0 && HIDWORD(v9) == 13 && v10 == 16 )
    {
      ObjectProperty = PnpStringFromGuid((int *)&v13, Str2);
      if ( ObjectProperty >= 0 )
      {
        ObjectProperty = PnpGetObjectProperty(
                           *(__int64 *)&PiPnpRtlCtx,
                           (__int64)Str2,
                           5LL,
                           0LL,
                           0LL,
                           (__int64)&DEVPKEY_DeviceContainer_IsLocalMachine,
                           (int *)&v9 + 1,
                           &v9,
                           1,
                           &v10,
                           0);
        if ( ObjectProperty >= 0 && HIDWORD(v9) == 17 && v10 == 1 && ((_BYTE)v9 != 0xFF || (v7[5] & 1) != 0) )
        {
          return (unsigned int)PiDcContainerRequiresConfiguration(Str2);
        }
      }
    }
  }
  return (unsigned int)ObjectProperty;
}
