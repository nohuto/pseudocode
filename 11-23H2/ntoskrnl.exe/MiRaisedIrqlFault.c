/*
 * XREFs of MiRaisedIrqlFault
 * Callers:
 *     MmAccessFault
 * Callees:
 *     KeBugCheckEx
 *     KeInvalidAccessAllowed
 *     MI_READ_PTE_LOCK_FREE
 *     MiCheckSystemNxFault
 *     MiGenerateAccessViolation
 *     MiNoFaultFound
 *     MiTransientCombineAddress
 */

__int64 __fastcall MiRaisedIrqlFault(__int64 a1)
{
  __int64 v2; // rcx
  _DWORD *MmInternal; // rcx
  int v4; // ecx
  ULONG_PTR v5; // rdx
  bool v7; // cc
  __int64 v8; // rcx
  _BYTE *v9; // rax
  ULONG_PTR v10; // rsi
  __int64 v11; // rbx
  unsigned __int64 *i; // r14
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rbx
  unsigned __int64 v16; // rax
  ULONG_PTR v17; // rdx
  __int64 v18; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  if ( (v2 & 1) == 0 && KeInvalidAccessAllowed(v2, 1) )
  {
    return 3221225477LL;
  }
  if ( (*(_DWORD *)(a1 + 80) & 0x10) != 0 )
  {
    KeBugCheckEx(0x50u, *(_QWORD *)a1, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), 0xEuLL);
  }
  MmInternal = KeGetCurrentPrcb()->MmInternal;
  if ( MmInternal )
  {
    v4 = MmInternal[3152];
    if ( v4 )
    {
      if ( KeGetCurrentIrql() != 2 )
      {
        KeBugCheckEx(0x50u, *(_QWORD *)a1, *(_QWORD *)(a1 + 8), KeGetCurrentIrql(), 0xAuLL);
      }
      if ( v4 != 1 )
      {
        if ( v4 != 2 || *(_QWORD *)a1 < 0xFFFFF68000000000uLL )
        {
LABEL_22:
          KeBugCheckEx(0x50u, *(_QWORD *)a1, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), 0xBuLL);
        }
        v7 = *(_QWORD *)a1 <= 0xFFFFF6FFFFFFFFFFuLL;
        goto LABEL_14;
      }
      v5 = *(_QWORD *)a1;
      if ( (*(_QWORD *)a1 < 0xFFFFF6FB40000000uLL || v5 > 0xFFFFF6FB7FFFFFFFuLL)
        && (v5 < 0xFFFFF6FB7DA00000uLL || v5 > 0xFFFFF6FB7DBFFFF8uLL) )
      {
        if ( v5 < 0xFFFFF6FB7DBED000uLL )
        {
          goto LABEL_22;
        }
        v7 = v5 <= 0xFFFFF6FB7DBEDFF8uLL;
LABEL_14:
        if ( !v7 )
        {
          goto LABEL_22;
        }
      }
      return 3221225477LL;
    }
  }
  v8 = *(_QWORD *)(a1 + 16);
  v9 = (_BYTE *)(v8 & 0xFFFFFFFFFFFFFFFEuLL);
  if ( (v8 & 1) != 0 )
  {
    if ( *v9 == 1 || *v9 == 3 || *v9 == 6 )
    {
      return 3221225477LL;
    }
  }
  else if ( KeInvalidAccessAllowed(v8, 0) )
  {
    return 3221225477LL;
  }
  if ( (unsigned int)MiTransientCombineAddress((unsigned __int64)KeGetCurrentThread(), *(_QWORD *)a1)
    || (unsigned int)MiGenerateAccessViolation((unsigned __int64 *)a1) )
  {
    return 3221225477LL;
  }
  v10 = *(_QWORD *)a1;
  if ( *(_QWORD *)a1 >= 0xFFFF800000000000uLL )
  {
    v11 = 3LL;
    for ( i = (unsigned __int64 *)(a1 + 48); ; --i )
    {
      v13 = MI_READ_PTE_LOCK_FREE(*i);
      if ( (v13 & 1) == 0 )
      {
        return 3489660934LL;
      }
      if ( (v13 & 0x80u) != 0LL )
      {
        if ( (*(_BYTE *)(a1 + 8) & 2) != 0 && (v13 & 0x800) == 0 )
        {
          KeBugCheckEx(0xBEu, v10, v13, *(_QWORD *)(a1 + 16), 0xFuLL);
        }
        MiCheckSystemNxFault(a1, v13, 3u);
        v17 = *(_QWORD *)a1;
        if ( *(_QWORD *)a1 >= 0xFFFFF68000000000uLL && v17 <= 0xFFFFF6FFFFFFFFFFuLL )
        {
          KeBugCheckEx(0x50u, v17, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), 8uLL);
        }
        return 0LL;
      }
      if ( !v11 )
      {
        break;
      }
      --v11;
    }
    v14 = MI_READ_PTE_LOCK_FREE(((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    v18 = v14;
    v15 = v14;
    if ( (v14 & 1) == 0 )
    {
      return 3489660934LL;
    }
    if ( (*(_BYTE *)(a1 + 8) & 2) != 0 )
    {
      if ( (v14 & 0x200) != 0 )
      {
        return 3489660934LL;
      }
      if ( (v14 & 0x800) == 0 )
      {
        KeBugCheckEx(0xBEu, v10, v14, *(_QWORD *)(a1 + 16), 0xAuLL);
      }
    }
    MiCheckSystemNxFault(a1, v14, 0);
    v16 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v18);
    if ( *(_WORD *)(48 * ((v16 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 32) > 1u
      || (*(_BYTE *)(48 * ((v16 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL) & 1) == 0
      || (*(_BYTE *)(48 * ((v16 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 35) & 8) != 0 )
    {
      MiNoFaultFound(
        a1,
        (volatile signed __int64 *)(((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL),
        *(_QWORD *)a1,
        *(_QWORD *)(a1 + 16),
        1,
        v15);
      return 0LL;
    }
  }
  return 3489660934LL;
}
