/*
 * XREFs of ??$swap@$0BA@@?$expandable_buffer_base@VOverlayPlaneInfo@COverlayContext@@$0BA@@detail@@QEAA_NAEAV01@@Z
 * Callers:
 *     ?PushCandidates@COverlayContext@@AEAAXPEAV?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?swap@?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXAEAV12@@Z
 * Callees:
 *     ??0OverlayPlaneInfo@COverlayContext@@QEAA@$$QEAV01@@Z
 */

char __fastcall detail::expandable_buffer_base<COverlayContext::OverlayPlaneInfo,16>::swap<16>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 *v2; // r9
  __int64 *v3; // rsi
  __int64 v4; // rdx
  __int64 *v5; // r10
  _QWORD *v6; // r11
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rbp
  __int64 i; // rcx
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 j; // rcx
  __int64 v19; // rcx
  __int64 v20; // rdx

  v2 = a2;
  v3 = a1 + 3;
  v4 = *a1;
  v5 = a1;
  v6 = v2 + 3;
  if ( (__int64 *)*a1 != a1 + 3 )
  {
    v8 = *v2;
    if ( (_QWORD *)*v2 != v6 )
    {
      *a1 = v8;
      v9 = v2[1];
      *v2 = v4;
      v10 = a1[1];
      v5[1] = v9;
      v11 = v2[2];
      v2[1] = v10;
      v12 = v5[2];
      v5[2] = v11;
      v2[2] = v12;
      return 1;
    }
    v13 = *v2;
    v14 = v2[1];
    if ( (unsigned __int64)(0x6DB6DB6DB6DB6DB7LL * ((v14 - v8) >> 5)) <= 0x10 )
    {
      for ( i = (__int64)(a1 + 3); v13 != v14; v13 += 224LL )
      {
        COverlayContext::OverlayPlaneInfo::OverlayPlaneInfo(i, v13);
        i = v16 + 224;
      }
      *v2 = *v5;
      v2[1] = v5[1];
      v2[2] = v5[2];
      v5[2] = (__int64)(v5 + 451);
      *v5 = (__int64)v3;
      v5[1] = i;
      return 1;
    }
  }
  if ( (_QWORD *)*v2 == v6 )
  {
    return 0;
  }
  if ( (__int64 *)v4 != v3 )
  {
    return 0;
  }
  v17 = a1[1];
  if ( (unsigned __int64)(0x6DB6DB6DB6DB6DB7LL * ((v17 - v4) >> 5)) > 0x10 )
  {
    return 0;
  }
  for ( j = (__int64)(v2 + 3); v4 != v17; v4 = v20 + 224 )
  {
    COverlayContext::OverlayPlaneInfo::OverlayPlaneInfo(j, v4);
    j = v19 + 224;
  }
  *v5 = *v2;
  v5[1] = v2[1];
  v5[2] = v2[2];
  v2[2] = (__int64)(v2 + 451);
  *v2 = (__int64)v6;
  v2[1] = j;
  return 1;
}
