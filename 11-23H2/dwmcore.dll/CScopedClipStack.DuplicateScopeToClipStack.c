/*
 * XREFs of ?DuplicateScopeToClipStack@CScopedClipStack@@QEBAXPEAV1@AEBVCMILMatrix@@@Z
 * Callers:
 *     ?BeginFrame@CSubDrawingContext@@AEAAJAEBVCMILMatrix@@@Z
 * Callees:
 *     ?EnterClippingScope@CScopedClipStack@@QEAAX_NAEBVCMILMatrix@@PEBV2@@Z
 *     ?GetTopByReference@?$CWatermarkStack@V?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@$07$01$07@@QEBAPEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?PushExact@CD2DClipStack@@QEAAJAEBUMilRectF@@W4D2D1_ANTIALIAS_MODE@@@Z
 *     ?Release@CShapePtr@@QEAAXXZ
 *     ?reserve_region@?$vector_facade@UCpuClipStackState@CScopedClipStack@@V?$buffer_impl@UCpuClipStackState@CScopedClipStack@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUCpuClipStackState@CScopedClipStack@@_K0@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CScopedClipStack::DuplicateScopeToClipStack(
        CScopedClipStack *this,
        struct CScopedClipStack *a2,
        const struct CMILMatrix *a3)
{
  __int64 v5; // rbx
  const struct MilRectF *v6; // r15
  __int64 v7; // rdi
  void (__fastcall ***v8)(_QWORD); // rcx
  __int64 v9; // rsi
  __int64 i; // r12
  __int64 v11; // rbp
  __int64 v12; // rbp
  CShapePtr *v13; // rax
  __int64 v14; // rsi
  const struct MilRectF *TopByReference; // rax
  __int64 v16; // [rsp+28h] [rbp-50h] BYREF
  char v17; // [rsp+30h] [rbp-48h]
  __int64 v18; // [rsp+80h] [rbp+8h]

  CScopedClipStack::EnterClippingScope(
    a2,
    *(_BYTE *)(*((_QWORD *)this + 1) - 8LL),
    a3,
    (const struct CMILMatrix *)(*((_QWORD *)this + 1) - 84LL));
  v5 = *((_QWORD *)this + 1);
  v6 = 0LL;
  v7 = *((_QWORD *)a2 + 1);
  v8 = *(void (__fastcall ****)(_QWORD))(v5 - 16);
  v9 = *(_QWORD *)(v7 - 16);
  *(_QWORD *)(v7 - 16) = v8;
  if ( v8 )
  {
    (**v8)(v8);
  }
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  }
  *(_QWORD *)(v7 - 176) = *(_QWORD *)(v5 - 176);
  *(_QWORD *)(v7 - 160) = *(_QWORD *)(v5 - 160);
  for ( i = -858993459 * (unsigned int)((__int64)(*((_QWORD *)this + 234) - *((_QWORD *)this + 233)) >> 3)
          - *(_DWORD *)(v5 - 176); ; i = (unsigned int)(i + 1) )
  {
    v11 = *((_QWORD *)this + 233);
    v18 = v11;
    if ( (unsigned int)i >= 0xCCCCCCCCCCCCCCCDuLL * ((*((_QWORD *)this + 234) - v11) >> 3) )
    {
      break;
    }
    v16 = 0LL;
    v12 = *(_QWORD *)(v11 + 40 * i);
    v17 = 0;
    CShapePtr::Release((CShapePtr *)&v16);
    v13 = detail::vector_facade<CScopedClipStack::CpuClipStackState,detail::buffer_impl<CScopedClipStack::CpuClipStackState,10,1,detail::liberal_expansion_policy>>::reserve_region(
            (__int64 *)a2 + 233,
            0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)a2 + 234) - *((_QWORD *)a2 + 233)) >> 3));
    *(_OWORD *)v13 = 0LL;
    *((_OWORD *)v13 + 1) = 0LL;
    *((_QWORD *)v13 + 4) = 0LL;
    v14 = *((_QWORD *)a2 + 234);
    CShapePtr::Release((CShapePtr *)(v14 - 40));
    *(_QWORD *)(v14 - 40) = v12;
    *(_BYTE *)(v14 - 32) = 0;
    v16 = 0LL;
    *(_QWORD *)(v14 - 24) = *(_QWORD *)(v18 + 40 * i + 16);
    *(_QWORD *)(v14 - 16) = *(_QWORD *)(v18 + 40 * i + 24);
    *(_DWORD *)(v14 - 8) = *(_DWORD *)(v18 + 40 * i + 32);
    *(_BYTE *)(v14 - 4) = *(_BYTE *)(v18 + 40 * i + 36);
    v17 = 0;
    CShapePtr::Release((CShapePtr *)&v16);
  }
  if ( *(_QWORD *)(v5 - 168) )
  {
    *(_QWORD *)(v7 - 168) = 1LL;
    if ( *((_DWORD *)this + 580) )
    {
      TopByReference = (const struct MilRectF *)CWatermarkStack<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,8,2,8>::GetTopByReference((__int64)this + 2320);
    }
    else
    {
      TopByReference = 0LL;
    }
    CD2DClipStack::PushExact(
      (struct CScopedClipStack *)((char *)a2 + 2320),
      TopByReference,
      D2D1_ANTIALIAS_MODE_PER_PRIMITIVE);
  }
  if ( *(_QWORD *)(v5 - 184) )
  {
    *(_QWORD *)(v7 - 184) = 1LL;
    if ( *((_DWORD *)this + 572) )
    {
      v6 = (const struct MilRectF *)CWatermarkStack<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,8,2,8>::GetTopByReference((__int64)this + 2288);
    }
    CD2DClipStack::PushExact((struct CScopedClipStack *)((char *)a2 + 2288), v6, D2D1_ANTIALIAS_MODE_PER_PRIMITIVE);
  }
}
