/*
 * XREFs of ?GetContentBounds@CVisual@@UEAAJPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?GetContentBounds@CCursorVisual@@UEAAJPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetContentBounds@CSpriteVisual@@UEAAJPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetContentBounds@CWindowNode@@UEAAJPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UnionUnsafe@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CVisual::GetContentBounds(char *a1, __int64 a2)
{
  unsigned __int32 v4; // esi
  __int64 v5; // rdx
  __int64 v6; // rax
  __m128 v7; // xmm0
  float v8; // xmm2_4
  ULONG v9; // xmm1_4
  ULONG v10; // xmm3_4
  __int64 (__fastcall ***v12)(_QWORD, char *, __int64); // rcx
  signed __int32 v13; // eax
  __int64 v14; // rcx
  int v15; // edx
  int *v16; // rcx
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+30h] [rbp-38h] BYREF

  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)a2 = 0LL;
  v4 = 0;
  v5 = *((_QWORD *)a1 + 32);
  if ( v5 )
  {
    v12 = (__int64 (__fastcall ***)(_QWORD, char *, __int64))(v5 + 64 + *(int *)(*(_QWORD *)(v5 + 64) + 8LL));
    v13 = (**v12)(v12, a1 + 140, a2);
    v4 = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v14, 0LL, 0, v13, 0xE7Bu, 0LL);
    }
  }
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)a1 + 272LL))(a1) )
  {
    v6 = *((_QWORD *)a1 + 28);
    if ( (*(_DWORD *)(v6 + 4) & 0x100000) != 0 )
    {
      v15 = *(_DWORD *)(v6 + 12);
      v16 = (int *)(v6 + 12);
      if ( (v15 & 0x7F000000) != 0xC000000 )
      {
        do
        {
          v16 = (int *)((char *)v16 + (v15 & 0xFFFFFF) + 4);
          v15 = *v16;
        }
        while ( (*v16 & 0x7F000000) != 0xC000000 );
      }
      v7 = *(__m128 *)(v16 + 1);
      LODWORD(v8) = _mm_shuffle_ps(v7, v7, 85).m128_u32[0];
      v9 = _mm_shuffle_ps(v7, v7, 170).m128_u32[0];
      v10 = _mm_shuffle_ps(v7, v7, 255).m128_u32[0];
    }
    else
    {
      v7.m128_i32[0] = TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcEmpty;
      v8 = *((float *)&TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcEmpty + 1);
      v9 = DWORD2(TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcEmpty);
      v10 = HIDWORD(TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcEmpty);
    }
    v17.Reserved = v10;
    v17.Size = v9;
    v17.Ptr = __PAIR64__(LODWORD(v8), v7.m128_u32[0]);
    if ( *(float *)&v9 > v7.m128_f32[0] && *(float *)&v10 > v8 )
    {
      TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::UnionUnsafe((_EVENT_DATA_DESCRIPTOR *)a2, &v17);
    }
  }
  return v4;
}
