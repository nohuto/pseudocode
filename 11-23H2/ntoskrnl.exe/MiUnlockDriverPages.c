/*
 * XREFs of MiUnlockDriverPages
 * Callers:
 *     MiApplyDriverHotPatch
 *     MiApplySingleSessionPatch
 *     MiCompleteSecureDriverLoad
 *     MiUnapplyDriverHotPatch
 *     MiUnlockAndFreeDvPatchImage
 *     MiUnlockEntireDriver
 *     MmReapplyBootPatchImports
 *     MmWriteSystemImageTracepoint
 * Callees:
 *     ExFreePoolWithTag
 *     KeReservePrivilegedPages
 *     MiGetPteAddress
 *     MiUnlockCodePage
 *     RtlFindSetBitsEx
 */

void __fastcall MiUnlockDriverPages(_RTL_BITMAP_EX *a1)
{
  unsigned __int64 *Buffer; // rcx
  unsigned __int64 *v3; // rcx
  unsigned __int64 *v4; // rcx
  unsigned __int64 SizeOfBitMap; // rdi
  __int64 PteAddress; // r14
  ULONG64 SetBits; // rax
  signed __int64 **p_Buffer; // rdi
  unsigned __int64 v9; // rbp

  Buffer = a1[3].Buffer;
  if ( Buffer )
  {
    ExFreePoolWithTag(Buffer, 0);
    a1[3].Buffer = 0LL;
  }
  v3 = a1[4].Buffer;
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
    a1[4].Buffer = 0LL;
  }
  v4 = a1[5].Buffer;
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
    a1[5].Buffer = 0LL;
  }
  if ( a1[2].Buffer )
  {
    SizeOfBitMap = a1->SizeOfBitMap;
    if ( (a1[6].SizeOfBitMap & 1) != 0 )
    {
      KeReservePrivilegedPages(0LL, *(_QWORD *)(SizeOfBitMap + 48), 0, 2u);
    }
    PteAddress = MiGetPteAddress(*(_QWORD *)(SizeOfBitMap + 48));
    SetBits = RtlFindSetBitsEx(a1 + 2, 1uLL, 0LL);
    p_Buffer = (signed __int64 **)&a1[2].Buffer;
    while ( 1 )
    {
      v9 = SetBits;
      if ( SetBits == -1LL )
      {
        break;
      }
      MiUnlockCodePage(PteAddress + 8 * SetBits, PteAddress + 8 * SetBits, (LODWORD(a1[6].SizeOfBitMap) >> 1) & 1);
      _bittestandreset64(*p_Buffer, v9);
      SetBits = RtlFindSetBitsEx(a1 + 2, 1uLL, v9);
    }
    ExFreePoolWithTag(*p_Buffer, 0);
    *p_Buffer = 0LL;
  }
}
