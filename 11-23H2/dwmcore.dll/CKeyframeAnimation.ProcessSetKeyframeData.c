/*
 * XREFs of ?ProcessSetKeyframeData@CKeyframeAnimation@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_KEYFRAMEANIMATION_SETKEYFRAMEDATA@@@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$ReleaseInterface@VCSharedSection@@@@YAXAEAPEAVCSharedSection@@@Z
 *     ??$ReplaceInterface@VCSharedSection@@V1@@@YAXAEAPEAVCSharedSection@@PEAV0@@Z
 *     ??3@YAXPEAX@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?GetCacheSizeForType@@YAIW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     ?InternalRelease@?$ComPtr@UID2D1PathGeometry@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@CResource@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RemoveAllKeyFrames@KeyframeSequence@@AEAAXXZ
 *     ?ResolveAllocation@CSharedSectionBase@@QEAAPEAX_K0@Z
 *     ?SetChannelHandle@CBaseExpression@@IEAAJI@Z
 *     ?SetIterationInfo@CKeyframeAnimation@@AEAAJMW4Enum@KeyframeAnimationDirection@@MW42KeyframeAnimationStopBehavior@@@Z
 *     ?SetKeyFrameData@CKeyframeAnimation@@AEAAJW4Enum@KeyframeAnimationDelayBehavior@@W42CompositionColorSpace@@PEAUKeyframeData@@@Z
 *     ?TryRegisterWithExpressionManager@CBaseExpression@@IEAAJXZ
 *     memset_0
 */

