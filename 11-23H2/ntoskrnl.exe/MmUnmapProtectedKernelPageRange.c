/*
 * XREFs of MmUnmapProtectedKernelPageRange
 * Callers:
 *     PsDispatchIumService
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MiFlushTbList
 *     MiGetPteAddress
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiWritePteShadow
 */

__int64 __fastcall MmUnmapProtectedKernelPageRange(unsigned __int64 a1, __int64 a2)
{
  __int64 PteAddress; // rdi
  unsigned __int64 v5; // rbx
  int v6; // ebp
  bool v7; // zf
  __int64 result; // rax
  _BYTE v9[192]; // [rsp+20h] [rbp-E8h] BYREF

  memset(v9, 0, 0xB8uLL);
  PteAddress = MiGetPteAddress(a1);
  MiInitializeTbFlushList((__int64)v9, 0, 20);
  if ( a2 )
  {
    while ( (MI_READ_PTE_LOCK_FREE(PteAddress) & 1) == 0 )
    {
LABEL_13:
      PteAddress += 8LL;
      if ( !--a2 )
      {
        goto LABEL_14;
      }
    }
    MiInsertTbFlushEntry((__int64)v9, PteAddress << 25 >> 16, 1LL, 0);
    v5 = ZeroPte;
    v6 = 0;
    if ( MiPteInShadowRange(PteAddress) )
    {
      if ( MiPteHasShadow() )
      {
        v6 = 1;
        if ( !HIBYTE(word_140C66DBC) )
        {
          v7 = (ZeroPte & 1) == 0;
          goto LABEL_9;
        }
      }
      else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
      {
        v7 = (ZeroPte & 1) == 0;
LABEL_9:
        if ( !v7 )
        {
          v5 = ZeroPte | 0x8000000000000000uLL;
        }
      }
    }
    *(_QWORD *)PteAddress = v5;
    if ( v6 )
    {
      MiWritePteShadow(PteAddress);
    }
    goto LABEL_13;
  }
LABEL_14:
  MiFlushTbList((__int64)v9);
  return result;
}
