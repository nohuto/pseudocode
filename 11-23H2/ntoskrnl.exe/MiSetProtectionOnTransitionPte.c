/*
 * XREFs of MiSetProtectionOnTransitionPte
 * Callers:
 *     MiProtectPrivateMemory
 *     MiSetProtectionOnSection
 *     MiSetReadOnlyOnSectionView
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiLockTransitionLeafPageEx
 *     MiMakeValidPte
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiSanitizePfnProtection
 *     MiWritePteShadow
 */

__int64 __fastcall MiSetProtectionOnTransitionPte(__int64 a1, unsigned __int64 *a2, unsigned int a3, int a4)
{
  __int64 v5; // rbx
  unsigned __int64 v6; // rdx
  unsigned int v9; // edi
  __int64 v10; // rbp
  __int64 v11; // rbx
  char v12; // al
  int v13; // r15d
  __int64 v14; // rcx
  __int64 v15; // r9
  unsigned __int64 v16; // rbx
  unsigned __int64 v18; // r13
  unsigned int v19; // edx
  __int64 v20; // r15
  __int64 v21; // rbp
  unsigned __int64 v22; // r15
  int v23; // r9d
  int v24; // ecx
  __int64 v25; // r10
  __int64 v26; // r11
  unsigned __int64 ValidPte; // rbx
  int v28; // eax
  unsigned int v29; // [rsp+24h] [rbp-44h]
  unsigned __int64 v30; // [rsp+28h] [rbp-40h]

  v5 = a1;
  v6 = *(unsigned int *)(a1 + 48);
  if ( (v6 & 0xA00000) == 0xA00000 )
  {
    v18 = 16LL;
    v30 = MiVadPageSizes[(v6 >> 19) & 3];
    if ( v30 != 16 )
    {
      v18 = 1LL;
    }
    if ( a3 == 24 )
    {
      return 0LL;
    }
    v19 = 0;
    v20 = 0LL;
    v29 = 0;
    v21 = 0LL;
    while ( 1 )
    {
      if ( v21 )
      {
        ++v20;
      }
      else
      {
        v22 = MI_READ_PTE_LOCK_FREE((unsigned __int64)a2);
        if ( qword_140C65C00 )
        {
          if ( (v22 & 0x10) != 0 )
          {
            v22 &= ~0x10uLL;
          }
          else
          {
            v22 &= ~qword_140C65C00;
          }
        }
        v20 = (v22 >> 12) & 0xFFFFFFFFFFLL;
        v23 = MiSanitizePfnProtection(v5, (*(_QWORD *)(48 * v20 - 0x220000000000LL + 16) >> 5) & 0x1F, a3);
        v24 = v23 | 0x4000000;
        *(_QWORD *)(v26 + 16) = v25 ^ ((unsigned __int16)v25 ^ (unsigned __int16)(32 * v23)) & 0x3E0;
        if ( v30 < 0x200 )
        {
          v24 = v23;
        }
        v19 = v24 | 0x80000000;
        if ( (*(_DWORD *)(v5 + 48) & 0x600000) == 0x600000 )
        {
          v19 = v24;
        }
        v29 = v19;
      }
      ValidPte = MiMakeValidPte((unsigned __int64)a2, v20, v19);
      if ( MiPteInShadowRange((unsigned __int64)a2) )
      {
        if ( MiPteHasShadow() )
        {
          v28 = 1;
          if ( !HIBYTE(word_140C66DBC) )
          {
            goto LABEL_26;
          }
        }
        else
        {
          v28 = 0;
          if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
          {
LABEL_26:
            if ( (ValidPte & 1) != 0 )
            {
              ValidPte |= 0x8000000000000000uLL;
            }
          }
        }
      }
      else
      {
        v28 = 0;
      }
      *a2 = ValidPte;
      if ( v28 )
      {
        MiWritePteShadow((__int64)a2, ValidPte);
      }
      v5 = a1;
      ++a2;
      v19 = v29;
      if ( ++v21 >= v18 )
      {
        return 0LL;
      }
    }
  }
  v9 = 0;
  v10 = MiLockTransitionLeafPageEx((ULONG_PTR)a2, 0LL, 0);
  if ( v10 )
  {
    v11 = MI_READ_PTE_LOCK_FREE((unsigned __int64)a2);
    if ( !a4 && *(_WORD *)(v10 + 32) )
    {
      v9 = 1;
LABEL_7:
      _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      return v9;
    }
    v12 = MiSanitizePfnProtection(a1, (*(_QWORD *)(v10 + 16) >> 5) & 0x1F, a3);
    v13 = 0;
    v14 = 32LL * (v12 & 0x1F);
    v16 = v14 | v11 & 0xFFFFFFFFFFFFFC1FuLL;
    *(_QWORD *)(v10 + 16) = v14 | v15 & 0xFFFFFFFFFFFFFC1FuLL;
    if ( !MiPteInShadowRange((unsigned __int64)a2) )
    {
LABEL_5:
      *a2 = v16;
      if ( v13 )
      {
        MiWritePteShadow((__int64)a2, v16);
      }
      goto LABEL_7;
    }
    if ( MiPteHasShadow() )
    {
      v13 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_5;
      }
    }
    else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
    {
      goto LABEL_5;
    }
    if ( (v16 & 1) != 0 )
    {
      v16 |= 0x8000000000000000uLL;
    }
    goto LABEL_5;
  }
  return 2LL;
}
