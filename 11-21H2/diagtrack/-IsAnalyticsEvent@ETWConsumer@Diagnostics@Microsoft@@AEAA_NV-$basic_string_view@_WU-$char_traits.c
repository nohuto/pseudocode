/*
 * XREFs of ?IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801083B4
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180107D08 (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18026B528 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::ETWConsumer::IsAnalyticsEvent(__int64 a1, __m128i *a2)
{
  __int64 *v2; // r10
  int v3; // edi
  char v6; // r8
  __int64 *v7; // rax
  _QWORD *v8; // rcx
  unsigned __int64 v9; // rbx
  __int64 v10; // rdx
  _WORD *v11; // r9
  int v12; // ecx
  _QWORD *v13; // rax
  unsigned __int64 v14; // r11
  unsigned __int64 v15; // xmm0_8
  unsigned __int64 v16; // rcx
  char *v18; // rcx
  __int64 v19; // rdx
  __m128i v20; // [rsp+0h] [rbp-18h]

  v2 = *(__int64 **)(a1 + 312);
  v3 = -1;
  v6 = 1;
  v7 = (__int64 *)v2[1];
  if ( !*((_BYTE *)v7 + 25) )
  {
    v20 = *a2;
    do
    {
      v8 = v7 + 4;
      v9 = v7[6];
      if ( (unsigned __int64)v7[7] >= 8 )
        v8 = (_QWORD *)*v8;
      v10 = v7[6];
      v11 = (_WORD *)v20.m128i_i64[0];
      if ( v20.m128i_i64[1] < v9 )
        v10 = v20.m128i_i64[1];
      if ( v10 )
      {
        v18 = (char *)v8 - v20.m128i_i64[0];
        while ( 1 )
        {
          if ( *(_WORD *)((char *)v11 + (_QWORD)v18) < *v11 )
          {
            v12 = -1;
            goto LABEL_11;
          }
          if ( *(_WORD *)((char *)v11 + (_QWORD)v18) > *v11 )
            break;
          if ( v10 == 1 )
            goto LABEL_8;
          --v10;
          ++v11;
        }
        v12 = 1;
LABEL_11:
        if ( v12 < 0 )
        {
LABEL_12:
          v7 = (__int64 *)v7[2];
          continue;
        }
      }
      else
      {
LABEL_8:
        if ( v9 < v20.m128i_i64[1] )
          goto LABEL_12;
      }
      v2 = v7;
      v7 = (__int64 *)*v7;
    }
    while ( !*((_BYTE *)v7 + 25) );
  }
  if ( *((_BYTE *)v2 + 25) )
    return 0;
  v13 = v2 + 4;
  v14 = v2[6];
  if ( (unsigned __int64)v2[7] >= 8 )
    v13 = (_QWORD *)*v13;
  v15 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  v16 = v15;
  if ( v14 < v15 )
    v16 = v2[6];
  if ( v16 )
  {
    v19 = a2->m128i_i64[0] - (_QWORD)v13;
    while ( *(_WORD *)((char *)v13 + v19) >= *(_WORD *)v13 )
    {
      if ( *(_WORD *)((char *)v13 + v19) > *(_WORD *)v13 )
      {
        v3 = 1;
        break;
      }
      if ( v16 == 1 )
        goto LABEL_20;
      --v16;
      v13 = (_QWORD *)((char *)v13 + 2);
    }
    if ( v3 < 0 )
      return 0;
  }
  else
  {
LABEL_20:
    if ( v15 < v14 )
      return 0;
  }
  if ( v2 == *(__int64 **)(a1 + 312) )
    return 0;
  return v6;
}
