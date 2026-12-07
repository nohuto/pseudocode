/*
 * XREFs of ACPIBuildMissingChildren
 * Callers:
 *     ACPIDetectFilterDevices
 *     ACPIDetectPdoDevices
 * Callees:
 *     AMLIGetFirstChild
 *     AMLIIterateSiblingsNext
 *     OSNotifyCreateDevice
 *     OSNotifyCreateOperationRegion
 *     OSNotifyCreateProcessor
 *     OSNotifyCreateThermalZone
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall ACPIBuildMissingChildren(__int64 a1)
{
  volatile signed __int32 *i; // rax
  __int64 v2; // rax
  int Device; // eax
  volatile signed __int32 *v4; // rbx
  __int64 v6; // [rsp+28h] [rbp-20h]
  __int64 v7; // [rsp+30h] [rbp-18h]

  if ( !_bittest64((const signed __int64 *)(a1 + 8), 0x33u) )
  {
    for ( i = AMLIGetFirstChild(*(_QWORD **)(a1 + 760)); ; i = (volatile signed __int32 *)AMLIIterateSiblingsNext(v4) )
    {
      v4 = i;
      if ( !i )
      {
        return 0LL;
      }
      v2 = *(_QWORD *)i;
      if ( !*(_QWORD *)(*(_QWORD *)v4 + 104LL) )
      {
        switch ( *(_WORD *)(v2 + 66) )
        {
          case 6:
            Device = OSNotifyCreateDevice((__int64)v4, 0x20000000000uLL);
            break;
          case 0xA:
            Device = OSNotifyCreateOperationRegion((__int64)v4);
            break;
          case 0xC:
            Device = OSNotifyCreateProcessor(v4, 0x20000000000uLL);
            break;
          case 0xD:
            Device = OSNotifyCreateThermalZone(v4, 0x20000000000uLL);
            break;
          default:
            continue;
        }
        if ( Device < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v7) = (_DWORD)v4;
          LODWORD(v6) = Device;
          WPP_RECORDER_SF_DD(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x16u,
            0x18u,
            &WPP_a0f908b75b693eaadb9088735086d97e_Traceguids,
            v6,
            v7);
        }
      }
    }
  }
  return 0LL;
}
