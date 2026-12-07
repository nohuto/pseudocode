/*
 * XREFs of MiCopyMemoryPagefileData
 * Callers:
 *     MiTransferMemoryPagefileData
 * Callees:
 *     KeCopyPage
 *     memmove
 *     MiGetPteMappingSet
 *     MiMakeProtectionPfnCompatible
 *     MiMakeValidPte
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReleasePtes
 *     MiReservePtes
 *     MiReturnPteMappingSet
 *     MiWritePteShadow
 */

unsigned __int64 __fastcall MiCopyMemoryPagefileData(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v5; // r12
  __int64 v6; // r14
  __int64 v7; // r13
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rdi
  _QWORD *v12; // r15
  __int64 v13; // r13
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // rbx
  int v16; // eax
  __int64 v17; // rdx
  unsigned __int64 result; // rax
  int v19; // ebx
  __int64 v20; // r12
  __int64 v21; // r13
  int ProtectionPfnCompatible; // eax
  unsigned __int64 *v23; // rdi
  __int64 v24; // r9
  unsigned __int64 ValidPte; // rbx
  int v26; // r14d
  __int64 v27; // r14
  int v28; // eax
  unsigned __int64 v29; // rbx
  int v30; // r13d
  __int64 v31; // rcx
  __int64 v32; // r14
  __int64 v33; // rdx
  unsigned __int64 v34; // rbx
  int v35; // r14d
  unsigned __int64 v36; // rbx
  int v37; // r14d
  char v38; // [rsp+20h] [rbp-78h]
  __int64 i; // [rsp+28h] [rbp-70h]
  unsigned __int64 v40; // [rsp+38h] [rbp-60h]
  __int128 v41; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int64 *v42; // [rsp+50h] [rbp-48h]

  v5 = a4;
  v6 = a3;
  v7 = a2;
  v41 = 0LL;
  v42 = 0LL;
  if ( !a2 )
  {
    goto LABEL_22;
  }
  v9 = MiReservePtes((__int64)&qword_140C69A00, a4);
  v10 = v9;
  if ( !v9 )
  {
    v6 = a3;
LABEL_22:
    result = (unsigned __int64)&a1[v5];
    v40 = result;
    if ( (unsigned __int64)a1 >= result )
    {
      return result;
    }
    v19 = a5 != 0 ? 4 : 1;
    v38 = v19;
    v20 = a3;
    v21 = 48 * v6 - 0x220000000000LL;
    for ( i = v21; ; i += 48LL )
    {
      MiGetPteMappingSet(0, 2LL, (__int64)&v41);
      ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(v19, 48LL * *a1 - 0x220000000000LL);
      v23 = v42;
      ValidPte = MiMakeValidPte((unsigned __int64)v42, v24, ProtectionPfnCompatible | 0xA0000000);
      v26 = 0;
      if ( MiPteInShadowRange((unsigned __int64)v23) )
      {
        if ( MiPteHasShadow() )
        {
          v26 = 1;
          if ( !HIBYTE(word_140C66DBC) && (ValidPte & 1) != 0 )
          {
            ValidPte |= 0x8000000000000000uLL;
          }
        }
        else
        {
          if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
            && (ValidPte & 1) != 0 )
          {
            ValidPte |= 0x8000000000000000uLL;
          }
          v23 = v42;
        }
      }
      *v23 = ValidPte;
      if ( v26 )
      {
        MiWritePteShadow((__int64)v23, ValidPte);
      }
      v27 = (__int64)(v23 + 1);
      v28 = MiMakeProtectionPfnCompatible(a5 != 0 ? 1 : 4, v21);
      v29 = MiMakeValidPte((unsigned __int64)(v23 + 1), v20, v28 | 0xA0000000);
      v30 = 0;
      if ( MiPteInShadowRange((unsigned __int64)(v23 + 1)) )
      {
        if ( MiPteHasShadow() )
        {
          v30 = 1;
          if ( !HIBYTE(word_140C66DBC) && (v29 & 1) != 0 )
          {
            v29 |= 0x8000000000000000uLL;
          }
        }
        else
        {
          if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
            && (v29 & 1) != 0 )
          {
            v29 |= 0x8000000000000000uLL;
          }
          v23 = v42;
        }
      }
      *(_QWORD *)v27 = v29;
      if ( v30 )
      {
        MiWritePteShadow(v27, v29);
      }
      v31 = (v27 - 8) << 25 >> 16;
      v32 = v27 << 25 >> 16;
      v33 = v32;
      if ( !a5 )
      {
        v33 = v31;
        v31 = v32;
      }
      KeCopyPage(v31, v33);
      v34 = ZeroPte;
      v35 = 0;
      if ( MiPteInShadowRange((unsigned __int64)v23) )
      {
        if ( MiPteHasShadow() )
        {
          v35 = 1;
          if ( !HIBYTE(word_140C66DBC) && (ZeroPte & 1) != 0 )
          {
            v34 = ZeroPte | 0x8000000000000000uLL;
          }
        }
        else
        {
          if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
            && (ZeroPte & 1) != 0 )
          {
            v34 = ZeroPte | 0x8000000000000000uLL;
          }
          v23 = v42;
        }
      }
      *v23 = v34;
      if ( v35 )
      {
        MiWritePteShadow((__int64)v23, v34);
      }
      v36 = ZeroPte;
      v37 = 0;
      if ( !MiPteInShadowRange((unsigned __int64)(v23 + 1)) )
      {
        goto LABEL_66;
      }
      if ( MiPteHasShadow() )
      {
        v37 = 1;
        if ( !HIBYTE(word_140C66DBC) )
        {
          goto LABEL_64;
        }
      }
      else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
      {
LABEL_64:
        if ( (ZeroPte & 1) != 0 )
        {
          v36 = ZeroPte | 0x8000000000000000uLL;
        }
      }
