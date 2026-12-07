/*
 * XREFs of ?EmitUpdateCommands@CKeyframeAnimationMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateNewFragment@CBatch@DirectComposition@@SA_NPEAPEAV12@PEA_K@Z
 *     ?EmitSetKeyframeData@CKeyframeAnimationMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetTarget@CBaseExpressionMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     ?GetPayloadWritePointer@CBatch@DirectComposition@@QEAA_N_KPEAPEAX@Z
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_0792d512e18448bf4ac5474847912d54___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_84a7a7b6d709e42eaf283e6290c84308___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_850122922cd1779a7f9819b269b43cf1___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_ad8d2b11c8ff001e31c68bfd37fe4772___lambda_cef133924e7ba8c5c0c6519b3ed084f6___
 */

char __fastcall DirectComposition::CKeyframeAnimationMarshaler::EmitUpdateCommands(
        DirectComposition::CKeyframeAnimationMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  int v2; // eax
  struct DirectComposition::CBatch **v5; // rdx
  struct DirectComposition::CBatch *v6; // r8
  __int64 v7; // r9
  __int64 v8; // rcx
  char *v9; // rcx
  int v10; // eax
  char *v11; // rcx
  unsigned int v12; // r14d
  __int64 v13; // r15
  bool v14; // zf
  unsigned int v15; // r9d
  unsigned int v16; // r14d
  __int64 v17; // r15
  bool v18; // zf
  int v19; // eax
  struct DirectComposition::CBatch **v20; // rdx
  struct DirectComposition::CBatch *v21; // r8
  __int64 v22; // r9
  __int64 v23; // rcx
  char *v24; // rcx
  char *v26; // rcx
  void *v27; // r12
  unsigned __int64 v28; // r12
  char *v29; // rcx
  unsigned int v30; // edx
  char *v31; // r8
  __int64 v32; // rax
  char *v33; // rcx
  char *v34; // rcx
  void *v35; // rdx
  unsigned __int64 v36; // r12
  char *v37; // rcx
  unsigned int v38; // edx
  char *v39; // r8
  __int64 v40; // rax
  _QWORD v41[2]; // [rsp+30h] [rbp-10h] BYREF
  void *v42; // [rsp+70h] [rbp+30h] BYREF

  v2 = *((_DWORD *)this + 4);
  if ( (v2 & 0x20) != 0 )
  {
    v5 = *a2;
    v42 = 0LL;
    v6 = v5[17];
    v7 = *((_QWORD *)v6 + 5);
    if ( (unsigned __int64)(4096 - v7) >= 0x10
      && (v8 = *((_QWORD *)v6 + 7), *((_QWORD *)v6 + 5) = v7 + 16, (v9 = (char *)(v7 + v8)) != 0LL) )
    {
      v5[19] = (struct DirectComposition::CBatch *)((char *)v5[19] + 16);
    }
    else
    {
      if ( !DirectComposition::CBatch::AllocateNewFragment(a2, 0LL) )
      {
        return 0;
      }
      if ( !DirectComposition::CBatch::GetPayloadWritePointer(*a2, 0x10uLL, &v42) )
      {
        goto LABEL_71;
      }
      v9 = (char *)v42;
    }
    *(_DWORD *)v9 = 16;
    *(_QWORD *)(v9 + 4) = 0LL;
    *((_DWORD *)v9 + 3) = 0;
    *((_DWORD *)v9 + 1) = 267;
    *((_DWORD *)v9 + 2) = *((_DWORD *)this + 8);
    *((_DWORD *)v9 + 3) = *((_DWORD *)this + 14);
    *((_DWORD *)this + 4) &= ~0x20u;
    v2 = *((_DWORD *)this + 4);
  }
  if ( (v2 & 0x400) == 0 && (*((_BYTE *)this + 120) & 0x20) != 0 )
  {
    v42 = 0LL;
    if ( !DirectComposition::CBatch::EnsureBatchBuffer(a2, 0xCuLL, &v42) )
    {
      return 0;
    }
    v34 = (char *)v42;
    *(_DWORD *)v42 = 12;
    *(_QWORD *)(v34 + 4) = 0LL;
    *((_DWORD *)v34 + 1) = 23;
    *((_DWORD *)v34 + 2) = *((_DWORD *)this + 8);
    *((_DWORD *)this + 4) |= 0x400u;
  }
  if ( !DirectComposition::CBaseExpressionMarshaler::EmitSetTarget(this, a2) )
  {
    return 0;
  }
  v10 = *((_DWORD *)this + 4);
  if ( (v10 & 0x80u) == 0 )
  {
    v42 = 0LL;
    if ( !DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x10uLL, &v42) )
    {
      return 0;
    }
    v11 = (char *)v42;
    *(_DWORD *)v42 = 16;
    *(_QWORD *)(v11 + 4) = 0LL;
    *((_DWORD *)v11 + 3) = 0;
    *((_DWORD *)v11 + 1) = 25;
    *((_DWORD *)v11 + 2) = *((_DWORD *)this + 8);
    *((_DWORD *)v11 + 3) = *((_DWORD *)this + 24);
    *((_DWORD *)this + 4) |= 0x80u;
    v10 = *((_DWORD *)this + 4);
  }
  if ( (v10 & 0x100) == 0 && (*((_BYTE *)this + 120) & 4) != 0 )
  {
    v42 = 0LL;
    if ( !DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x10uLL, &v42) )
    {
      return 0;
    }
    v26 = (char *)v42;
    *(_DWORD *)v42 = 16;
    *(_QWORD *)(v26 + 4) = 0LL;
    *((_DWORD *)v26 + 3) = 0;
    *((_DWORD *)v26 + 1) = 22;
    *((_DWORD *)v26 + 2) = *((_DWORD *)this + 8);
    v26[12] = (*((_BYTE *)this + 120) & 8) != 0;
    *((_DWORD *)this + 4) |= 0x100u;
  }
  v12 = *((_DWORD *)this + 29);
  v13 = *((_QWORD *)this + 13);
  v14 = *((_DWORD *)this + 28) == v12;
  if ( *((_DWORD *)this + 28) < v12 )
  {
    do
    {
      v35 = (void *)(4096LL - *((_QWORD *)(*a2)[17] + 5));
      v42 = v35;
      if ( (unsigned __int64)v35 < 0x14 )
      {
        if ( !DirectComposition::CBatch::AllocateNewFragment(a2, (unsigned __int64 *)&v42) )
        {
          break;
        }
        v35 = v42;
      }
      v42 = 0LL;
      v36 = v12 - *((_DWORD *)this + 28);
      if ( v36 >= ((unsigned __int64)v35 - 16) >> 2 )
      {
        LODWORD(v36) = ((unsigned __int64)v35 - 16) >> 2;
      }
      DirectComposition::CBatch::EnsureBatchBuffer(a2, (unsigned int)(4 * v36 + 16), &v42);
      v37 = (char *)v42;
      v38 = 0;
      *(_DWORD *)v42 = 4 * v36 + 16;
      v39 = v37 + 16;
      *(_QWORD *)(v37 + 4) = 0LL;
      *((_DWORD *)v37 + 3) = 0;
      *((_DWORD *)v37 + 1) = 21;
      *((_DWORD *)v37 + 2) = *((_DWORD *)this + 8);
      for ( *((_DWORD *)v37 + 3) = v36;
            v38 < (unsigned int)v36;
            *((_DWORD *)v39 - 1) = *(_DWORD *)(*(_QWORD *)(v13 + 8 * v40) + 32LL) )
      {
        v39 += 4;
        v40 = v38 + *((_DWORD *)this + 28);
        ++v38;
      }
      *((_DWORD *)this + 28) += v36;
    }
    while ( *((_DWORD *)this + 28) < v12 );
    v14 = *((_DWORD *)this + 28) == v12;
  }
  if ( !v14 )
  {
    return 0;
  }
  v15 = *((_DWORD *)this + 61);
  if ( *((_DWORD *)this + 62) < v15 )
  {
    v14 = (*((_DWORD *)this + 4) & 0x20000) == 0;
    v41[0] = this;
    v41[1] = a2;
    v42 = this;
    if ( v14 )
    {
      if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_ad8d2b11c8ff001e31c68bfd37fe4772___lambda_cef133924e7ba8c5c0c6519b3ed084f6___(
              (__int64)this,
              a2,
              (unsigned int *)this + 62,
              v15,
              (__int64)&v42,
              (__int64)v41) )
      {
        return 0;
      }
      *((_DWORD *)this + 4) |= 0x20000u;
    }
  }
  if ( !DirectComposition::CKeyframeAnimationMarshaler::EmitSetKeyframeData(this, a2) )
  {
    return 0;
  }
  v16 = *((_DWORD *)this + 59);
  v17 = *((_QWORD *)this + 18);
  v18 = *((_DWORD *)this + 60) == v16;
  if ( *((_DWORD *)this + 60) < v16 )
  {
    do
    {
      v27 = (void *)(4096LL - *((_QWORD *)(*a2)[17] + 5));
      v42 = v27;
      if ( (unsigned __int64)v27 < 0x14 )
      {
        if ( !DirectComposition::CBatch::AllocateNewFragment(a2, (unsigned __int64 *)&v42) )
        {
          break;
        }
        v27 = v42;
      }
      v42 = 0LL;
      v28 = ((unsigned __int64)v27 - 16) >> 2;
      if ( v16 - *((_DWORD *)this + 60) < v28 )
      {
        LODWORD(v28) = v16 - *((_DWORD *)this + 60);
      }
      DirectComposition::CBatch::EnsureBatchBuffer(a2, (unsigned int)(4 * v28 + 16), &v42);
      v29 = (char *)v42;
      v30 = 0;
      *(_DWORD *)v42 = 4 * v28 + 16;
      v31 = v29 + 16;
      *(_QWORD *)(v29 + 4) = 0LL;
      *((_DWORD *)v29 + 3) = 0;
      *((_DWORD *)v29 + 1) = 220;
      *((_DWORD *)v29 + 2) = *((_DWORD *)this + 8);
      for ( *((_DWORD *)v29 + 3) = v28;
            v30 < (unsigned int)v28;
            *((_DWORD *)v31 - 1) = *(_DWORD *)(*(_QWORD *)(v17 + 8 * v32) + 32LL) )
      {
        v31 += 4;
        v32 = v30 + *((_DWORD *)this + 60);
        ++v30;
      }
      *((_DWORD *)this + 60) += v28;
    }
    while ( *((_DWORD *)this + 60) < v16 );
    v18 = *((_DWORD *)this + 60) == v16;
  }
  if ( !v18 )
  {
    return 0;
  }
  v19 = *((_DWORD *)this + 4);
  if ( (v19 & 0x1000) == 0 )
  {
    v20 = *a2;
    v42 = 0LL;
    v21 = v20[17];
    v22 = *((_QWORD *)v21 + 5);
    if ( (unsigned __int64)(4096 - v22) >= 0x24 )
    {
      v23 = *((_QWORD *)v21 + 7);
      *((_QWORD *)v21 + 5) = v22 + 36;
      v24 = (char *)(v22 + v23);
      if ( v24 )
      {
        v20[19] = (struct DirectComposition::CBatch *)((char *)v20[19] + 36);
LABEL_24:
        *(_DWORD *)v24 = 36;
        *(_OWORD *)(v24 + 4) = 0LL;
        *(_OWORD *)(v24 + 20) = 0LL;
        *((_DWORD *)v24 + 1) = 227;
        *((_DWORD *)v24 + 2) = *((_DWORD *)this + 8);
        *((_DWORD *)v24 + 3) = *((_DWORD *)this + 68);
        *(_QWORD *)(v24 + 20) = *((_QWORD *)this + 21);
        v24[28] = (*((_BYTE *)this + 296) & 4) == 0;
        *((_DWORD *)this + 4) |= 0x1000u;
        *((_BYTE *)this + 296) |= 4u;
        v19 = *((_DWORD *)this + 4);
        goto LABEL_25;
      }
    }
    if ( !DirectComposition::CBatch::AllocateNewFragment(a2, 0LL) )
    {
      return 0;
    }
    if ( DirectComposition::CBatch::GetPayloadWritePointer(*a2, 0x24uLL, &v42) )
    {
      v24 = (char *)v42;
      goto LABEL_24;
    }
LABEL_71:
    KeBugCheck(0xC000000D);
  }
