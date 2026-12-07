/*
 * XREFs of ExReleaseFastResource2
 * Callers:
 *     ExpFastResourceLegacyRelease2
 *     ExReleaseFastResource
 * Callees:
 *     ExpReleaseFastResourceExclusive2
 *     ExpReleaseFastResourceShared2
 *     KeBugCheckEx
 */

void __fastcall ExReleaseFastResource2(ULONG_PTR BugCheckParameter2, ULONG_PTR a2)
{
  __int16 v2; // r9
  unsigned __int8 CurrentIrql; // al
  struct _KTHREAD *CurrentThread; // r8
  __int64 v5; // r11
  __int64 v6; // rax
  ULONG_PTR v7; // r8
  unsigned __int8 v8; // al
  struct _KTHREAD *v9; // rdx
  __int64 v10; // r11
  __int64 v11; // rax

  v2 = *(_WORD *)(BugCheckParameter2 + 26) & 1;
  if ( (*(_QWORD *)BugCheckParameter2 & 1) == 0 )
  {
    if ( v2 )
    {
      CurrentIrql = KeGetCurrentIrql();
      CurrentThread = KeGetCurrentThread();
      if ( CurrentIrql > 2u )
      {
        KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 2uLL, 0LL);
      }
      if ( CurrentIrql || (CurrentThread->MiscFlags & 0x400) != 0 || CurrentThread->WaitBlock[3].SpareLong )
      {
        v5 = *(_QWORD *)(a2 + 16);
        if ( (struct _KTHREAD *)(v5 & 0xFFFFFFFFFFFFFFFEuLL) != CurrentThread )
        {
          KeBugCheckEx(0x1C6u, 9uLL, a2, v5 & 0xFFFFFFFFFFFFFFFEuLL, 0LL);
        }
        if ( (*(_BYTE *)(a2 + 37) & 2) == 0 )
        {
          v6 = *(_QWORD *)(a2 + 24);
          if ( v6 != BugCheckParameter2 )
          {
            if ( v6 )
            {
              KeBugCheckEx(0x1C6u, 8uLL, BugCheckParameter2, a2, *(_QWORD *)(a2 + 24));
            }
          }
        }
        if ( (v5 & 1) != 0 )
        {
          KeBugCheckEx(0x1C6u, 0xAuLL, a2, 0LL, 0LL);
        }
        ExpReleaseFastResourceShared2((KSPIN_LOCK *)BugCheckParameter2, a2);
        return;
      }
LABEL_30:
      KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
    }
LABEL_28:
    KeBugCheckEx(0x1C6u, 3uLL, BugCheckParameter2, 0LL, 0LL);
  }
  v7 = BugCheckParameter2 + 64;
  if ( !v2 )
  {
    goto LABEL_28;
  }
  v8 = KeGetCurrentIrql();
  v9 = KeGetCurrentThread();
  if ( v8 > 2u )
  {
    KeBugCheckEx(0x1C6u, 0LL, v8, 2uLL, 0LL);
  }
  if ( !v8 && (v9->MiscFlags & 0x400) == 0 && !v9->WaitBlock[3].SpareLong )
  {
    goto LABEL_30;
  }
  v10 = *(_QWORD *)(BugCheckParameter2 + 80);
  if ( (struct _KTHREAD *)(v10 & 0xFFFFFFFFFFFFFFFEuLL) != v9 )
  {
    KeBugCheckEx(0x1C6u, 9uLL, v7, v10 & 0xFFFFFFFFFFFFFFFEuLL, 0LL);
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 101) & 2) == 0 )
  {
    v11 = *(_QWORD *)(BugCheckParameter2 + 88);
    if ( v11 != BugCheckParameter2 )
    {
      if ( v11 )
      {
        KeBugCheckEx(0x1C6u, 8uLL, BugCheckParameter2, BugCheckParameter2 + 64, *(_QWORD *)(BugCheckParameter2 + 88));
      }
    }
  }
  if ( (v10 & 1) != 0 )
  {
    KeBugCheckEx(0x1C6u, 0xAuLL, v7, 0LL, 0LL);
  }
  ExpReleaseFastResourceExclusive2((signed __int64 *)BugCheckParameter2);
}
