/*
 * XREFs of MiUpdatePageAttributeStamp
 * Callers:
 *     MiCopyHeaderIfResident
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MiAcquirePageListLock
 *     MiCheckSlabPfnBitmap
 *     MiDetermineModifiedPageListHead
 *     MiGetPfnPriority
 *     MiGetSlabAllocatorStandbyList
 *     MiReleasePageListLock
 *     MiSearchNumaNodeTable
 *     MiSetPfnTbFlushStamp
 */

void __fastcall MiUpdatePageAttributeStamp(__int64 a1)
{
  unsigned __int64 v2; // r8
  __int64 v3; // rcx
  __int64 v4; // rsi
  __int64 v5; // rdi
  __int64 SlabAllocatorStandbyList; // rax
  signed __int32 v7[8]; // [rsp+0h] [rbp-A8h] BYREF
  _BYTE v8[112]; // [rsp+20h] [rbp-88h] BYREF

  memset(v8, 0, 0x68uLL);
  if ( !*(_WORD *)(a1 + 32) )
  {
    v2 = *(_QWORD *)(a1 + 40);
    v3 = (v2 >> 43) & 0x3FF;
    v4 = *(_QWORD *)(qword_140C67488 + 8 * v3);
    v5 = *(_QWORD *)(v4 + 8LL * (*(_BYTE *)(a1 + 34) & 7) + 6824);
    if ( (*(_BYTE *)(a1 + 34) & 7) == 2 )
    {
      if ( (v2 & 0x20000000000000LL) != 0 )
      {
        _InterlockedOr(v7, 0);
        MiSetPfnTbFlushStamp(a1, KiTbFlushTimeStamp, 1);
        return;
      }
      if ( (unsigned int)MiCheckSlabPfnBitmap(a1, 1LL, 0) && _bittest64((const signed __int64 *)(a1 + 40), 0x3Bu) )
      {
        SlabAllocatorStandbyList = MiGetSlabAllocatorStandbyList(a1, 0);
LABEL_15:
        v5 = SlabAllocatorStandbyList;
        goto LABEL_6;
      }
      v5 = v4 + 88LL * (unsigned int)MiGetPfnPriority(a1) + 2944;
    }
    else if ( *(_DWORD *)(v5 + 8) == 3 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x400LL) == 0 )
      {
        SlabAllocatorStandbyList = MiDetermineModifiedPageListHead(a1, *(_QWORD *)(qword_140C67488 + 8 * v3), 0);
        goto LABEL_15;
      }
      v5 = 88LL * *((unsigned int *)MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * ((a1 + 0x220000000000LL) >> 4)) + 2)
         + v4
         + 5312;
    }
LABEL_6:
    MiAcquirePageListLock(v5, a1, 1, (__int64)v8);
    _InterlockedOr(v7, 0);
    *(_QWORD *)(a1 + 24) ^= (*(_QWORD *)(a1 + 24) ^ ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59)) & 0x3800000000000000LL;
    MiReleasePageListLock(v5, (__int64)v8);
  }
}