LABEL_25:
  v42 = this;
  if ( (v19 & 0x4000) == 0 )
  {
    if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_84a7a7b6d709e42eaf283e6290c84308___(
            (__int64)this,
            a2,
            (__int64)&v42) )
    {
      return 0;
    }
    *((_DWORD *)this + 4) |= 0x4000u;
    v19 = *((_DWORD *)this + 4);
  }
  v42 = this;
  if ( (v19 & 0x8000) == 0 )
  {
    if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_0792d512e18448bf4ac5474847912d54___(
            (__int64)this,
            a2,
            (__int64)&v42) )
    {
      return 0;
    }
    *((_DWORD *)this + 4) |= 0x8000u;
    v19 = *((_DWORD *)this + 4);
  }
  if ( (v19 & 0x2000) == 0 && *((_QWORD *)this + 23) )
  {
    v42 = 0LL;
    if ( !DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x24uLL, &v42) )
    {
      return 0;
    }
    v33 = (char *)v42;
    *(_DWORD *)v42 = 36;
    *(_OWORD *)(v33 + 4) = 0LL;
    *(_OWORD *)(v33 + 20) = 0LL;
    *((_DWORD *)v33 + 1) = 226;
    *((_DWORD *)v33 + 2) = *((_DWORD *)this + 8);
    *(_QWORD *)(v33 + 12) = *((_QWORD *)this + 23);
    *(_QWORD *)(v33 + 20) = *((_QWORD *)this + 24);
    v33[28] = (*((_BYTE *)this + 296) & 8) == 0;
    *((_DWORD *)this + 4) |= 0x2000u;
    *((_BYTE *)this + 296) |= 8u;
    v19 = *((_DWORD *)this + 4);
  }
  v42 = this;
  if ( (v19 & 0x10000) != 0 )
  {
    return 1;
  }
  if ( DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_850122922cd1779a7f9819b269b43cf1___(
         (__int64)this,
         a2,
         (__int64)&v42) )
  {
    *((_DWORD *)this + 4) |= 0x10000u;
    return 1;
  }
  return 0;
}
