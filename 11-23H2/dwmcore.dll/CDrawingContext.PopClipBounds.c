/*
 * XREFs of ?PopClipBounds@CDrawingContext@@AEAAXXZ
 * Callers:
 *     ?Pop@CDrawingContext@@UEAAJXZ
 * Callees:
 *     ?DoesContain@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     ?GetTopGpuClipInScope@CScopedClipStack@@QEBAXPEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@_NPEAV2@@Z
 *     ?Pop@?$CWatermarkStack@UStackStateEntry@CDrawingContext@@$0EA@$01$09@@QEAA_NPEAUStackStateEntry@CDrawingContext@@@Z
 *     __security_check_cookie
 */

void __fastcall CDrawingContext::PopClipBounds(CDrawingContext *this)
{
  int v2; // eax
  __int64 v3; // rax
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF

  CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Pop((int *)this + 92, &v4);
  v2 = *((_DWORD *)this + 804);
  if ( v2 )
  {
    *((_DWORD *)this + 804) = v2 - 1;
  }
  v3 = *((_QWORD *)this + 113);
  v4 = 0LL;
  --*(_QWORD *)(v3 - 168);
  CScopedClipStack::GetTopGpuClipInScope((CDrawingContext *)((char *)this + 896), 0LL, 1, (__int64)&v4, v4);
  if ( !TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::DoesContain((float *)this + 57, (float *)&v4) )
  {
    *((_BYTE *)this + 8169) = 1;
  }
}
