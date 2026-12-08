/*
 * XREFs of ?GetSize@CCachedVisualImage@@UEBA?AUD2D_SIZE_U@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUMilRectF@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

struct D2D_SIZE_U __fastcall CCachedVisualImage::GetSize(CCachedVisualImage *this, __int64 a2)
{
  __int64 v3; // rax
  double v4; // xmm0_8
  double v5; // xmm3_8
  float v6; // xmm0_4
  float v7; // xmm0_4
  __int64 v9; // rax
  __int128 v10; // xmm0
  __int64 v11; // rax
  _EVENT_DATA_DESCRIPTOR *v12; // rdx
  float v13; // [rsp+20h] [rbp-28h]
  __int128 v14; // [rsp+28h] [rbp-20h] BYREF

  *(_QWORD *)a2 = 0LL;
  if ( *((_BYTE *)this + 1705) )
  {
    *(_QWORD *)a2 = *((_QWORD *)this + 212);
  }
  else if ( *((_BYTE *)this + 1706) )
  {
    if ( *((_QWORD *)this + 14) )
    {
      v11 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 9) + 216LL))((char *)this - 72);
      v12 = (_EVENT_DATA_DESCRIPTOR *)(v11 + 72);
      if ( !*(_QWORD *)(v11 + 64) )
      {
        v12 = (_EVENT_DATA_DESCRIPTOR *)&TMil3DRect<float,TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcEmpty;
      }
      PixelAlign((int *)&v14, v12);
      *(_DWORD *)a2 = DWORD2(v14) - v14;
      *(_DWORD *)(a2 + 4) = HIDWORD(v14) - DWORD1(v14);
    }
  }
  else
  {
    v3 = *((_QWORD *)this + 8);
    if ( v3 )
    {
      v4 = *(double *)(v3 + 64);
      v5 = *(double *)(v3 + 72);
    }
    else
    {
      v4 = *((double *)this + 6);
      v5 = *((double *)this + 7);
    }
    if ( v4 == 0.0 && v5 == 0.0 )
    {
      v9 = *((_QWORD *)this + 5);
      if ( v9 )
      {
        v10 = *(_OWORD *)(v9 + 64);
      }
      else
      {
        v10 = *(_OWORD *)((char *)this + 24);
      }
      v14 = v10;
      v4 = (float)(*((float *)&v10 + 2) - *(float *)&v10);
      v5 = (float)(*((float *)&v14 + 3) - *((float *)&v14 + 1));
    }
    v6 = v4;
    v7 = v6 + 6291456.25;
    *(_DWORD *)a2 = (int)(LODWORD(v7) << 10) >> 11;
    v13 = (float)v5 + 6291456.25;
    *(_DWORD *)(a2 + 4) = (int)(LODWORD(v13) << 10) >> 11;
  }
  return (struct D2D_SIZE_U)a2;
}
