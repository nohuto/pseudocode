/*
 * XREFs of ACPIAmliEvaluateDsm
 * Callers:
 *     ACPIEvaluateDsmEmcaMethodOnRootBus
 *     AcpiEvaluateDsmMethodOnPciRootBus
 *     ACPIFanPrepareImpactZoneSupport
 *     ACPIFanSetTripPoints
 *     ACPIPepInitializePlatformNotificationSupport
 *     ACPIPepPlatformEntryExitNotify
 *     AcpiQueryPciDeviceChassisLabel
 *     ACPIThermalGetSensorDevice
 *     ACPIThermalStartDevice
 *     ACPIThermalWorker
 *     PnpiUpdateForceActiveBothInterrupts
 * Callees:
 *     AMLIDereferenceHandleEx
 *     AMLIEvalNameSpaceObject
 *     AMLIGetNamedChild
 */

__int64 __fastcall ACPIAmliEvaluateDsm(
        _QWORD *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        _DWORD *a5,
        _QWORD *a6)
{
  __int64 v7; // r14
  __int64 v8; // rbx
  __int64 *v9; // rbp
  int v10; // ebx
  _DWORD *Pool2; // rsi
  _WORD *v12; // rdi
  int v13; // eax

  v7 = a4;
  v8 = a3;
  v9 = AMLIGetNamedChild(a1, 1297302623);
  if ( v9 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xA0uLL, 'ApcA');
    if ( Pool2 )
    {
      v12 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'RpcA');
      if ( v12 )
      {
        Pool2[6] = 16;
        *((_WORD *)Pool2 + 1) = 3;
        *((_QWORD *)Pool2 + 4) = a2;
        *((_QWORD *)Pool2 + 7) = v8;
        *((_QWORD *)Pool2 + 12) = v7;
        *((_WORD *)Pool2 + 21) = 1;
        *((_WORD *)Pool2 + 41) = 1;
        *((_WORD *)Pool2 + 61) = 4;
        if ( *a5 )
        {
          v13 = 40 * *a5 + 8;
        }
        else
        {
          v13 = 48;
        }
        *((_QWORD *)Pool2 + 19) = a5;
        Pool2[36] = v13;
        v10 = AMLIEvalNameSpaceObject(v9, (__int64)v12, 4u, Pool2);
        if ( v10 >= 0 )
        {
          if ( (_DWORD)v7 || v12[1] == 3 )
          {
            *a6 = v12;
            v10 = 0;
          }
          else
          {
            v10 = -1073741823;
          }
        }
      }
      else
      {
        v10 = -1073741670;
      }
      ExFreePoolWithTag(Pool2, 'ApcA');
      if ( v10 < 0 && v12 )
      {
        ExFreePoolWithTag(v12, 'RpcA');
      }
    }
    else
    {
      v10 = -1073741670;
    }
    AMLIDereferenceHandleEx((volatile signed __int32 *)v9);
  }
  else
  {
    return (unsigned int)-1073741772;
  }
  return (unsigned int)v10;
}
