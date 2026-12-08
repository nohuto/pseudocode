/*
 * XREFs of MiReturnExcessPoolCommit
 * Callers:
 *     MiCommitPoolMemory
 * Callees:
 *     MiFreeLargePageChain
 *     MiReturnCommit
 *     MiReturnPhysicalPoolPages
 *     MiReturnPoolCharges
 */

void __fastcall MiReturnExcessPoolCommit(__int64 a1)
{
  __int16 v1; // ax
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  _OWORD v9[3]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+50h] [rbp-18h]

  v1 = *(_WORD *)(a1 + 78);
  if ( (v1 & 2) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 24);
    v4 = *(_QWORD *)(a1 + 8);
    if ( v3 != v4 )
    {
      MiReturnCommit(*(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 174LL)), v4 - v3);
    }
  }
  else if ( (v1 & 4) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 16);
    if ( v5 )
    {
      MiFreeLargePageChain(v5);
    }
    v6 = *(_QWORD *)(a1 + 24);
    v7 = *(_QWORD *)(a1 + 8);
    if ( v6 != v7 )
    {
      v9[0] = (unsigned __int64)(v7 - v6);
      v9[2] = v9[0];
      v9[1] = 0LL;
      v10 = 0LL;
      MiReturnPoolCharges((unsigned __int64 *)v9, 0, 0);
    }
  }
  else if ( (v1 & 0x100) == 0 )
  {
    v8 = *(_QWORD *)(a1 + 16);
    if ( v8 )
    {
      MiReturnPhysicalPoolPages(v8, 0);
    }
  }
}
