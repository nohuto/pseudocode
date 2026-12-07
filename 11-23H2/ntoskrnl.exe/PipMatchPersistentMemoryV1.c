/*
 * XREFs of PipMatchPersistentMemoryV1
 * Callers:
 *     PipEnumeratePersistedMemoryCallback
 *     PipGetPersistentMemory
 * Callees:
 *     ExFreePoolWithTag
 *     PipGetDeviceObjectLocation
 *     PnpCompareMultiSz
 */

__int64 __fastcall PipMatchPersistentMemoryV1(ULONG_PTR a1, __int64 a2, char a3, _BYTE *a4)
{
  PVOID v4; // rbx
  int DeviceObjectLocation; // eax
  unsigned int v8; // edi
  unsigned int v10; // [rsp+40h] [rbp+8h] BYREF
  PVOID P; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0;
  v4 = 0LL;
  P = 0LL;
  *a4 = 0;
  if ( !a1 )
  {
    if ( !a3 && *(_DWORD *)(a2 + 4) )
    {
      goto LABEL_9;
    }
    goto LABEL_8;
  }
  if ( *(_DWORD *)(a2 + 4) )
  {
    DeviceObjectLocation = PipGetDeviceObjectLocation(a1, &v10, (__int64 **)&P);
    v4 = P;
    v8 = DeviceObjectLocation;
    if ( DeviceObjectLocation < 0 )
    {
      goto LABEL_10;
    }
    if ( PnpCompareMultiSz((PCWCH)P, (PCWCH)(a2 + 16), 0) )
    {
LABEL_8:
      *a4 = 1;
    }
  }
LABEL_9:
  v8 = 0;
LABEL_10:
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'apnP');
  }
  return v8;
}
