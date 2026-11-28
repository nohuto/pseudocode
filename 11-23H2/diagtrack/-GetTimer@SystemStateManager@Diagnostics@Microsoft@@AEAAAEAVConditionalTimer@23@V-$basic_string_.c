/*
 * XREFs of ?GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180045C9C
 * Callers:
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x18004597C (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x1801B437C (-AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 *     ?GetTimerConfiguration@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@ConditionalTimer@23@AEA_N@Z @ 0x1801B5544 (-GetTimerConfiguration@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x1801F6F00 (-ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z.c)
 *     ?GetNextScheduledFireTime@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAHPEAU_FILETIME@@@Z @ 0x180201510 (-GetNextScheduledFireTime@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAHPEAU_FILETIME@@@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SystemStateManager::GetTimer(__int64 a1, __m128i *a2)
{
  __int64 *v2; // rdi
  __int64 *v4; // r8
  int v5; // ecx
  __int64 *v6; // rax
  __int64 *v7; // r10
  unsigned __int64 v8; // rbx
  __int64 v9; // r9
  _WORD *v10; // rdx
  int v11; // edx
  _WORD *v12; // rax
  unsigned __int64 v13; // r11
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // xmm0_8
  __int64 v17; // r10
  __int64 v18; // r9
  __m128i v19; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *(__int64 **)(a1 + 88);
  v4 = v2;
  v5 = 1;
  v6 = (__int64 *)v2[1];
  if ( !*((_BYTE *)v6 + 25) )
  {
    v19 = *a2;
    do
    {
      v7 = v6 + 4;
      if ( (unsigned __int64)v6[7] >= 8 )
        v7 = (__int64 *)v6[4];
      v8 = v6[6];
      v9 = v19.m128i_i64[1];
      v10 = (_WORD *)v19.m128i_i64[0];
      if ( v19.m128i_i64[1] >= v8 )
        v9 = v6[6];
      if ( v9 )
      {
        v17 = (__int64)v7 - v19.m128i_i64[0];
        while ( 1 )
        {
          if ( *(_WORD *)((char *)v10 + v17) > *v10 )
          {
            v11 = 1;
            goto LABEL_11;
          }
          if ( *(_WORD *)((char *)v10 + v17) < *v10 )
            break;
          if ( v9 == 1 )
            goto LABEL_8;
          --v9;
          ++v10;
        }
        v11 = -1;
LABEL_11:
        if ( v11 < 0 )
        {
LABEL_12:
          v6 = (__int64 *)v6[2];
          continue;
        }
      }
      else
      {
LABEL_8:
        if ( v8 < v19.m128i_i64[1] )
          goto LABEL_12;
      }
      v4 = v6;
      v6 = (__int64 *)*v6;
    }
    while ( !*((_BYTE *)v6 + 25) );
  }
  if ( *((_BYTE *)v4 + 25) )
    goto LABEL_35;
  v12 = v4 + 4;
  if ( (unsigned __int64)v4[7] >= 8 )
    v12 = (_WORD *)v4[4];
  v13 = v4[6];
  v14 = v13;
  v19 = *a2;
  v15 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  if ( v13 >= v15 )
    v14 = v15;
  if ( v14 )
  {
    v18 = v19.m128i_i64[0] - (_QWORD)v12;
    while ( *(_WORD *)((char *)v12 + v18) <= *v12 )
    {
      if ( *(_WORD *)((char *)v12 + v18) < *v12 )
      {
        v5 = -1;
        break;
      }
      if ( v14 == 1 )
        goto LABEL_20;
      --v14;
      ++v12;
    }
    if ( v5 >= 0 )
      goto LABEL_21;
LABEL_35:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x620,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)0x8007007BLL,
      v19.m128i_i32[0]);
  }
LABEL_20:
  if ( v15 < v13 )
    goto LABEL_35;
LABEL_21:
  if ( v4 == v2 )
    goto LABEL_35;
  return v4[8];
}
