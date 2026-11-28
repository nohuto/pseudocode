/*
 * XREFs of ?IsEventMonitored@EventMonitorManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180107684
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x180046A4C (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::EventMonitorManager::IsEventMonitored(__int64 *a1, __m128i *a2)
{
  __int64 v2; // rbx
  int v3; // ebp
  __int64 *v4; // rsi
  struct _Mtx_internal_imp_t *v5; // r12
  int v8; // eax
  __int64 *v9; // r11
  __int64 *v10; // rax
  _QWORD *v11; // rcx
  unsigned __int64 v12; // r10
  __int64 v13; // rdx
  _WORD *v14; // r8
  _QWORD *v15; // rax
  unsigned __int64 v16; // r9
  unsigned __int64 v17; // xmm0_8
  unsigned __int64 v18; // rcx
  char *v19; // rcx
  __int64 v20; // rdx
  int v21; // eax
  __int64 *v22; // r8
  __int64 *v23; // rax
  _QWORD *v24; // rcx
  unsigned __int64 v25; // r11
  __int64 v26; // rdx
  __int64 v27; // r9
  char *v29; // rcx
  int v30; // ecx
  _QWORD *v31; // rax
  unsigned __int64 v32; // r10
  unsigned __int64 v33; // xmm0_8
  unsigned __int64 v34; // rcx
  __int64 v35; // rdx
  int v36; // ecx
  __m128i v37; // [rsp+20h] [rbp-28h]
  __m128i v38; // [rsp+20h] [rbp-28h]

  v5 = (struct _Mtx_internal_imp_t *)(a1 + 160);
  v8 = _Mtx_lock((_Mtx_t)(a1 + 160));
  if ( v8 )
  {
    std::_Throw_C_error(v8);
    __debugbreak();
    goto LABEL_68;
  }
  v4 = (__int64 *)*a1;
  v3 = -1;
  v9 = (__int64 *)*a1;
  v2 = 1LL;
  v10 = *(__int64 **)(*a1 + 8);
  if ( !*((_BYTE *)v10 + 25) )
  {
    v37 = *a2;
    do
    {
      v11 = v10 + 4;
      v12 = v10[6];
      if ( (unsigned __int64)v10[7] >= 8 )
        v11 = (_QWORD *)*v11;
      v13 = v10[6];
      v14 = (_WORD *)v37.m128i_i64[0];
      if ( v37.m128i_i64[1] < v12 )
        v13 = v37.m128i_i64[1];
      if ( v13 )
      {
        v19 = (char *)v11 - v37.m128i_i64[0];
        while ( *(_WORD *)((char *)v14 + (_QWORD)v19) >= *v14 )
        {
          if ( *(_WORD *)((char *)v14 + (_QWORD)v19) > *v14 )
          {
            v36 = v2;
            goto LABEL_69;
          }
          if ( v13 == v2 )
            goto LABEL_9;
          v13 -= v2;
          ++v14;
        }
LABEL_68:
        v36 = v3;
LABEL_69:
        if ( v36 < 0 )
        {
LABEL_70:
          v10 = (__int64 *)v10[2];
          continue;
        }
      }
      else
      {
LABEL_9:
        if ( v12 < v37.m128i_i64[1] )
          goto LABEL_70;
      }
      v9 = v10;
      v10 = (__int64 *)*v10;
    }
    while ( !*((_BYTE *)v10 + 25) );
  }
  if ( *((_BYTE *)v9 + 25) )
    goto LABEL_33;
  v15 = v9 + 4;
  v16 = v9[6];
  if ( (unsigned __int64)v9[7] >= 8 )
    v15 = (_QWORD *)*v15;
  v17 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  v18 = v17;
  if ( v16 < v17 )
    v18 = v9[6];
  if ( v18 )
  {
    v20 = a2->m128i_i64[0] - (_QWORD)v15;
    while ( 1 )
    {
      if ( *(_WORD *)((char *)v15 + v20) < *(_WORD *)v15 )
      {
        v21 = v3;
        goto LABEL_31;
      }
      if ( *(_WORD *)((char *)v15 + v20) > *(_WORD *)v15 )
        break;
      if ( v18 == v2 )
        goto LABEL_18;
      v18 -= v2;
      v15 = (_QWORD *)((char *)v15 + 2);
    }
    v21 = v2;
LABEL_31:
    if ( v21 >= 0 )
      goto LABEL_32;
LABEL_33:
    v22 = (__int64 *)a1[2];
    v23 = (__int64 *)v22[1];
    if ( !*((_BYTE *)v23 + 25) )
    {
      v38 = *a2;
      do
      {
        v24 = v23 + 4;
        v25 = v23[6];
        if ( (unsigned __int64)v23[7] >= 8 )
          v24 = (_QWORD *)*v24;
        v26 = v23[6];
        v27 = a2->m128i_i64[0];
        if ( v38.m128i_i64[1] < v25 )
          v26 = a2->m128i_i64[1];
        if ( v26 )
        {
          v29 = (char *)v24 - v38.m128i_i64[0];
          while ( 1 )
          {
            if ( *(_WORD *)&v29[v27] < *(_WORD *)v27 )
            {
              v30 = v3;
              goto LABEL_50;
            }
            if ( *(_WORD *)&v29[v27] > *(_WORD *)v27 )
              break;
            if ( v26 == v2 )
              goto LABEL_40;
            v26 -= v2;
            v27 += 2LL;
          }
          v30 = v2;
LABEL_50:
          if ( v30 >= 0 )
          {
LABEL_51:
            v22 = v23;
            v23 = (__int64 *)*v23;
            continue;
          }
        }
        else
        {
LABEL_40:
          if ( v25 >= v38.m128i_i64[1] )
            goto LABEL_51;
        }
        v23 = (__int64 *)v23[2];
      }
      while ( !*((_BYTE *)v23 + 25) );
    }
    if ( !*((_BYTE *)v22 + 25) )
    {
      v31 = v22 + 4;
      v32 = v22[6];
      if ( (unsigned __int64)v22[7] >= 8 )
        v31 = (_QWORD *)*v31;
      v33 = _mm_srli_si128(*a2, 8).m128i_u64[0];
      v34 = v33;
      if ( v32 < v33 )
        v34 = v22[6];
      if ( v34 )
      {
        v35 = a2->m128i_i64[0] - (_QWORD)v31;
        while ( *(_WORD *)((char *)v31 + v35) >= *(_WORD *)v31 )
        {
          if ( *(_WORD *)((char *)v31 + v35) > *(_WORD *)v31 )
          {
            v3 = v2;
            break;
          }
          if ( v34 == v2 )
            goto LABEL_59;
          v34 -= v2;
          v31 = (_QWORD *)((char *)v31 + 2);
        }
        if ( v3 >= 0 )
        {
LABEL_60:
          if ( v22 != (__int64 *)a1[2] )
            goto LABEL_43;
        }
      }
      else
      {
LABEL_59:
        if ( v33 >= v32 )
          goto LABEL_60;
      }
    }
    LOBYTE(v2) = 0;
    goto LABEL_43;
  }
LABEL_18:
  if ( v17 < v16 )
    goto LABEL_33;
LABEL_32:
  if ( v9 == v4 )
    goto LABEL_33;
LABEL_43:
  _Mtx_unlock(v5);
  return v2;
}
