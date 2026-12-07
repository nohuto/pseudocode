/*
 * XREFs of MiCheckVirtualAddress
 * Callers:
 *     MiCheckProtoAccess
 *     MiFindActualFaultingPte
 *     MiInPagePageTable
 *     MiIsFaultPteIntact
 *     MiResolveDemandZeroFault
 *     MiSystemFault
 *     MiTranslatePageForCopy
 *     MiUserFault
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     MiCheckUserVirtualAddress
 *     MiUnlockVadTree
 */

__int64 __fastcall MiCheckVirtualAddress(unsigned __int64 a1, int *a2, __int64 *a3)
{
  __int64 v6; // rax
  _KPROCESS *Process; // r8
  __int64 v8; // rbx
  unsigned __int64 v9; // rdx
  __int64 result; // rax

  *a3 = 0LL;
  if ( a1 <= 0x7FFFFFFEFFFFLL )
  {
    if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 1) == 0 )
    {
      v6 = a1 & 0x7FFFFFFFF000LL;
      if ( (a1 & 0xFFFFFFFFFFFFF000uLL) == 0x7FFE0000 )
      {
        result = qword_140C65AE8;
        *a2 = 1;
        return result;
      }
      if ( v6 == qword_140C65AF8 && v6 )
      {
        result = qword_140C65AF0;
        *a2 = 1;
        return result;
      }
    }
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors.StaticBitmap[28]
                                                    + 284));
    Process = KeGetCurrentThread()->ApcState.Process;
    v8 = *(_QWORD *)&Process[1].Spare2[23];
    if ( v8 )
    {
      v9 = a1 >> 12;
      if ( a1 >> 12 >= (*(unsigned int *)(v8 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v8 + 32) << 32))
        && v9 <= (*(unsigned int *)(v8 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v8 + 33) << 32)) )
      {
        goto LABEL_8;
      }
      v8 = *(_QWORD *)&Process[1].Spare2[15];
      if ( v8 )
      {
        do
        {
          if ( v9 > (*(unsigned int *)(v8 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v8 + 33) << 32)) )
          {
            v8 = *(_QWORD *)(v8 + 8);
          }
          else
          {
            if ( v9 >= (*(unsigned int *)(v8 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v8 + 32) << 32)) )
            {
              break;
            }
            v8 = *(_QWORD *)v8;
          }
        }
        while ( v8 );
        if ( v8 )
        {
          *(_QWORD *)&Process[1].Spare2[23] = v8;
LABEL_8:
          result = MiCheckUserVirtualAddress(a1, v8, (__int64)Process, a2);
          *a3 = v8;
          return result;
        }
      }
    }
    MiUnlockVadTree(1, 0x11u);
    result = 0LL;
    *a2 = 24;
    return result;
  }
  if ( a1 < 0xFFFFF68000000000uLL || a1 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    *a2 = 24;
    return 0LL;
  }
  else
  {
    *a2 = 4;
    return 0LL;
  }
}
