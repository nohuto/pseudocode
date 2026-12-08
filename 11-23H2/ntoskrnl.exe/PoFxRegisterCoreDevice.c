/*
 * XREFs of PoFxRegisterCoreDevice
 * Callers:
 *     HalpDmaInitPowerManagement
 *     HalpInterruptInitPowerManagement
 *     HalpTimerInitPowerManagement
 *     PoFxRegisterDebugger
 * Callees:
 *     ExFreePoolWithTag
 *     memset
 *     PopFxConvertV1Components
 *     PopFxInsertDevice
 *     PopFxRegisterDeviceWorker
 */

__int64 __fastcall PoFxRegisterCoreDevice(UNICODE_STRING *a1, __int64 a2, _QWORD *a3)
{
  char *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // ebx
  __int128 v11[5]; // [rsp+50h] [rbp-58h] BYREF
  _QWORD *v12; // [rsp+B0h] [rbp+8h] BYREF

  v12 = 0LL;
  if ( a1 && *(_DWORD *)a2 == 1 && *(_QWORD *)(a2 + 24) )
  {
    v6 = PopFxConvertV1Components((PO_FX_COMPONENT_V1 *)(a2 + 48), *(_DWORD *)(a2 + 4));
    if ( v6 )
    {
      memset(v11, 0, sizeof(v11));
      v11[0] = *(_OWORD *)(a2 + 8);
      *(_QWORD *)&v11[1] = *(_QWORD *)(a2 + 32);
      *(_QWORD *)&v11[3] = *(_QWORD *)(a2 + 24);
      v9 = PopFxRegisterDeviceWorker(
             0LL,
             a1,
             v11,
             (__int64)v6,
             *(_DWORD *)(a2 + 4),
             *(_QWORD *)(a2 + 40),
             0,
             0LL,
             (ULONG_PTR *)&v12);
      if ( v9 < 0 )
      {
        v12 = 0LL;
      }
      else
      {
        PopFxInsertDevice(v8, v7, v12);
        v9 = 0;
      }
      ExFreePoolWithTag(v6, 'MXFP');
    }
    else
    {
      v9 = -1073741670;
    }
  }
  else
  {
    v9 = -1073741811;
  }
  *a3 = v12;
  return (unsigned int)v9;
}
