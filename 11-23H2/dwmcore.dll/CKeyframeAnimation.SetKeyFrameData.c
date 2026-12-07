/*
 * XREFs of ?SetKeyFrameData@CKeyframeAnimation@@AEAAJW4Enum@KeyframeAnimationDelayBehavior@@W42CompositionColorSpace@@PEAUKeyframeData@@@Z
 * Callers:
 *     ?Initialize@CKeyframeAnimation@@QEAAJPEAVCResource@@IW4DCOMPOSITION_EXPRESSION_TYPE@@W4Enum@CompositionColorSpace@@W4SubchannelMaskType@@E_KW44KeyframeAnimationDelayBehavior@@MW44KeyframeAnimationDirection@@MW44KeyframeAnimationStopBehavior@@IPEAUKeyframeData@@@Z
 *     ?ProcessSetKeyframeData@CKeyframeAnimation@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_KEYFRAMEANIMATION_SETKEYFRAMEDATA@@@Z
 * Callees:
 *     ??0KeyframeSequence@@QEAA@I@Z
 *     ??3@YAXPEAX@Z
 *     ?AddKeyframeData@CKeyframeAnimation@@AEAAJHMPEAUKeyframeData@@W4KeyframeAnimationCoordinateSpace@@@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?DetermineCoordinateSpace@CKeyframeAnimation@@CAJW4DCOMPOSITION_EXPRESSION_TYPE@@W4Enum@CompositionColorSpace@@PEAW4KeyframeAnimationCoordinateSpace@@@Z
 *     ?InternalRelease@?$ComPtr@UID2D1PathGeometry@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RemoveAllKeyFrames@KeyframeSequence@@AEAAXXZ
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CKeyframeAnimation::SetKeyFrameData(__int64 a1, unsigned int a2, int a3, __int64 a4)
{
  KeyframeSequence *v7; // rax
  __int64 *v8; // rdi
  __int64 **v9; // rax
  __int64 *v10; // rsi
  signed __int32 v11; // eax
  __int64 v12; // rcx
  unsigned int v13; // edi
  __int64 v14; // rsi
  float v15; // xmm6_4
  int v16; // ebp
  __int64 v17; // rcx
  __int64 *v19; // rcx
  unsigned int v20; // [rsp+20h] [rbp-48h]
  char v21; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]
  int v23; // [rsp+78h] [rbp+10h] BYREF

  if ( a2 > 1 )
  {
    v13 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(a1, 0LL, 0, 0x88980403, 0x247u, 0LL);
    return v13;
  }
  *(_DWORD *)(a1 + 568) = a2;
  v7 = (KeyframeSequence *)DefaultHeap::AllocClear(0x90uLL);
  if ( !v7 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v8 = (__int64 *)KeyframeSequence::KeyframeSequence(v7, *(_DWORD *)(a1 + 368));
  v9 = (__int64 **)(a1 + 392);
  if ( (char *)(a1 + 392) == &v21 )
  {
    if ( !v8 )
    {
      goto LABEL_5;
    }
    KeyframeSequence::RemoveAllKeyFrames((KeyframeSequence *)v8);
    Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease(v8 + 8);
    v19 = v8;
LABEL_19:
    operator delete(v19);
    goto LABEL_5;
  }
  v10 = *v9;
  *v9 = v8;
  if ( v10 )
  {
    KeyframeSequence::RemoveAllKeyFrames((KeyframeSequence *)v10);
    Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease(v10 + 8);
    v19 = v10;
    goto LABEL_19;
  }
LABEL_5:
  v11 = CKeyframeAnimation::DetermineCoordinateSpace(*(_DWORD *)(a1 + 152), a3, &v23);
  v13 = v11;
  if ( v11 < 0 )
  {
    v20 = 596;
LABEL_22:
    MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, v11, v20, 0LL);
    return v13;
  }
  v14 = 0LL;
  v15 = 0.0;
  if ( *(_DWORD *)(a1 + 368) )
  {
    v16 = v23;
    while ( 1 )
    {
      if ( (_DWORD)v14 )
      {
        v17 = (unsigned int)v14;
        v15 = fmaxf(v15 + 0.001, *(float *)(a4 + 48 * v14));
      }
      else
      {
        v15 = 0.0;
        v17 = 0LL;
      }
      v11 = CKeyframeAnimation::AddKeyframeData(a1, v14, v15, a4 + 48 * v17, v16);
      v13 = v11;
      if ( v11 < 0 )
      {
        break;
      }
      v14 = (unsigned int)(v14 + 1);
      if ( (unsigned int)v14 >= *(_DWORD *)(a1 + 368) )
      {
        goto LABEL_12;
      }
    }
    v20 = 621;
    goto LABEL_22;
  }
LABEL_12:
  *(_QWORD *)(a1 + 496) = 0LL;
  *(_QWORD *)(a1 + 504) = 0LL;
  *(_QWORD *)(a1 + 512) = 0LL;
  *(_QWORD *)(a1 + 520) = 0LL;
  *(_DWORD *)(a1 + 532) = 0;
  *(_DWORD *)(a1 + 560) = 0;
  *(_DWORD *)(a1 + 564) = 0;
  return v13;
}
