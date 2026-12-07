/*
 * XREFs of MiFillPageWithImageExtentContents
 * Callers:
 *     MiCopyFromDirectMapExtent
 *     MiCopyImageExtentContents
 * Callees:
 *     KeBugCheckEx
 *     memmove
 *     MiGetPteMappingSet
 *     MiMakeValidPte
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReturnPteMappingSet
 *     MiWritePteShadow
 */

__int64 __fastcall MiFillPageWithImageExtentContents(
        char *BugCheckParameter3,
        __int64 a2,
        ULONG_PTR a3,
        unsigned int a4)
{
  ULONG_PTR BugCheckParameter4; // r12
  unsigned __int64 *v8; // rsi
  unsigned __int64 ValidPte; // rbx
  int v10; // ebp
  __int64 v11; // rdx
  ULONG_PTR v12; // r10
  int v13; // r9d
  int v14; // edx
  int v15; // r8d
  char *v16; // rbp
  __int64 v17; // r11
  __int64 v18; // r14
  unsigned __int64 v19; // r13
  unsigned __int64 v20; // rbx
  unsigned __int64 v21; // rdi
  int v22; // eax
  unsigned __int64 v23; // rax
  int v24; // ebp
  __int64 v25; // rbx
  __int64 v26; // rbp
  unsigned __int64 v27; // rbx
  int v28; // edi
  bool v29; // zf
  __int16 v31; // [rsp+38h] [rbp-70h]
  __int64 v32; // [rsp+40h] [rbp-68h]
  __int128 v33; // [rsp+50h] [rbp-58h] BYREF
  unsigned __int64 v34; // [rsp+60h] [rbp-48h]
  unsigned int v35; // [rsp+B0h] [rbp+8h]

  BugCheckParameter4 = a4;
  v33 = 0LL;
  v34 = 0LL;
  v31 = a3;
  v35 = (a3 & 0xFFF) + a4;
  MiGetPteMappingSet(0, (v35 > 0x1000) + 2LL, (__int64)&v33);
  v8 = (unsigned __int64 *)v34;
  v32 = (__int64)(v34 << 25) >> 16;
  ValidPte = MiMakeValidPte(v34, a2, -1610612732);
  v10 = 0;
  if ( MiPteInShadowRange((unsigned __int64)v8) )
  {
    if ( MiPteHasShadow() )
    {
      v10 = 1;
      if ( !HIBYTE(word_140C66DBC) && (ValidPte & 1) != 0 )
      {
        ValidPte |= v11;
      }
    }
    else
    {
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
        && (ValidPte & 1) != 0 )
      {
        ValidPte |= v11;
      }
      v8 = (unsigned __int64 *)v34;
    }
  }
  *v8 = ValidPte;
  if ( v10 )
  {
    MiWritePteShadow((__int64)v8, ValidPte);
  }
  v12 = a3 >> 12;
  v13 = 0;
  v14 = *(_DWORD *)BugCheckParameter3 - 1;
  if ( v14 < 0 )
  {
    goto LABEL_19;
  }
  while ( 1 )
  {
    v15 = (v13 + v14) >> 1;
    v16 = &BugCheckParameter3[48 * v15];
    v17 = *((unsigned int *)v16 + 8);
    if ( (unsigned int)v12 < (unsigned int)v17 )
    {
      if ( !v15 )
      {
        KeBugCheckEx(0x1Au, 0x13000uLL, a3, (ULONG_PTR)BugCheckParameter3, BugCheckParameter4);
      }
      v14 = v15 - 1;
      goto LABEL_18;
    }
    if ( (unsigned int)v12 < (int)v17 + *((_DWORD *)v16 + 12) )
    {
      break;
    }
    v13 = v15 + 1;
LABEL_18:
    if ( v14 < v13 )
    {
      goto LABEL_19;
    }
  }
  if ( v14 < v13 )
  {
LABEL_19:
    KeBugCheckEx(0x1Au, 0x13001uLL, a3, (ULONG_PTR)BugCheckParameter3, BugCheckParameter4);
  }
  v18 = (__int64)(v8 + 1);
  v19 = *((_QWORD *)v16 + 5) + (unsigned int)v12 - v17;
  v20 = MiMakeValidPte((unsigned __int64)(v8 + 1), v19, 536870913);
  v21 = v20;
  if ( !MiPteInShadowRange((unsigned __int64)(v8 + 1)) )
  {
LABEL_31:
    v22 = 0;
    goto LABEL_32;
  }
  if ( !MiPteHasShadow() )
  {
    if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 && (v20 & 1) != 0 )
    {
      v21 = v20 | 0x8000000000000000uLL;
    }
    v8 = (unsigned __int64 *)v34;
    goto LABEL_31;
  }
  v22 = 1;
  if ( !HIBYTE(word_140C66DBC) && (v20 & 1) != 0 )
  {
    v21 = v20 | 0x8000000000000000uLL;
  }
