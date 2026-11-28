/*
 * XREFs of ?IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800C6BE0
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x180128208 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180289ABC (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::ETWConsumer::IsAnalyticsEvent(__int64 a1, __m128i *a2)
{
  __int64 *v2; // rbp
  int v3; // edi
  __int64 *v5; // r10
  char result; // al
  __int64 *v7; // rcx
  __int64 *v8; // r9
  unsigned __int64 v9; // rbx
  __int64 v10; // r8
  _WORD *v11; // rdx
  __int64 v12; // r9
  int v13; // edx
  _WORD *v14; // rcx
  unsigned __int64 v15; // r11
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // xmm0_8
  __int64 v18; // r8
  __m128i v19; // [rsp+0h] [rbp-18h]

  v2 = *(__int64 **)(a1 + 304);
  v3 = -1;
  v5 = v2;
  result = 1;
  v7 = (__int64 *)v2[1];
  if ( !*((_BYTE *)v7 + 25) )
  {
    v19 = *a2;
    do
    {
      v8 = v7 + 4;
      if ( (unsigned __int64)v7[7] >= 8 )
        v8 = (__int64 *)v7[4];
      v9 = v7[6];
      v10 = v19.m128i_i64[1];
      v11 = (_WORD *)v19.m128i_i64[0];
      if ( v19.m128i_i64[1] >= v9 )
        v10 = v7[6];
      if ( v10 )
      {
        v12 = (__int64)v8 - v19.m128i_i64[0];
        while ( 1 )
        {
          if ( *(_WORD *)((char *)v11 + v12) > *v11 )
          {
            v13 = 1;
            goto LABEL_16;
          }
          if ( *(_WORD *)((char *)v11 + v12) < *v11 )
            break;
          if ( v10 == 1 )
            goto LABEL_8;
          --v10;
          ++v11;
        }
        v13 = -1;
LABEL_16:
        if ( v13 < 0 )
        {
LABEL_17:
          v7 = (__int64 *)v7[2];
          continue;
        }
      }
      else
      {
LABEL_8:
        if ( v9 < v19.m128i_i64[1] )
          goto LABEL_17;
      }
      v5 = v7;
      v7 = (__int64 *)*v7;
    }
    while ( !*((_BYTE *)v7 + 25) );
  }
  if ( *((_BYTE *)v5 + 25) )
    return 0;
  v14 = v5 + 4;
  if ( (unsigned __int64)v5[7] >= 8 )
    v14 = (_WORD *)v5[4];
  v15 = v5[6];
  v16 = v15;
  v17 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  if ( v15 >= v17 )
    v16 = v17;
  if ( v16 )
  {
    v18 = a2->m128i_i64[0] - (_QWORD)v14;
    while ( *(_WORD *)((char *)v14 + v18) <= *v14 )
    {
      if ( *(_WORD *)((char *)v14 + v18) < *v14 )
        goto LABEL_34;
      if ( v16 == 1 )
        goto LABEL_25;
      --v16;
      ++v14;
    }
    v3 = 1;
LABEL_34:
    if ( v3 < 0 )
      return 0;
  }
  else
  {
LABEL_25:
    if ( v17 < v15 )
      return 0;
  }
  if ( v5 == v2 )
    return 0;
  return result;
}
