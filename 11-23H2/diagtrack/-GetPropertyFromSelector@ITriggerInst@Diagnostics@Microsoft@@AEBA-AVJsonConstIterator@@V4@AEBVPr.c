/*
 * XREFs of ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@AEBA?AVJsonConstIterator@@V4@AEBVPropertySelector@23@@Z @ 0x180026730
 * Callers:
 *     ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA?AVJsonConstIterator@@AEBVPropertySelector@23@@Z @ 0x18002652C (-GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA-AVJsonConstIterator@@AEBVPrope.c)
 *     ?GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180027A2C (-GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@.c)
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800220C0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x180094DD0 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800B20F0 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 */

__m128i *__fastcall Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
        _QWORD *a4)
{
  __int64 v4; // r10
  _QWORD *v5; // r15
  unsigned __int64 v6; // rdi
  __int64 v7; // r11
  _WORD *v8; // r9
  __m128i v9; // xmm1
  unsigned __int64 v10; // rsi
  __int64 v11; // r14
  unsigned __int16 *v12; // rcx
  unsigned __int16 *v13; // r13
  __int64 v14; // r12
  __int64 *v15; // rdi
  __int32 v16; // r15d
  __int64 v17; // r10
  int v18; // eax
  __int64 v19; // rax
  unsigned __int32 i; // r9d
  unsigned __int32 *v21; // rcx
  __int64 v22; // rbx
  unsigned __int16 *j; // r8
  unsigned __int16 v24; // ax
  __m128i *v25; // rcx
  __m128i *result; // rax
  char v27; // r8
  __int64 v28; // rbx
  unsigned __int64 k; // rdi
  unsigned int v30; // r11d
  int v31; // [rsp+20h] [rbp-69h]
  __m128i v32; // [rsp+30h] [rbp-59h] BYREF
  unsigned __int64 v33; // [rsp+40h] [rbp-49h]
  int v34; // [rsp+48h] [rbp-41h]
  __m128i v35; // [rsp+50h] [rbp-39h]
  JsonBuilder *v36[2]; // [rsp+60h] [rbp-29h] BYREF
  char v37[8]; // [rsp+70h] [rbp-19h] BYREF
  int v38; // [rsp+78h] [rbp-11h]
  char v39[8]; // [rsp+80h] [rbp-9h] BYREF
  int v40; // [rsp+88h] [rbp-1h]
  char v41[8]; // [rsp+90h] [rbp+7h] BYREF
  int v42; // [rsp+98h] [rbp+Fh]
  int v45; // [rsp+100h] [rbp+77h]

  v4 = *a4;
  v5 = a4;
  v6 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a4[1] - *a4) >> 3);
  v33 = v6;
  v7 = v4 + 40 * v6;
  v8 = (_WORD *)(v7 - 40);
  if ( *(_QWORD *)(v7 - 16) >= 8uLL )
    v8 = *(_WORD **)(v7 - 40);
  if ( *(_QWORD *)(v7 - 24) == 1LL && *v8 <= asc_18038FEA4[0] && *v8 >= asc_18038FEA4[0] )
  {
    v45 = 1;
    v31 = 0;
  }
  else
  {
    v45 = 0;
    v31 = 0;
    if ( *(_QWORD *)(v7 - 8) != -2LL )
      goto LABEL_9;
    v45 = 0;
    v31 = 1;
  }
  v33 = --v6;
LABEL_9:
  v9 = *a3;
  v10 = 0LL;
  v32 = *a3;
  v11 = 0LL;
  while ( v10 < v6 )
  {
    v12 = (unsigned __int16 *)(v11 + *v5);
    v13 = v12;
    if ( *((_QWORD *)v12 + 3) >= 8uLL )
      v13 = *(unsigned __int16 **)v12;
    v14 = *((_QWORD *)v12 + 2);
    if ( v14 )
    {
      v15 = (__int64 *)(a1 + 16);
      if ( *(_BYTE *)(*(_QWORD *)v32.m128i_i64[0] + 4LL * v32.m128i_u32[2] + 7) != 0xFF )
      {
        v25 = a2;
        a2->m128i_i64[0] = (__int64)v15;
LABEL_52:
        v25->m128i_i32[2] = 0;
        return v25;
      }
      if ( (__int64 *)v32.m128i_i64[0] != v15 )
        __int2c();
      v16 = 0;
      if ( !*(_DWORD *)(a1 + 24) )
      {
        v35.m128i_i64[0] = a1 + 16;
        v35.m128i_i32[2] = 0;
        v9 = v35;
LABEL_35:
        v25 = a2;
        *a2 = v9;
        return v25;
      }
      v17 = *v15;
      if ( *(_BYTE *)(*v15 + 4LL * v32.m128i_u32[2] + 7) >= 0xFEu )
      {
        v18 = *(_DWORD *)(v17 + 4LL * v32.m128i_u32[2] + 4) & 0xFFFFFF;
        v34 = *(_DWORD *)(v17 + 4LL * v32.m128i_u32[2] + 8);
        v19 = v32.m128i_i32[2] + ((unsigned int)(2 * v18 + 15) >> 2);
        if ( (_DWORD)v19 != v34 )
        {
          for ( i = *(_DWORD *)(v17 + 4 * v19); ; i = *v21 )
          {
            v21 = (unsigned __int32 *)(v17 + 4LL * i);
            if ( *((_BYTE *)v21 + 7) != 0xFD && (v21[1] & 0xFFFFFF) == v14 )
            {
              v22 = v14;
              for ( j = v13; ; ++j )
              {
                v24 = *(unsigned __int16 *)((char *)j + (char *)(v21 + 3) - (char *)v13);
                if ( v24 < *j || v24 > *j )
                  break;
                if ( v22 == 1 )
                {
                  v16 = i;
                  goto LABEL_31;
                }
                --v22;
              }
            }
            if ( i == v34 )
              break;
          }
        }
      }
LABEL_31:
      v35.m128i_i64[0] = a1 + 16;
      v35.m128i_i32[2] = v16;
      v9 = v35;
      v32 = v35;
      if ( !v16 )
        goto LABEL_35;
      v5 = a4;
      goto LABEL_33;
    }
    if ( *((_QWORD *)v12 + 4) != -1LL )
    {
      v28 = v32.m128i_i64[0];
      if ( *(_BYTE *)(*(_QWORD *)v32.m128i_i64[0] + 4LL * v32.m128i_u32[2] + 7) != 0xFE )
        goto LABEL_51;
      JsonBuilder::cbegin(v32.m128i_i64[0], v39, &v32);
      JsonBuilder::cend(v28, v37, &v32);
      if ( v40 == v38 )
        goto LABEL_51;
      JsonBuilder::cbegin(v28, v36, &v32);
      for ( k = 0LL; k < *(_QWORD *)(v11 + *v5 + 32); ++k )
      {
        JsonBuilder::cend(v28, v41, &v32);
        if ( v30 == v42 )
          goto LABEL_51;
        LODWORD(v36[1]) = JsonBuilder::NextIndex(v36[0], v30);
      }
      v9 = *(__m128i *)v36;
      v32 = *(__m128i *)v36;
LABEL_33:
      v6 = v33;
    }
    ++v10;
    v11 += 40LL;
  }
  v27 = *(_BYTE *)(*(_QWORD *)v9.m128i_i64[0] + 4LL * (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v9, 8)) + 7);
  if ( v45 != (v27 == -1) || v31 != (v27 == -2) )
  {
LABEL_51:
    v25 = a2;
    a2->m128i_i64[0] = a1 + 16;
    goto LABEL_52;
  }
  result = a2;
  *a2 = v9;
  return result;
}