LABEL_66:
      v23[1] = v36;
      if ( v37 )
      {
        MiWritePteShadow((__int64)(v23 + 1), v36);
      }
      result = MiReturnPteMappingSet((__int64)&v41);
      ++a1;
      LOBYTE(v19) = v38;
      v21 = i + 48;
      ++v20;
      if ( (unsigned __int64)a1 >= v40 )
      {
        return result;
      }
    }
  }
  v11 = MiMakeValidPte(v9, -1LL, (a5 != 0 ? 1 : 4) | 0xA0000000);
  v12 = (_QWORD *)v10;
  if ( v10 >= v10 + 8 * v5 )
  {
    goto LABEL_17;
  }
  v13 = a3;
  v14 = v10 + 8 * v5;
  do
  {
    v11 ^= (v11 ^ (v13 << 12)) & 0xFFFFFFFFFF000LL;
    v15 = v11;
    if ( !MiPteInShadowRange((unsigned __int64)v12) )
    {
      v16 = 0;
      goto LABEL_13;
    }
    if ( MiPteHasShadow() )
    {
      v16 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_13;
      }
    }
    else
    {
      v16 = 0;
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_13;
      }
    }
    if ( (v11 & 1) != 0 )
    {
      v15 = v11 | 0x8000000000000000uLL;
    }
LABEL_13:
    *v12 = v15;
    if ( v16 )
    {
      MiWritePteShadow((__int64)v12, v15);
    }
    ++v12;
    ++v13;
  }
  while ( (unsigned __int64)v12 < v14 );
  v5 = a4;
  v7 = a2;
LABEL_17:
  if ( a5 )
  {
    v17 = (__int64)(v10 << 25) >> 16;
  }
  else
  {
    v17 = v7;
    v7 = (__int64)(v10 << 25) >> 16;
  }
  memmove((void *)v7, (const void *)v17, v5 << 12);
  return MiReleasePtes(&qword_140C69A00, v10, (unsigned int)v5);
}
