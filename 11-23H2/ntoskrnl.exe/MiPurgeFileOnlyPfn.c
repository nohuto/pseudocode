/*
 * XREFs of MiPurgeFileOnlyPfn
 * Callers:
 *     MiPurgeBadFileOnlyPages
 * Callees:
 *     KeBugCheckEx
 *     MI_READ_PTE_LOCK_FREE
 *     MiChangingSubsectionProtos
 *     MiCheckProtoPtePageState
 *     MiDeleteTransitionPte
 *     MiLockLeafPage
 *     MiPersistPage
 *     MiSubsectionProtosCreated
 *     MiUnlockProtoPoolPage
 */

void __fastcall MiPurgeFileOnlyPfn(__int64 a1)
{
  __int64 v1; // rsi
  int v2; // edi
  __int64 v3; // rbp
  __int64 v4; // rsi
  __int64 *v5; // rbp
  __int64 v6; // r14
  ULONG_PTR v7; // rbx
  unsigned __int64 v8; // rax
  ULONG_PTR BugCheckParameter4; // rcx
  char v10; // al
  _OWORD v11[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v12; // [rsp+50h] [rbp-28h]
  unsigned __int8 v13; // [rsp+80h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v2 = 0;
  memset(v11, 0, sizeof(v11));
  v12 = 0LL;
  if ( qword_140C65C00 && (v1 & 0x10) == 0 )
  {
    v1 &= ~qword_140C65C00;
  }
  v3 = *(_QWORD *)(a1 + 8);
  v4 = v1 >> 16;
  v13 = 17;
  v5 = (__int64 *)(v3 | 0x8000000000000000uLL);
  MiChangingSubsectionProtos((__int64 *)v4, 32, (__int64)v11);
  v6 = MiCheckProtoPtePageState((ULONG_PTR)v5, &v13);
  if ( v6 )
  {
    v7 = MiLockLeafPage(v5, 0);
    if ( v7 )
    {
      v8 = MI_READ_PTE_LOCK_FREE((unsigned __int64)v5);
      BugCheckParameter4 = v8;
      if ( (v8 & 1) != 0 )
      {
        goto LABEL_7;
      }
      if ( qword_140C65C00 )
      {
        if ( (v8 & 0x10) != 0 )
        {
          v8 &= ~0x10uLL;
        }
        else
        {
          v8 &= ~qword_140C65C00;
        }
      }
      if ( v7 != 48 * ((v8 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL )
      {
        goto LABEL_7;
      }
      if ( (*(_DWORD *)(v7 + 16) & 0x401) != 0x400LL || (__int64 *)(*(_QWORD *)(v7 + 8) | 0x8000000000000000uLL) != v5 )
      {
        KeBugCheckEx(0xDEu, 2uLL, (ULONG_PTR)v5, *(_QWORD *)(v7 + 8), BugCheckParameter4);
      }
      v10 = *(_BYTE *)(v7 + 34);
      if ( (v10 & 8) != 0 )
      {
LABEL_7:
        _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      else
      {
        if ( (v10 & 0x10) != 0 )
        {
          if ( *(char *)(v7 + 35) >= 0 )
          {
            MiPersistPage(0xAAAAAAAAAAAAAAABuLL * ((__int64)(v7 + 0x220000000000LL) >> 4));
          }
          *(_BYTE *)(v7 + 34) &= ~0x10u;
        }
        MiDeleteTransitionPte((ULONG_PTR)v5, v7, 2u, 1);
        v2 = 1;
      }
    }
  }
  if ( v13 != 17 )
  {
    MiUnlockProtoPoolPage(v6, v13);
  }
  MiSubsectionProtosCreated(v4, (__int64)v11, 0, v2);
}
