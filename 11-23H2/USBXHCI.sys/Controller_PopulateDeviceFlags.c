/*
 * XREFs of Controller_PopulateDeviceFlags
 * Callers:
 *     Controller_Create
 *     Controller_WdfEvtDeviceSelfManagedIoInit
 * Callees:
 *     Controller_IsSecureDevice
 *     Controller_PopulateDeviceFlagsFromACPI
 *     Controller_PopulateDeviceFlagsFromKse
 *     Controller_PopulateDeviceFlagsFromRegistry
 *     Controller_PopulateRegistryOverrideForSetMultiTTBitFlag
 *     Controller_PopulateTestRegistrySettings
 *     WPP_RECORDER_SF_di
 */

int __fastcall Controller_PopulateDeviceFlags(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  unsigned int v5; // edi
  __int16 v6; // ax
  __int64 v7; // rsi
  _UNKNOWN **v8; // rax
  __int16 v9; // ax
  __int64 v10; // rcx
  int v12; // [rsp+20h] [rbp-28h]

  Controller_PopulateDeviceFlagsFromKse(a1, a2, a3);
  Controller_PopulateDeviceFlagsFromRegistry((__int64 *)a1, 2);
  Controller_PopulateDeviceFlagsFromRegistry((__int64 *)a1, 1);
  Controller_PopulateDeviceFlagsFromACPI(a1);
  Controller_PopulateRegistryOverrideForSetMultiTTBitFlag(a1);
  Controller_PopulateTestRegistrySettings(a1);
  v5 = 0;
  if ( Controller_IsSecureDevice(a1) )
  {
    *(_QWORD *)(a1 + 336) |= 0x20080uLL;
  }
  if ( !*(_BYTE *)(a1 + 633) )
  {
    *(_QWORD *)(a1 + 344) &= ~1uLL;
  }
  v6 = *(_WORD *)(a1 + 248);
  *(_QWORD *)(a1 + 352) = 0LL;
  switch ( v6 )
  {
    case 7027:
      v9 = *(_WORD *)(a1 + 252);
      if ( v9 == 4105 )
      {
        *(_QWORD *)(a1 + 352) = 2LL;
      }
      else if ( v9 == 4352 && *(_BYTE *)(a1 + 256) == 16 )
      {
        *(_QWORD *)(a1 + 352) = 1LL;
      }
      break;
    case 7023:
      if ( *(_WORD *)(a1 + 252) == 28707 )
      {
        *(_QWORD *)(a1 + 352) = 12LL;
      }
      break;
    case 6945:
      v10 = 0LL;
      if ( (unsigned __int16)(*(_WORD *)(a1 + 252) - 4160) <= 2u )
      {
        v10 = 16LL;
      }
      *(_QWORD *)(a1 + 352) = v10;
      break;
  }
  v7 = a1 + 336;
  do
  {
    v8 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v8) = WPP_RECORDER_SF_di(*(PVOID *)(a1 + 72), 4u, v4, 0xABu, v12);
    }
    ++v5;
    v7 += 8LL;
  }
  while ( v5 < 2 );
  return (int)v8;
}
