/*
 * XREFs of ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z
 * Callers:
 *     ?_AdjustTargetSize@CDUISizerElement@@AEAAJXZ
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z
 *     ?_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z
 *     ?LayoutInitialized@CDUISizerElement@@UEAAJXZ
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDUISizerElement::_GetLogicalContainerSize(CDUISizerElement *this, int *a2)
{
  int *Extent; // rdi
  int v5; // edi
  __int64 v6; // rcx
  _DWORD *v7; // rsi
  __int64 v8; // rax
  __int64 v10; // rsi
  __int64 v11; // rcx
  int *v12; // r14
  int v13; // eax
  __int64 nDenominator; // [rsp+50h] [rbp+8h] BYREF
  __int64 v15; // [rsp+58h] [rbp+10h] BYREF
  __int64 v16; // [rsp+60h] [rbp+18h] BYREF
  HWND v17; // [rsp+68h] [rbp+20h] BYREF

  Extent = (int *)DirectUI::Element::GetExtent(*((_QWORD *)this + 39), (__int64)&v16);
  if ( CDUISizerElement::GetSlidesUpAndDown(this) )
  {
    ++Extent;
  }
  v5 = *Extent;
  DirectUI::Value::Release(v16);
  v6 = *((_QWORD *)this + 40);
  if ( v6 )
  {
    v7 = (_DWORD *)DirectUI::Element::GetExtent(v6, (__int64)&nDenominator);
    if ( CDUISizerElement::GetSlidesUpAndDown(this) )
    {
      ++v7;
    }
    v5 -= *v7;
    DirectUI::Value::Release(nDenominator);
    v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 40) + 280LL))(*((_QWORD *)this + 40));
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v8 + 80LL))(
           v8,
           CDUISizerElement::Class) )
    {
      v10 = *((_QWORD *)this + 40);
      v11 = *(_QWORD *)(v10 + 304);
      if ( v11 )
      {
        v12 = (int *)DirectUI::Element::GetExtent(v11, (__int64)&v15);
        if ( CDUISizerElement::GetSlidesUpAndDown((CDUISizerElement *)v10) )
        {
          ++v12;
        }
        v13 = *v12;
        if ( !*v12 )
        {
          v13 = *(_DWORD *)(v10 + 264);
        }
        v5 -= v13;
        DirectUI::Value::Release(v15);
      }
    }
  }
  DUI_GetElementRootHWND(this, &v17);
  SHComputeDPI(v17, (int *)&nDenominator, (int *)&v15);
  *a2 = MulDiv(v5, 96, nDenominator);
  return 0LL;
}
