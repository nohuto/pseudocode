/*
 * XREFs of AcpiPccRingDoorbell
 * Callers:
 *     AcpiPccExecuteCommandAsync
 * Callees:
 *     AcpiPccLockSubspace
 *     AcpiPccUnlockSubspace
 *     AcpiPccUpdateDoorbellRegister
 *     AcpiPccUpdateSciRefCount
 */

__int64 __fastcall AcpiPccRingDoorbell(__int64 a1, __int64 a2)
{
  unsigned int v3; // ecx
  int v4; // edx
  __int64 v5; // rcx
  KIRQL v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0;
  AcpiPccLockSubspace(a2, &v7);
  v3 = *(_DWORD *)(a2 + 8);
  *(_DWORD *)(a2 + 776) = 0;
  v4 = (v3 >> 1) & 0xF;
  if ( ((v4 - 7) & 0xFFFFFFF9) == 0 && v4 != 13 )
  {
    *(_DWORD *)(a2 + 8) = v3 ^ ((unsigned __int8)v3 ^ (unsigned __int8)(2 * (v3 >> 1) - 2)) & 0x1E;
  }
  _InterlockedExchange((volatile __int32 *)(a2 + 560), 1);
  AcpiPccUnlockSubspace(a2, v7);
  AcpiPccUpdateSciRefCount(a2, 1);
  AcpiPccUpdateDoorbellRegister(v5);
  return KeSetTimer2(a2 + 568, -10LL * *(unsigned int *)(a2 + 24), 0LL, 0LL);
}
