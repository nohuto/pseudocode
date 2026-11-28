/*
 * XREFs of ?GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180083C40
 * Callers:
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180115A3C (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x1801B27CC (-AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 *     ?GetTimerConfiguration@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@ConditionalTimer@23@AEA_N@Z @ 0x1801B3980 (-GetTimerConfiguration@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x1801EACC0 (-ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z.c)
 *     ?GetNextScheduledFireTime@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAHPEAU_FILETIME@@@Z @ 0x1801F7BD0 (-GetNextScheduledFireTime@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAHPEAU_FILETIME@@@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SystemStateManager::GetTimer(__int64 a1, __m128i *a2)
{
  __int64 *v2; // r9
  int v5; // r8d
  __int64 *v6; // rax
  _QWORD *v7; // rcx
  unsigned __int64 v8; // rbx
  __int64 v9; // rdx
  _WORD *v10; // r10
  _QWORD *v11; // rax
  unsigned __int64 v12; // r11
  unsigned __int64 v13; // xmm0_8
  unsigned __int64 v14; // rcx
  char *v16; // rcx
  __int64 v17; // rdx
  int v18; // ecx
  __m128i v19; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *(__int64 **)(a1 + 88);
  v5 = 1;
  v6 = (__int64 *)v2[1];
  if ( !*((_BYTE *)v6 + 25) )
  {
    v19 = *a2;
    do
    {
      v7 = v6 + 4;
      v8 = v6[6];
      if ( (unsigned __int64)v6[7] >= 8 )
        v7 = (_QWORD *)*v7;
      v9 = v6[6];
      v10 = (_WORD *)v19.m128i_i64[0];
      if ( v19.m128i_i64[1] < v8 )
        v9 = v19.m128i_i64[1];
      if ( v9 )
      {
        v16 = (char *)v7 - v19.m128i_i64[0];
        while ( 1 )
        {
          if ( *(_WORD *)((char *)v10 + (_QWORD)v16) < *v10 )
          {
            v18 = -1;
            goto LABEL_34;
          }
          if ( *(_WORD *)((char *)v10 + (_QWORD)v16) > *v10 )
            break;
          if ( v9 == 1 )
            goto LABEL_8;
          --v9;
          ++v10;
        }
        v18 = 1;
LABEL_34:
        if ( v18 < 0 )
        {
LABEL_35:
          v6 = (__int64 *)v6[2];
          continue;
        }
      }
      else
      {
LABEL_8:
        if ( v8 < v19.m128i_i64[1] )
          goto LABEL_35;
      }
      v2 = v6;
      v6 = (__int64 *)*v6;
    }
    while ( !*((_BYTE *)v6 + 25) );
  }
  if ( *((_BYTE *)v2 + 25) )
    goto LABEL_32;
  v11 = v2 + 4;
  v12 = v2[6];
  if ( (unsigned __int64)v2[7] >= 8 )
    v11 = (_QWORD *)*v11;
  v19 = *a2;
  v13 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  v14 = v13;
  if ( v12 < v13 )
    v14 = v2[6];
  if ( v14 )
  {
    v17 = v19.m128i_i64[0] - (_QWORD)v11;
    while ( *(_WORD *)((char *)v11 + v17) >= *(_WORD *)v11 )
    {
      if ( *(_WORD *)((char *)v11 + v17) > *(_WORD *)v11 )
        goto LABEL_31;
      if ( v14 == 1 )
        goto LABEL_17;
      --v14;
      v11 = (_QWORD *)((char *)v11 + 2);
    }
    v5 = -1;
LABEL_31:
    if ( v5 >= 0 )
      goto LABEL_18;
LABEL_32:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5D1,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)0x8007007BLL,
      v19.m128i_i32[0]);
  }
LABEL_17:
  if ( v13 < v12 )
    goto LABEL_32;
LABEL_18:
  if ( v2 == *(__int64 **)(a1 + 88) )
    goto LABEL_32;
  return v2[8];
}
