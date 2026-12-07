/*
 * XREFs of MiDeletePhysmemPte
 * Callers:
 *     MiDeleteVa
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiInsertTbFlushEntry
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiWritePteShadow
 */

void __fastcall MiDeletePhysmemPte(__int64 a1, unsigned __int64 a2)
{
  int v4; // esi
  unsigned __int64 v5; // rbx
  BOOL v6; // eax
  __int64 v7; // r11

  v4 = 0;
  v5 = MI_READ_PTE_LOCK_FREE(a2) & 0xFFFFFFFFFFFFFBFEuLL | 0x400;
  v6 = MiPteInShadowRange(a2);
  v7 = 1LL;
  if ( v6 && MiPteHasShadow() )
  {
    v4 = v7;
  }
  *(_QWORD *)a2 = v5;
  if ( v4 )
  {
    MiWritePteShadow(a2, v5);
  }
  MiInsertTbFlushEntry(*(_QWORD *)(a1 + 16), (__int64)(a2 << 25) >> 16, v7, 0);
}
