/*
 * XREFs of ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x18001465C
 * Callers:
 *     ?LayoutInitialized@CDUISizerElement@@UEAAJXZ @ 0x1800051A0 (-LayoutInitialized@CDUISizerElement@@UEAAJXZ.c)
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x180005570 (-SaveToStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x1800055B4 (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x1800149A0 (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 *     ?_AdjustTargetSize@CDUISizerElement@@AEAAJXZ @ 0x180690710 (-_AdjustTargetSize@CDUISizerElement@@AEAAJXZ.c)
 *     ?_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z @ 0x180690800 (-_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z.c)
 * Callees:
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ @ 0x1800147EC (-GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180014E0C (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800B3F90 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUISizerElement::_GetLogicalContainerSize(DirectUI::Element **this, int *a2)
{
  const struct tagSIZE *Extent; // rdi
  int cx; // edi
  DirectUI::Element *v6; // rcx
  const struct tagSIZE *v7; // rsi
  __int64 v8; // rax
  DirectUI::Element *v10; // rsi
  DirectUI::Element *v11; // rcx
  const struct tagSIZE *v12; // r14
  LONG v13; // eax
  struct DirectUI::Value *nDenominator; // [rsp+50h] [rbp+8h] BYREF
  struct DirectUI::Value *v15; // [rsp+58h] [rbp+10h] BYREF
  struct DirectUI::Value *v16; // [rsp+60h] [rbp+18h] BYREF
  HWND v17; // [rsp+68h] [rbp+20h] BYREF

  Extent = DirectUI::Element::GetExtent(this[39], &v16);
  if ( CDUISizerElement::GetSlidesUpAndDown((CDUISizerElement *)this) )
    Extent = (const struct tagSIZE *)((char *)Extent + 4);
  cx = Extent->cx;
  DirectUI::Value::Release(v16);
  v6 = this[40];
  if ( v6 )
  {
    v7 = DirectUI::Element::GetExtent(v6, &nDenominator);
    if ( CDUISizerElement::GetSlidesUpAndDown((CDUISizerElement *)this) )
      v7 = (const struct tagSIZE *)((char *)v7 + 4);
    cx -= v7->cx;
    DirectUI::Value::Release(nDenominator);
    v8 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)this[40] + 280LL))(this[40]);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v8 + 80LL))(
           v8,
           CDUISizerElement::Class) )
    {
      v10 = this[40];
      v11 = (DirectUI::Element *)*((_QWORD *)v10 + 38);
      if ( v11 )
      {
        v12 = DirectUI::Element::GetExtent(v11, &v15);
        if ( CDUISizerElement::GetSlidesUpAndDown(v10) )
          v12 = (const struct tagSIZE *)((char *)v12 + 4);
        v13 = v12->cx;
        if ( !v12->cx )
          v13 = *((_DWORD *)v10 + 66);
        cx -= v13;
        DirectUI::Value::Release(v15);
      }
    }
  }
  DUI_GetElementRootHWND((struct DirectUI::Element *)this, &v17);
  SHComputeDPI(v17, (int *)&nDenominator, (int *)&v15);
  *a2 = MulDiv(cx, 96, (int)nDenominator);
  return 0LL;
}
