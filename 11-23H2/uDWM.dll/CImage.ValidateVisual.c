/*
 * XREFs of ?ValidateVisual@CImage@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddInstruction@CRenderDataVisual@@QEAAJPEAVCRenderDataInstruction@@@Z
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?Create@CDrawNineGridInstruction@@SAJPEAVCBitmapSource@@PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateVisual@CRenderDataVisual@@UEAAJXZ
 */

__int64 __fastcall CImage::ValidateVisual(CImage *this)
{
  int v2; // eax
  int v3; // ebx
  struct CBitmapSource *v4; // rcx
  int v5; // eax
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // eax
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CBaseObject *v12; // [rsp+40h] [rbp+8h] BYREF

  if ( (*((_DWORD *)this + 22) & 0x1000) == 0 )
  {
    goto LABEL_10;
  }
  v12 = 0LL;
  v2 = CRenderDataVisual::ClearInstructions(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x42u);
LABEL_13:
    v10 = 51LL;
    goto LABEL_18;
  }
  v4 = (struct CBitmapSource *)*((_QWORD *)this + 36);
  if ( v4 )
  {
    v5 = CDrawNineGridInstruction::Create(v4, &v12);
    v3 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x1A4u);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, 0x46u);
    }
    else
    {
      v8 = CRenderDataVisual::AddInstruction(this, v12, v6, v7);
      v3 = v8;
      if ( v8 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x47u);
      }
    }
    if ( v12 )
    {
      CBaseObject::Release(v12);
    }
    if ( v3 < 0 )
    {
      goto LABEL_13;
    }
  }
  *((_DWORD *)this + 22) &= ~0x1000u;
LABEL_10:
  v3 = CRenderDataVisual::ValidateVisual(this);
  if ( v3 >= 0 )
  {
    return 0LL;
  }
  v10 = 55LL;
LABEL_18:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"clientcore\\windows\\dwm\\udwm\\image.cpp",
    (const char *)(unsigned int)v3);
  return (unsigned int)v3;
}
