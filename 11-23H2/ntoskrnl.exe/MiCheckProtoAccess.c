/*
 * XREFs of MiCheckProtoAccess
 * Callers:
 *     MiDispatchFault
 * Callees:
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MI_READ_PTE_LOCK_FREE
 *     MiCheckVirtualAddress
 *     MiIsPrototypePteVadLookup
 */

__int64 __fastcall MiCheckProtoAccess(unsigned __int64 a1, _DWORD *a2)
{
  unsigned __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rbx
  __int64 v10; // rbx
  int v11; // [rsp+38h] [rbp+10h] BYREF
  __int64 v12; // [rsp+40h] [rbp+18h] BYREF

  v4 = MI_READ_PTE_LOCK_FREE(a1);
  v5 = (v4 >> 5) & 0x1F;
  if ( MiIsPrototypePteVadLookup(v4, v6, v4) )
  {
    v12 = 0LL;
    v11 = 0;
    v8 = MiCheckVirtualAddress((__int64)(a1 << 25) >> 16, &v11, &v12);
    if ( v12 )
    {
      ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors.StaticBitmap[28]
                                                        + 284));
    }
  }
  else
  {
    v10 = v7;
    if ( qword_140C65C00 )
    {
      if ( (v7 & 0x10) != 0 )
      {
        v10 = v7 & 0xFFFFFFFFFFFFFFEFuLL;
      }
      else
      {
        v10 = v7 & ~qword_140C65C00;
      }
    }
    v8 = v10 >> 16;
    LODWORD(v5) = (v7 & 8) != 0 ? 1 : 256;
  }
  *a2 = v5;
  return v8;
}
