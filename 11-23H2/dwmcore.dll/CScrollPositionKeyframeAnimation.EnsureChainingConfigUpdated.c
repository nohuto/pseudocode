/*
 * XREFs of ?EnsureChainingConfigUpdated@CScrollPositionKeyframeAnimation@@MEAAXPEAVCExpressionValueStack@@_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CExpressionValue@@QEAA@XZ
 *     ??1CExpressionValue@@QEAA@XZ
 *     ??4CExpressionValue@@QEAAAEAV0@AEBV0@@Z
 *     ?BoundaryFromValue@CInteractionTracker@@QEBA?AW4Boundary@@MW4ScrollAxis@@@Z
 *     ?UpdateChainingConfigIfBoundaryStateChanges@CScrollKeyframeAnimation@@IEAAXW4ScrollAxis@@W4Boundary@@@Z
 */

void __fastcall CScrollPositionKeyframeAnimation::EnsureChainingConfigUpdated(
        CScrollPositionKeyframeAnimation *this,
        struct CExpressionValueStack *a2)
{
  __int64 v3; // rax
  CExpressionValue *v4; // rax
  _QWORD *v5; // rbx
  _DWORD *v6; // r11
  int v7; // ebx
  int v8; // r10d
  __int64 v9; // [rsp+20h] [rbp-68h]
  _BYTE v10[88]; // [rsp+30h] [rbp-58h] BYREF

  v3 = (unsigned int)(*((_DWORD *)a2 + 4) - 1);
  if ( (unsigned int)v3 < *((_DWORD *)a2 + 12) )
  {
    v5 = (_QWORD *)(*((_QWORD *)a2 + 3) + 80 * v3);
  }
  else
  {
    v4 = CExpressionValue::CExpressionValue((CExpressionValue *)v10);
    v5 = &CExpressionValueStack::s_emptyValue;
    CExpressionValue::operator=((__int64)&CExpressionValueStack::s_emptyValue, (__int64)v4);
    CExpressionValue::~CExpressionValue((CExpressionValue *)v10);
  }
  v9 = *v5;
  CInteractionTracker::BoundaryFromValue(*((_DWORD **)this + 73), COERCE_FLOAT(*v5), 0);
  v7 = CInteractionTracker::BoundaryFromValue(v6, *((float *)&v9 + 1), 1);
  CScrollKeyframeAnimation::UpdateChainingConfigIfBoundaryStateChanges((__int64)this, 0, v8);
  CScrollKeyframeAnimation::UpdateChainingConfigIfBoundaryStateChanges((__int64)this, 1, v7);
}
