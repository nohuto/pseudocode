/*
 * XREFs of ?EnsureChainingConfigUpdated@CScrollScaleKeyframeAnimation@@MEAAXPEAVCExpressionValueStack@@_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CExpressionValue@@QEAA@XZ
 *     ??1CExpressionValue@@QEAA@XZ
 *     ??4CExpressionValue@@QEAAAEAV0@AEBV0@@Z
 *     ?BoundaryFromValue@CInteractionTracker@@QEBA?AW4Boundary@@MW4ScrollAxis@@@Z
 *     ?UpdateChainingConfigIfBoundaryStateChanges@CScrollKeyframeAnimation@@IEAAXW4ScrollAxis@@W4Boundary@@@Z
 */

void __fastcall CScrollScaleKeyframeAnimation::EnsureChainingConfigUpdated(
        CScrollScaleKeyframeAnimation *this,
        struct CExpressionValueStack *a2)
{
  __int64 v3; // rax
  CExpressionValue *v4; // rax
  float *v5; // rbx
  int v6; // eax
  int v7; // r10d
  _BYTE v8[88]; // [rsp+20h] [rbp-58h] BYREF

  v3 = (unsigned int)(*((_DWORD *)a2 + 4) - 1);
  if ( (unsigned int)v3 < *((_DWORD *)a2 + 12) )
  {
    v5 = (float *)(*((_QWORD *)a2 + 3) + 80 * v3);
  }
  else
  {
    v4 = CExpressionValue::CExpressionValue((CExpressionValue *)v8);
    v5 = (float *)&CExpressionValueStack::s_emptyValue;
    CExpressionValue::operator=((__int64)&CExpressionValueStack::s_emptyValue, (__int64)v4);
    CExpressionValue::~CExpressionValue((CExpressionValue *)v8);
  }
  v6 = CInteractionTracker::BoundaryFromValue(*((_DWORD **)this + 73), *v5, 2);
  CScrollKeyframeAnimation::UpdateChainingConfigIfBoundaryStateChanges((__int64)this, v7, v6);
}
