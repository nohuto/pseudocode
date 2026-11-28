/*
 * XREFs of ?IsEventMonitored@EventMonitorManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800C11FC
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x18003CA68 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::EventMonitorManager::IsEventMonitored(__int64 *a1, __m128i *a2)
{
  __int64 v2; // rbx
  __int64 *v3; // rbp
  int v4; // r14d
  struct _Mtx_internal_imp_t *v5; // r12
  int v8; // eax
  __int64 *v9; // r10
  __int64 *v10; // rax
  __int64 *v11; // r8
  unsigned __int64 v12; // r11
  __int64 v13; // rdx
  _WORD *v14; // rcx
  _WORD *v15; // rax
  unsigned __int64 v16; // r9
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // xmm0_8
  __int64 v19; // r8
  __int64 v20; // rdx
  int v21; // eax
  __int64 *v22; // rdi
  __int64 *v23; // r9
  __int64 *v24; // rax
  __int64 *v25; // r8
  unsigned __int64 v26; // r11
  __int64 v27; // rdx
  _WORD *v28; // rcx
  __int64 v30; // r8
  int v31; // ecx
  _WORD *v32; // rax
  unsigned __int64 v33; // r10
  unsigned __int64 v34; // rcx
  unsigned __int64 v35; // xmm0_8
  __int64 v36; // rdx
  int v37; // ecx
  __m128i v38; // [rsp+20h] [rbp-28h]
  __m128i v39; // [rsp+20h] [rbp-28h]

  v5 = (struct _Mtx_internal_imp_t *)(a1 + 160);
  v8 = _Mtx_lock((_Mtx_t)(a1 + 160));
  if ( v8 )
  {
    std::_Throw_C_error(v8);
    __debugbreak();
    goto LABEL_31;
  }
  v3 = (__int64 *)*a1;
  v4 = -1;
  v9 = (__int64 *)*a1;
  v2 = 1LL;
  v10 = *(__int64 **)(*a1 + 8);
  if ( !*((_BYTE *)v10 + 25) )
  {
    v38 = *a2;
    do
    {
      v11 = v10 + 4;
      if ( (unsigned __int64)v10[7] >= 8 )
        v11 = (__int64 *)v10[4];
      v12 = v10[6];
      v13 = a2->m128i_i64[1];
      v14 = (_WORD *)a2->m128i_i64[0];
      if ( v38.m128i_i64[1] >= v12 )
        v13 = v10[6];
      if ( v13 )
      {
        v19 = (__int64)v11 - v38.m128i_i64[0];
        while ( 1 )
        {
          if ( *(_WORD *)((char *)v14 + v19) > *v14 )
          {
            v37 = 1;
            goto LABEL_69;
          }
          if ( *(_WORD *)((char *)v14 + v19) < *v14 )
            break;
          if ( v13 == 1 )
            goto LABEL_9;
          --v13;
          ++v14;
        }
        v37 = -1;
LABEL_69:
        if ( v37 < 0 )
        {
LABEL_70:
          v10 = (__int64 *)v10[2];
          continue;
        }
      }
      else
      {
LABEL_9:
        if ( v12 < v38.m128i_i64[1] )
          goto LABEL_70;
      }
      v9 = v10;
      v10 = (__int64 *)*v10;
    }
    while ( !*((_BYTE *)v10 + 25) );
  }
  if ( *((_BYTE *)v9 + 25) )
    goto LABEL_34;
  v15 = v9 + 4;
  if ( (unsigned __int64)v9[7] >= 8 )
    v15 = (_WORD *)v9[4];
  v16 = v9[6];
  v17 = v16;
  v18 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  if ( v16 >= v18 )
    v17 = v18;
  if ( v17 )
  {
    v20 = a2->m128i_i64[0] - (_QWORD)v15;
    while ( *(_WORD *)((char *)v15 + v20) <= *v15 )
    {
      if ( *(_WORD *)((char *)v15 + v20) < *v15 )
      {
        v21 = -1;
        goto LABEL_32;
      }
      if ( v17 == 1 )
        goto LABEL_18;
      --v17;
      ++v15;
    }
LABEL_31:
    v21 = v2;
LABEL_32:
    if ( v21 >= 0 )
      goto LABEL_33;
LABEL_34:
    v22 = (__int64 *)a1[2];
    v23 = v22;
    v24 = (__int64 *)v22[1];
    if ( !*((_BYTE *)v24 + 25) )
    {
      v39 = *a2;
      do
      {
        v25 = v24 + 4;
        if ( (unsigned __int64)v24[7] >= 8 )
          v25 = (__int64 *)v24[4];
        v26 = v24[6];
        v27 = a2->m128i_i64[1];
        v28 = (_WORD *)a2->m128i_i64[0];
        if ( v39.m128i_i64[1] >= v26 )
          v27 = v24[6];
        if ( v27 )
        {
          v30 = (__int64)v25 - v39.m128i_i64[0];
          while ( 1 )
          {
            if ( *(_WORD *)((char *)v28 + v30) > *v28 )
            {
              v31 = v2;
              goto LABEL_51;
            }
            if ( *(_WORD *)((char *)v28 + v30) < *v28 )
              break;
            if ( v27 == v2 )
              goto LABEL_41;
            v27 -= v2;
            ++v28;
          }
          v31 = v4;
LABEL_51:
          if ( v31 >= 0 )
          {
LABEL_52:
            v23 = v24;
            v24 = (__int64 *)*v24;
            continue;
          }
        }
        else
        {
LABEL_41:
          if ( v26 >= v39.m128i_i64[1] )
            goto LABEL_52;
        }
        v24 = (__int64 *)v24[2];
      }
      while ( !*((_BYTE *)v24 + 25) );
    }
    if ( !*((_BYTE *)v23 + 25) )
    {
      v32 = v23 + 4;
      if ( (unsigned __int64)v23[7] >= 8 )
        v32 = (_WORD *)v23[4];
      v33 = v23[6];
      v34 = v33;
      v35 = _mm_srli_si128(*a2, 8).m128i_u64[0];
      if ( v33 >= v35 )
        v34 = v35;
      if ( v34 )
      {
        v36 = a2->m128i_i64[0] - (_QWORD)v32;
        while ( *(_WORD *)((char *)v32 + v36) <= *v32 )
        {
          if ( *(_WORD *)((char *)v32 + v36) < *v32 )
            goto LABEL_72;
          if ( v34 == v2 )
            goto LABEL_60;
          v34 -= v2;
          ++v32;
        }
        v4 = v2;
LABEL_72:
        if ( v4 >= 0 )
        {
LABEL_61:
          if ( v23 != v22 )
            goto LABEL_44;
        }
      }
      else
      {
LABEL_60:
        if ( v35 >= v33 )
          goto LABEL_61;
      }
    }
    LOBYTE(v2) = 0;
    goto LABEL_44;
  }
LABEL_18:
  if ( v18 < v16 )
    goto LABEL_34;
LABEL_33:
  if ( v9 == v3 )
    goto LABEL_34;
LABEL_44:
  _Mtx_unlock(v5);
  return v2;
}
