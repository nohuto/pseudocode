/*
 * XREFs of ?ValidateVisual@CAnimatedTransitionVisual@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateDCompVisual@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?EnsureResources@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RoundToNearestInt@@YAHM@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?UpdateBackgroundWithClip@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?UpdateGeometry2DAndOpacity@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?UpdateGeometry2DWithClip@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?UpdateVisualOpacity@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?Validate3DVisual@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?ValidateVisual@CRenderDataVisual@@UEAAJXZ
 */

__int64 __fastcall CAnimatedTransitionVisual::ValidateVisual(CAnimatedTransitionVisual *this)
{
  struct tagPOINT ***v1; // rdi
  int v3; // ebx
  int v4; // eax
  int v5; // eax
  __int64 v7; // rdx
  int v8; // eax
  int updated; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  LONG v13; // eax
  float v14; // xmm0_4
  LONG v15; // eax
  struct tagPOINT **v16; // rcx
  int v17; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct tagPOINT v19; // [rsp+40h] [rbp+8h] BYREF

  v1 = (struct tagPOINT ***)((char *)this - 8);
  v3 = CAnimatedTransitionVisual::EnsureResources((CAnimatedTransitionVisual *)((char *)this - 8));
  if ( v3 < 0 )
  {
    v7 = 948LL;
    goto LABEL_15;
  }
  if ( *((_BYTE *)this + 976) )
  {
    v3 = CAnimatedTransitionVisual::Validate3DVisual((CAnimatedTransitionVisual *)v1);
    if ( v3 < 0 )
    {
      v7 = 952LL;
      goto LABEL_15;
    }
    goto LABEL_11;
  }
  if ( *((_BYTE *)this + 968) )
  {
    v3 = CAnimatedTransitionVisual::_ValidateDCompVisual((CAnimatedTransitionVisual *)v1);
    if ( v3 < 0 )
    {
      v7 = 956LL;
      goto LABEL_15;
    }
    goto LABEL_11;
  }
  if ( ((_DWORD)v1[12] & 0x1000) != 0 || ((_DWORD)v1[12] & 0x2000) != 0 || ((_BYTE)v1[12] & 0x20) != 0 )
  {
    if ( *((_BYTE *)v1 + 986) )
    {
      v8 = CRenderDataVisual::ClearInstructions(this);
      v3 = v8;
      if ( v8 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x3FFu);
        goto LABEL_26;
      }
      updated = CAnimatedTransitionVisual::UpdateGeometry2DWithClip((CAnimatedTransitionVisual *)v1);
      v3 = updated;
      if ( updated < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x400u);
        goto LABEL_26;
      }
    }
    else if ( *((_BYTE *)v1 + 987) )
    {
      v10 = CRenderDataVisual::ClearInstructions(this);
      v3 = v10;
      if ( v10 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x404u);
        goto LABEL_26;
      }
      v11 = CAnimatedTransitionVisual::UpdateBackgroundWithClip((CAnimatedTransitionVisual *)v1);
      v3 = v11;
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x405u);
        goto LABEL_26;
      }
      v12 = CAnimatedTransitionVisual::UpdateVisualOpacity((CAnimatedTransitionVisual *)v1);
      v3 = v12;
      if ( v12 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x406u);
        goto LABEL_26;
      }
    }
    else if ( *((_BYTE *)v1 + 975) )
    {
      v13 = RoundToNearestInt((float)*((int *)v1 + 214) + *((float *)v1 + 188));
      v14 = (float)*((int *)v1 + 215);
      v19.x = v13;
      v15 = RoundToNearestInt(v14 + *((float *)v1 + 189));
      v16 = v1[7];
      v19.y = v15;
      CVisual::SetOffset(*v16, &v19);
      v17 = CAnimatedTransitionVisual::UpdateVisualOpacity((CAnimatedTransitionVisual *)v1);
      v3 = v17;
      if ( v17 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v17, 0x40Bu);
        goto LABEL_26;
      }
    }
    else
    {
      v4 = CRenderDataVisual::ClearInstructions(this);
      v3 = v4;
      if ( v4 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x40Fu);
        goto LABEL_26;
      }
      v5 = CAnimatedTransitionVisual::UpdateGeometry2DAndOpacity((CAnimatedTransitionVisual *)v1);
      v3 = v5;
      if ( v5 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x410u);
        goto LABEL_26;
      }
    }
    *((_DWORD *)this + 22) &= 0xFFFFCFDF;
    if ( v3 >= 0 )
    {
      goto LABEL_11;
    }
LABEL_26:
    v7 = 960LL;
    goto LABEL_15;
  }
LABEL_11:
  v3 = CRenderDataVisual::ValidateVisual(this);
  if ( v3 >= 0 )
  {
    return 0LL;
  }
  v7 = 963LL;
LABEL_15:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"clientcore\\windows\\dwm\\udwm\\animatedtransitionvisual.cpp",
    (const char *)(unsigned int)v3);
  return (unsigned int)v3;
}