LABEL_32:
  *(_QWORD *)v18 = v21;
  if ( v22 )
  {
    MiWritePteShadow(v18, v21);
  }
  if ( v35 > 0x1000 )
  {
    if ( v19 >= *((_QWORD *)v16 + 5) + *((_QWORD *)v16 + 6) - 1LL )
    {
      if ( (unsigned int)((v16 + 56 - BugCheckParameter3 - 8) / 48) == *(_DWORD *)BugCheckParameter3 )
      {
        KeBugCheckEx(0x1Au, 0x13002uLL, a3, (ULONG_PTR)BugCheckParameter3, BugCheckParameter4);
      }
      v23 = *((_QWORD *)v16 + 11) << 12;
    }
    else
    {
      v23 = (v20 & 0xFFFFFFFFFFFFF000uLL) + 4096;
    }
    v24 = 0;
    v25 = (v20 ^ v23) & 0xFFFFFFFFFF000LL ^ v20;
    if ( MiPteInShadowRange(v18 + 8) )
    {
      if ( MiPteHasShadow() )
      {
        v24 = 1;
        if ( !HIBYTE(word_140C66DBC) && (v25 & 1) != 0 )
        {
          v25 |= 0x8000000000000000uLL;
        }
      }
      else
      {
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
          && (v25 & 1) != 0 )
        {
          v25 |= 0x8000000000000000uLL;
        }
        v8 = (unsigned __int64 *)v34;
      }
    }
    *(_QWORD *)(v18 + 8) = v25;
    if ( v24 )
    {
      MiWritePteShadow(v18 + 8, v25);
    }
  }
  memmove((void *)v32, (const void *)((v31 & 0xFFF) + (v18 << 25 >> 16)), BugCheckParameter4);
  if ( (_DWORD)BugCheckParameter4 != 4096 )
  {
    memmove((void *)(BugCheckParameter4 + v32), qword_140C697D8, (unsigned int)(4096 - BugCheckParameter4));
  }
  v26 = (v35 > 0x1000) + 2LL;
  while ( 2 )
  {
    v27 = ZeroPte;
    v28 = 0;
    if ( MiPteInShadowRange((unsigned __int64)v8) )
    {
      if ( MiPteHasShadow() )
      {
        v28 = 1;
        if ( !HIBYTE(word_140C66DBC) )
        {
          v29 = (ZeroPte & 1) == 0;
LABEL_60:
          if ( !v29 )
          {
            v27 = ZeroPte | 0x8000000000000000uLL;
          }
        }
      }
      else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
      {
        v29 = (ZeroPte & 1) == 0;
        goto LABEL_60;
      }
    }
    *v8 = v27;
    if ( v28 )
    {
      MiWritePteShadow((__int64)v8, v27);
    }
    ++v8;
    if ( --v26 )
    {
      continue;
    }
    return MiReturnPteMappingSet((__int64)&v33);
  }
}
