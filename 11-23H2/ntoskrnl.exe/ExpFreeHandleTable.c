/*
 * XREFs of ExpFreeHandleTable
 * Callers:
 *     AlpcpAllocateMessageFromExtendedTables
 *     ExDupHandleTable
 *     ObInitProcess
 *     ObKillProcess
 *     RtlDestroyAtomTable
 * Callees:
 *     ExDereferenceHandleDebugInfo
 *     ExFreePoolWithTag
 *     ExpFreeLowLevelTable
 *     ExpFreeTablePagedPool
 *     PsReturnProcessPagedPoolQuota
 */

void __fastcall ExpFreeHandleTable(_QWORD *P)
{
  ULONG_PTR v2; // rdi
  void *v3; // rbx
  _DWORD *v4; // rdx
  void ***v5; // r14
  unsigned int i; // ebp
  ULONG_PTR v7; // r8
  unsigned int j; // r12d
  void **v9; // rbp
  unsigned int v10; // r13d
  void **v11; // r15

  v2 = P[2];
  v3 = (void *)(P[1] & 0xFFFFFFFFFFFFFFFCuLL);
  if ( (P[1] & 3) != 0 )
  {
    v5 = (void ***)(P[1] & 0xFFFFFFFFFFFFFFFCuLL);
    if ( (P[1] & 3) == 1 )
    {
      for ( i = 0; i < 0x200; ++i )
      {
        if ( !*v5 )
        {
          break;
        }
        ExpFreeLowLevelTable(v2, *v5++);
      }
      v7 = 4096LL;
    }
    else
    {
      for ( j = 0; j < 0x80; ++j )
      {
        v9 = *v5;
        if ( !*v5 )
        {
          break;
        }
        v10 = 0;
        v11 = *v5;
        do
        {
          if ( !*v11 )
          {
            break;
          }
          ExpFreeLowLevelTable(v2, (void **)*v11);
          ++v10;
          ++v11;
        }
        while ( v10 < 0x200 );
        ExpFreeTablePagedPool(v2, v9, 0x1000uLL);
        ++v5;
      }
      v7 = 1024LL;
    }
    ExpFreeTablePagedPool(v2, v3, v7);
  }
  else
  {
    ExpFreeLowLevelTable(P[2], (void **)(P[1] & 0xFFFFFFFFFFFFFFFCuLL));
  }
  v4 = (_DWORD *)P[12];
  if ( v4 )
  {
    ExDereferenceHandleDebugInfo((__int64)P, v4);
  }
  ExFreePoolWithTag(P, 'btbO');
  if ( v2 )
  {
    PsReturnProcessPagedPoolQuota(v2, 0x80uLL);
  }
}