__int64 __fastcall CKeyframeAnimation::ProcessSetKeyframeData(
        __int64 this,
        struct CResourceTable *a2,
        const struct tagMILCMD_KEYFRAMEANIMATION_SETKEYFRAMEDATA *a3)
{
  CKeyframeAnimation *v5; // rdi
  unsigned int v6; // edx
  __int64 Resource; // rax
  __int64 v8; // rbx
  CSharedSectionBase **v9; // r14
  CResource *v10; // rcx
  unsigned int v11; // edx
  int v12; // eax
  DWORD v13; // ebx
  void *v14; // rbp
  bool v15; // bp
  int CacheSizeForType; // eax
  __int64 v18; // rax
  void *v19; // rax
  __int64 v20; // rax
  DWORD v21; // r9d
  __int64 *v22; // rsi
  unsigned int v23; // [rsp+20h] [rbp-28h]

  v5 = (CKeyframeAnimation *)this;
  if ( *(_QWORD *)(this + 392) || *(_QWORD *)(this + 448) )
  {
    v23 = 236;
    goto LABEL_40;
  }
  v6 = *((_DWORD *)a3 + 3);
  if ( !v6 )
  {
    v23 = 242;
    goto LABEL_40;
  }
  if ( *((_DWORD *)a3 + 13) )
  {
    CacheSizeForType = GetCacheSizeForType(*(_DWORD *)(this + 152));
    if ( *((_DWORD *)a3 + 13) != CacheSizeForType )
    {
      v23 = 249;
LABEL_40:
      v21 = -2003303421;
      goto LABEL_41;
    }
  }
  if ( !*((_DWORD *)a3 + 2) )
  {
    v23 = 255;
    goto LABEL_40;
  }
  this = 48LL * *((unsigned int *)a3 + 2);
  if ( *((unsigned int *)a3 + 5) < (unsigned __int64)this )
  {
    v23 = 261;
    goto LABEL_40;
  }
  Resource = CResourceTable::GetResource((__int64)a2, v6, 0xA9u);
  v8 = Resource;
  if ( !Resource )
  {
    v23 = 268;
    goto LABEL_40;
  }
  v9 = (CSharedSectionBase **)((char *)v5 + 352);
  v10 = (CResource *)*((_QWORD *)v5 + 44);
  if ( v10 )
  {
    CResource::InternalRelease(v10);
    Resource = v8;
  }
  *v9 = (CSharedSectionBase *)Resource;
  CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v8 + 8));
  v11 = *((_DWORD *)a3 + 11);
  if ( v11 )
  {
    v20 = CResourceTable::GetResource((__int64)a2, v11, 2u);
    if ( !v20 || *((_DWORD *)a3 + 8) != 4 )
    {
      v23 = 282;
      goto LABEL_40;
    }
    *((_QWORD *)v5 + 56) = v20;
  }
  *((_DWORD *)v5 + 90) = *((_DWORD *)a3 + 5);
  *((_DWORD *)v5 + 91) = *((_DWORD *)a3 + 4);
  *((_DWORD *)v5 + 92) = *((_DWORD *)a3 + 2);
  v12 = CBaseExpression::SetChannelHandle(v5, *((_DWORD *)a2 + 12));
  v13 = v12;
  if ( v12 >= 0 )
  {
    if ( *((_DWORD *)a3 + 13) )
    {
      v18 = CResourceTable::GetResource((__int64)a2, *((_DWORD *)a3 + 12), 0xA9u);
      ReplaceInterface<CSharedSection,CSharedSection>((CResource **)v5 + 47, v18);
      v19 = CSharedSectionBase::ResolveAllocation(
              *((CSharedSectionBase **)v5 + 47),
              *((unsigned int *)a3 + 14),
              *((unsigned int *)a3 + 13));
      *((_QWORD *)v5 + 48) = v19;
      if ( !v19 )
      {
        v21 = -2147024882;
        v23 = 302;
        goto LABEL_41;
      }
      if ( *((_DWORD *)a3 + 15) )
      {
        memset_0(v19, 0, *((unsigned int *)a3 + 13));
      }
    }
    v14 = CSharedSectionBase::ResolveAllocation(*v9, *((unsigned int *)v5 + 91), *((unsigned int *)v5 + 90));
    if ( v14 )
    {
      v12 = CKeyframeAnimation::SetIterationInfo(
              (__int64)v5,
              *((float *)a3 + 7),
              *((_DWORD *)a3 + 8),
              *((float *)a3 + 6),
              *((_DWORD *)a3 + 9));
      v13 = v12;
      if ( v12 < 0 )
      {
        v23 = 318;
      }
      else
      {
        v15 = (int)CKeyframeAnimation::SetKeyFrameData(
                     (__int64)v5,
                     *((_DWORD *)a3 + 16),
                     *((_DWORD *)a3 + 10),
                     (__int64)v14) >= 0;
        *((_BYTE *)v5 + 581) ^= (*((_BYTE *)v5 + 581) ^ (16 * *((_BYTE *)a3 + 68))) & 0x10;
        if ( (*((_BYTE *)v5 + 232) & 0x10) != 0
          || !v15
          || (v12 = CBaseExpression::TryRegisterWithExpressionManager(v5), v13 = v12, v12 >= 0) )
        {
          v13 = 0;
          if ( v15 )
          {
            return v13;
          }
          goto LABEL_43;
        }
        v23 = 329;
      }
      goto LABEL_37;
    }
    v21 = -2147024882;
    v23 = 311;
LABEL_41:
    v13 = v21;
    goto LABEL_42;
  }
  v23 = 291;
LABEL_37:
  v21 = v12;
LABEL_42:
  MilInstrumentationCheckHR_MaybeFailFast(this, 0LL, 0, v21, v23, 0LL);
LABEL_43:
  v22 = (__int64 *)*((_QWORD *)v5 + 49);
  *((_QWORD *)v5 + 49) = 0LL;
  if ( v22 )
  {
    KeyframeSequence::RemoveAllKeyFrames((KeyframeSequence *)v22);
    Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease(v22 + 8);
    operator delete(v22);
  }
  ReleaseInterface<CSharedSection>((CResource **)v5 + 44);
  return v13;
}
