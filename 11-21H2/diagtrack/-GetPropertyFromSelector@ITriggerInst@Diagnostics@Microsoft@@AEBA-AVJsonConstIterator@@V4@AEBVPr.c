/*
 * XREFs of ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@AEBA?AVJsonConstIterator@@V4@AEBVPropertySelector@23@@Z @ 0x1800382F0
 * Callers:
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180036D88 (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA?AVJsonConstIterator@@AEBVPropertySelector@23@@Z @ 0x1800380E4 (-GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA-AVJsonConstIterator@@AEBVPrope.c)
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800E3BA0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800F43F0 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800FF690 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 */

__m128i *__fastcall Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
        _QWORD *a4)
{
  __int64 v4; // r10
  _QWORD *v5; // r15
  __int64 v6; // r13
  unsigned __int64 v7; // rdi
  __int64 v8; // r11
  _WORD *v9; // r9
  __m128i v10; // xmm1
  unsigned __int64 v11; // r12
  __int64 i; // rsi
  unsigned __int16 *v13; // rcx
  unsigned __int16 *v14; // r14
  __int64 v15; // rbx
  __int64 v16; // r13
  __int32 v17; // r15d
  __int64 v18; // rdi
  int v19; // esi
  __int64 v20; // rax
  unsigned __int32 j; // r10d
  unsigned __int32 *v22; // rcx
  __int64 v23; // rdx
  unsigned __int16 *k; // rax
  unsigned __int16 v25; // r8
  __m128i *v26; // rcx
  __m128i *result; // rax
  char v28; // r8
  __int64 v29; // rbx
  unsigned __int64 m; // rdi
  unsigned int v31; // r11d
  int v32; // [rsp+20h] [rbp-69h]
  __m128i v33; // [rsp+30h] [rbp-59h] BYREF
  unsigned __int64 v34; // [rsp+40h] [rbp-49h]
  __int64 v35; // [rsp+48h] [rbp-41h]
  __m128i v36; // [rsp+50h] [rbp-39h]
  JsonBuilder *v37[2]; // [rsp+60h] [rbp-29h] BYREF
  char v38[8]; // [rsp+70h] [rbp-19h] BYREF
  int v39; // [rsp+78h] [rbp-11h]
  char v40[8]; // [rsp+80h] [rbp-9h] BYREF
  int v41; // [rsp+88h] [rbp-1h]
  char v42[8]; // [rsp+90h] [rbp+7h] BYREF
  int v43; // [rsp+98h] [rbp+Fh]
  int v46; // [rsp+100h] [rbp+77h]

  v4 = *a4;
  v5 = a4;
  v6 = a1;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a4[1] - *a4) >> 3);
  v34 = v7;
  v8 = v4 + 40 * v7;
  v9 = (_WORD *)(v8 - 40);
  if ( *(_QWORD *)(v8 - 16) >= 8uLL )
    v9 = *(_WORD **)(v8 - 40);
  if ( *(_QWORD *)(v8 - 24) == 1LL && *v9 >= asc_180351894[0] && *v9 <= asc_180351894[0] )
  {
    v46 = 1;
    v32 = 0;
  }
  else
  {
    v46 = 0;
    v32 = 0;
    if ( *(_QWORD *)(v8 - 8) != -2LL )
      goto LABEL_9;
    v46 = 0;
    v32 = 1;
  }
  v34 = --v7;
LABEL_9:
  v10 = *a3;
  v11 = 0LL;
  v33 = *a3;
  for ( i = 0LL; ; i += 40LL )
  {
    v35 = i;
    if ( v11 >= v7 )
      break;
    v13 = (unsigned __int16 *)(i + *v5);
    v14 = v13;
    v15 = *((_QWORD *)v13 + 2);
    if ( *((_QWORD *)v13 + 3) >= 8uLL )
      v14 = *(unsigned __int16 **)v13;
    if ( v15 )
    {
      v16 = v6 + 8;
      if ( *(_BYTE *)(*(_QWORD *)v33.m128i_i64[0] + 4LL * v33.m128i_u32[2] + 7) != 0xFF )
      {
        v26 = a2;
        a2->m128i_i64[0] = v16;
LABEL_53:
        v26->m128i_i32[2] = 0;
        return v26;
      }
      if ( v33.m128i_i64[0] != v16 )
        __int2c();
      v17 = 0;
      if ( !*(_DWORD *)(v16 + 8) )
      {
        v36.m128i_i64[0] = v16;
        v36.m128i_i32[2] = 0;
        v10 = v36;
LABEL_36:
        v26 = a2;
        *a2 = v10;
        return v26;
      }
      v18 = *(_QWORD *)v16;
      if ( *(_BYTE *)(*(_QWORD *)v16 + 4LL * v33.m128i_u32[2] + 7) >= 0xFEu )
      {
        v19 = *(_DWORD *)(v18 + 4LL * v33.m128i_u32[2] + 8);
        v20 = v33.m128i_i32[2] + ((2 * (*(_DWORD *)(v18 + 4LL * v33.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
        if ( (_DWORD)v20 != v19 )
        {
          for ( j = *(_DWORD *)(v18 + 4 * v20); ; j = *v22 )
          {
            v22 = (unsigned __int32 *)(v18 + 4LL * j);
            if ( *((_BYTE *)v22 + 7) != 0xFD && (v22[1] & 0xFFFFFF) == v15 )
            {
              v23 = v15;
              for ( k = v14; ; ++k )
              {
                v25 = *(unsigned __int16 *)((char *)k + (char *)(v22 + 3) - (char *)v14);
                if ( v25 < *k || v25 > *k )
                  break;
                if ( v23 == 1 )
                {
                  v17 = j;
                  goto LABEL_31;
                }
                --v23;
              }
            }
            if ( j == v19 )
              break;
          }
        }
LABEL_31:
        i = v35;
      }
      v36.m128i_i64[0] = v16;
      v36.m128i_i32[2] = v17;
      v10 = v36;
      v33 = v36;
      if ( !v17 )
        goto LABEL_36;
      v5 = a4;
      v6 = a1;
      goto LABEL_34;
    }
    if ( *((_QWORD *)v13 + 4) != -1LL )
    {
      v29 = v33.m128i_i64[0];
      if ( *(_BYTE *)(*(_QWORD *)v33.m128i_i64[0] + 4LL * v33.m128i_u32[2] + 7) != 0xFE )
        goto LABEL_52;
      JsonBuilder::cbegin(v33.m128i_i64[0], v40, &v33);
      JsonBuilder::cend(v29, v38, &v33);
      if ( v41 == v39 )
        goto LABEL_52;
      JsonBuilder::cbegin(v29, v37, &v33);
      for ( m = 0LL; m < *(_QWORD *)(i + *v5 + 32); ++m )
      {
        JsonBuilder::cend(v29, v42, &v33);
        if ( v31 == v43 )
          goto LABEL_52;
        LODWORD(v37[1]) = JsonBuilder::NextIndex(v37[0], v31);
      }
      v10 = *(__m128i *)v37;
      v33 = *(__m128i *)v37;
LABEL_34:
      v7 = v34;
    }
    ++v11;
  }
  v28 = *(_BYTE *)(*(_QWORD *)v10.m128i_i64[0] + 4LL * (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v10, 8)) + 7);
  if ( v46 != (v28 == -1) || v32 != (v28 == -2) )
  {
LABEL_52:
    v26 = a2;
    a2->m128i_i64[0] = v6 + 8;
    goto LABEL_53;
  }
  result = a2;
  *a2 = v10;
  return result;
}
