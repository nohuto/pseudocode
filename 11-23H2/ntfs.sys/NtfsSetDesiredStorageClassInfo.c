/*
 * XREFs of NtfsSetDesiredStorageClassInfo
 * Callers:
 *     NtfsCommonSetInformation
 * Callees:
 *     NtfsSetDesiredStorageClass
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsSetDesiredStorageClassInfo(__int64 a1, PIRP a2, __int64 a3)
{
  _IRP *MasterIrp; // r9
  unsigned int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  LOBYTE(v7) = MasterIrp->Type;
  HIDWORD(v7) = *(_DWORD *)(&MasterIrp->Size + 1);
  v4 = NtfsSetDesiredStorageClass(a1, a3, (__int64)&v7);
  v5 = v4;
  if ( NtfsStatusDebugFlags
    && v4 != 294
    && v4
    && v4 - 298 > 1
    && v4 < 0xFFFFFFED
    && v4 != -1073741608
    && v4 != -1073741802
    && v4 != -1073741807
    && v4 + 2147483643 > 1
    && v4 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v4, 0x440049u);
  }
  return v5;
}
