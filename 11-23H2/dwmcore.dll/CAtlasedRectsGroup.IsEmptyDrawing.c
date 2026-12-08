/*
 * XREFs of ?IsEmptyDrawing@CAtlasedRectsGroup@@UEBA_NXZ
 * Callers:
 *     ?Draw@CAtlasedRectsGroup@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ?UnionUnsafe@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     __security_check_cookie
 */

bool __fastcall CAtlasedRectsGroup::IsEmptyDrawing(CAtlasedRectsGroup *this)
{
  ULONGLONG v1; // r10
  _EVENT_DATA_DESCRIPTOR *v2; // r11
  __int64 *v5; // r14
  __int64 *i; // rdi
  __int64 v7; // rsi
  _EVENT_DATA_DESCRIPTOR *v8; // rcx
  _EVENT_DATA_DESCRIPTOR *v9; // r15
  _EVENT_DATA_DESCRIPTOR *j; // rbp
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+20h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+30h] [rbp-38h] BYREF

  v1 = 0LL;
  v2 = (_EVENT_DATA_DESCRIPTOR *)((char *)this + 104);
  if ( *((_BYTE *)this + 120) )
  {
    *((_QWORD *)this + 14) = 0LL;
    v2->Ptr = 0LL;
    v5 = (__int64 *)*((_QWORD *)this + 11);
    for ( i = (__int64 *)*((_QWORD *)this + 10); i != v5; ++i )
    {
      v7 = *i;
      v8 = (_EVENT_DATA_DESCRIPTOR *)(*i + 120);
      if ( *(_BYTE *)(*i + 136) != (_BYTE)v1 )
      {
        *(_QWORD *)(*i + 128) = v1;
        v8->Ptr = v1;
        v9 = *(_EVENT_DATA_DESCRIPTOR **)(v7 + 104);
        for ( j = *(_EVENT_DATA_DESCRIPTOR **)(v7 + 96); j != v9; ++j )
        {
          v11 = *j;
          TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::UnionUnsafe(v8, &v11);
        }
        *(_BYTE *)(v7 + 136) = v1;
      }
      v12 = *v8;
      TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::UnionUnsafe(v2, &v12);
    }
    *((_BYTE *)this + 120) = v1;
  }
  if ( *(float *)&v2->Size <= *(float *)&v2->Ptr
    || *(float *)&v2->Reserved <= *((float *)&v2->Ptr + 1)
    || *((_QWORD *)this + 9) == v1 )
  {
    LOBYTE(v1) = 1;
  }
  return v1;
}
