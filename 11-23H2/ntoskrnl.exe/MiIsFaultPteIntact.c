/*
 * XREFs of MiIsFaultPteIntact
 * Callers:
 *     MiFinishHardFault
 *     MiIdealClusterPage
 *     MiPrivateFixup
 *     MiWaitForCollidedFaultComplete
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiCheckVirtualAddress
 *     MiFindActualFaultingPte
 *     MiIsPrototypePteVadLookup
 *     MiUnlockVadTree
 */

__int64 __fastcall MiIsFaultPteIntact(__int64 a1, unsigned __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned __int64 ActualFaultingPte; // rax
  unsigned int v8; // edi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rax
  __int64 v11; // rbx
  unsigned __int64 v12; // rbx
  int v14; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15[4]; // [rsp+28h] [rbp-20h] BYREF

  ActualFaultingPte = MiFindActualFaultingPte(a1, a2);
  v8 = 0;
  v9 = ActualFaultingPte;
  if ( ActualFaultingPte )
  {
    v10 = MI_READ_PTE_LOCK_FREE(ActualFaultingPte);
    v11 = v10;
    if ( v9 == a3 )
    {
LABEL_11:
      LOBYTE(v8) = v11 == *a4;
      return v8;
    }
    if ( (v10 & 0x400) != 0 )
    {
      if ( MiIsPrototypePteVadLookup(v10) )
      {
        v15[0] = 0LL;
        v14 = 0;
        v12 = MiCheckVirtualAddress(a2, &v14, v15);
        if ( v15[0] )
        {
          MiUnlockVadTree(1, 0x11u);
        }
      }
      else
      {
        if ( qword_140C65C00 )
        {
          if ( (v11 & 0x10) != 0 )
          {
            v11 &= ~0x10uLL;
          }
          else
          {
            v11 &= ~qword_140C65C00;
          }
        }
        v12 = v11 >> 16;
      }
      if ( v12 == a3 )
      {
        v11 = MI_READ_PTE_LOCK_FREE(v12);
        goto LABEL_11;
      }
    }
  }
  return 0LL;
}
