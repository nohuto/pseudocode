/*
 * XREFs of RIMUnRegisterForInputDeviceTypeClassNotifications
 * Callers:
 *     _lambda_e01a74845eb5856ba032dc9cd6fa71ed_::operator()
 *     RIMDirectStopDeviceClassNotifications
 *     RIMRemoveInputOfType
 *     RIMUnregisterForInput
 * Callees:
 *     DeviceTypeToRimInputType
 */

__int64 __fastcall RIMUnRegisterForInputDeviceTypeClassNotifications(__int64 a1, unsigned int a2)
{
  __int64 v3; // rbp
  __int64 v5; // rbx

  v3 = a2;
  if ( ((unsigned int)DeviceTypeToRimInputType(a2) & *(_DWORD *)(a1 + 84)) != 0
    && *(_QWORD *)(a1 + 8 * v3 + 224)
    && !*(_DWORD *)(a1 + 4 * v3 + 296) )
  {
    v5 = *(_QWORD *)(a1 + 8 * v3 + 312);
    *(_QWORD *)(v5 + 88) = a1;
    *(_DWORD *)(*(_QWORD *)(a1 + 8 * v3 + 312) + 96LL) = v3;
    KeInitializeApc(v5, (__int64)KeGetCurrentThread());
    KeInsertQueueApc(v5, v5, 0LL, 0LL);
    *(_DWORD *)(a1 + 4 * v3 + 296) = 1;
  }
  return 0LL;
}
