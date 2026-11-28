/*
 * XREFs of ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800C4978
 * Callers:
 *     ?GetSerialNumbers@EventMonitorManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK1@Z @ 0x1800C46C0 (-GetSerialNumbers@EventMonitorManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$cha.c)
 *     ?IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VEventMonitorCounter@23@K@Z @ 0x1800C4784 (-IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     _lambda_8b168d95d3d327433583e3df56e4ede4_::operator() @ 0x180302C28 (_lambda_8b168d95d3d327433583e3df56e4ede4_--operator().c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::SentinelMonitor>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::SentinelMonitor>>>,0>>::find<std::wstring_view,std::less<void>,int>(
        __int64 **a1,
        _QWORD *a2,
        __m128i *a3)
{
  __int64 *v3; // rbp
  __int64 *v6; // r9
  int v7; // ecx
  __int64 *v8; // rax
  __int64 *v9; // r10
  unsigned __int64 v10; // rbx
  __int64 v11; // r8
  _WORD *v12; // rdx
  __int64 v13; // r10
  int v14; // edx
  _WORD *v15; // rax
  unsigned __int64 v16; // r11
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // xmm0_8
  _QWORD *result; // rax
  __int64 v20; // r8
  __m128i v21; // [rsp+0h] [rbp-18h]

  v3 = *a1;
  v6 = v3;
  v7 = 1;
  v8 = (__int64 *)v3[1];
  if ( !*((_BYTE *)v8 + 25) )
  {
    v21 = *a3;
    do
    {
      v9 = v8 + 4;
      if ( (unsigned __int64)v8[7] >= 8 )
        v9 = (__int64 *)v8[4];
      v10 = v8[6];
      v11 = v21.m128i_i64[1];
      v12 = (_WORD *)v21.m128i_i64[0];
      if ( v21.m128i_i64[1] >= v10 )
        v11 = v8[6];
      if ( v11 )
      {
        v13 = (__int64)v9 - v21.m128i_i64[0];
        while ( 1 )
        {
          if ( *(_WORD *)((char *)v12 + v13) > *v12 )
          {
            v14 = 1;
            goto LABEL_16;
          }
          if ( *(_WORD *)((char *)v12 + v13) < *v12 )
            break;
          if ( v11 == 1 )
            goto LABEL_8;
          --v11;
          ++v12;
        }
        v14 = -1;
LABEL_16:
        if ( v14 >= 0 )
        {
LABEL_17:
          v6 = v8;
          v8 = (__int64 *)*v8;
          continue;
        }
      }
      else
      {
LABEL_8:
        if ( v10 >= v21.m128i_i64[1] )
          goto LABEL_17;
      }
      v8 = (__int64 *)v8[2];
    }
    while ( !*((_BYTE *)v8 + 25) );
  }
  if ( *((_BYTE *)v6 + 25) )
    goto LABEL_29;
  v15 = v6 + 4;
  if ( (unsigned __int64)v6[7] >= 8 )
    v15 = (_WORD *)v6[4];
  v16 = v6[6];
  v17 = v16;
  v18 = _mm_srli_si128(*a3, 8).m128i_u64[0];
  if ( v16 >= v18 )
    v17 = v18;
  if ( !v17 )
  {
LABEL_25:
    if ( v18 >= v16 )
      goto LABEL_30;
    goto LABEL_29;
  }
  v20 = a3->m128i_i64[0] - (_QWORD)v15;
  while ( *(_WORD *)((char *)v15 + v20) <= *v15 )
  {
    if ( *(_WORD *)((char *)v15 + v20) < *v15 )
    {
      v7 = -1;
      break;
    }
    if ( v17 == 1 )
      goto LABEL_25;
    --v17;
    ++v15;
  }
  if ( v7 < 0 )
LABEL_29:
    v6 = v3;
LABEL_30:
  result = a2;
  *a2 = v6;
  return result;
}
