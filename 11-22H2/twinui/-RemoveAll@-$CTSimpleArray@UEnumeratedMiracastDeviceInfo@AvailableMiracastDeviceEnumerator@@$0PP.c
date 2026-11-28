/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PPPPPPPO@V?$CTPolicyLocalMem@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardCompareHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardMergeHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@@@QEAAXXZ @ 0x18038584C
 * Callers:
 *     ??1AvailableMiracastDeviceEnumerator@@UEAA@XZ @ 0x1803846B8 (--1AvailableMiracastDeviceEnumerator@@UEAA@XZ.c)
 *     ?Shutdown@AvailableMiracastDeviceEnumerator@@UEAAXXZ @ 0x1803875C0 (-Shutdown@AvailableMiracastDeviceEnumerator@@UEAAXXZ.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1802B62A4 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ??_GEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAAPEAXI@Z @ 0x180384830 (--_GEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAAPEAXI@Z.c)
 */

_BOOL8 __fastcall CTSimpleArray<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo,4294967294,CTPolicyLocalMem<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardCompareHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardMergeHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>>::RemoveAll(
        __int64 a1)
{
  unsigned __int64 *v1; // rdi
  unsigned __int64 v3; // rbp
  __int64 v4; // rsi
  _BOOL8 result; // rax

  v1 = (unsigned __int64 *)(a1 + 8);
  if ( *(_QWORD *)a1 )
  {
    v3 = 0LL;
    if ( *v1 )
    {
      v4 = 0LL;
      do
      {
        AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo::`scalar deleting destructor'((AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo *)(v4 + *(_QWORD *)a1));
        ++v3;
        v4 += 24LL;
      }
      while ( v3 < *v1 );
    }
    result = CTContainer_PolicyLocalMem::DestroyMem(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *v1 = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  return result;
}
