/*
 * XREFs of ?LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VCPreviewThumbnail@@@@YAPEAVCPreviewThumbnail@@PEAVElement@DirectUI@@@Z
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z
 *     ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ
 *     ?GetVertical@CPreviewThumbnail@@QEAA_NXZ
 */

__int64 __fastcall CPreviewThumbnailInner::LayoutInitialized(CPreviewThumbnailInner *this)
{
  CPreviewThumbnailInner *v1; // rbp
  __int64 Parent; // rbx
  CPreviewThumbnail *v4; // r14
  __int64 Value; // rbx
  int Bool; // eax
  __int64 v7; // rdi
  int v8; // ebx
  __int64 v9; // rdi
  int v10; // ebx
  __int64 v11; // rdi
  __int64 String; // rax
  _OWORD *v13; // rax
  __int64 DisplayNode; // rax

  v1 = (CPreviewThumbnailInner *)((char *)this - 232);
  Parent = DirectUI::Element::GetParent((__int64)this - 232);
  v4 = (CPreviewThumbnail *)element_cast<CPreviewThumbnail>(Parent);
  *((_DWORD *)this + 11) = (unsigned __int8)CPreviewThumbnail::GetVertical(v4);
  Value = DirectUI::Element::GetValue(Parent, (__int64)CPreviewThumbnail::ReadingPaneProp, 1LL, 0LL);
  if ( (unsigned int)DirectUI::Value::GetType(Value) == -1 )
  {
    Bool = *((_DWORD *)this + 11);
  }
  else
  {
    Bool = (unsigned __int8)DirectUI::Value::GetBool(Value);
  }
  *((_DWORD *)this + 18) = Bool;
  DirectUI::Value::Release(Value);
  DirectUI::Element::SetLayoutPos((__int64)v1, *((_DWORD *)this + 18) != 0 ? 4 : 0);
  v7 = DirectUI::Element::GetValue((__int64)v4, (__int64)CPreviewThumbnail::AlwaysGetIconFromViewProp, 2LL, 0LL);
  v8 = (unsigned __int8)DirectUI::Value::GetBool(v7);
  DirectUI::Value::Release(v7);
  *((_DWORD *)this + 12) = v8;
  v9 = DirectUI::Element::GetValue((__int64)v4, (__int64)CPreviewThumbnail::ForceUseIconProp, 2LL, 0LL);
  v10 = (unsigned __int8)DirectUI::Value::GetBool(v9);
  DirectUI::Value::Release(v9);
  *((_DWORD *)this + 13) = v10;
  CPreviewThumbnailInner::ComputeThumbnailSizes(v1);
  v11 = DirectUI::Element::GetValue((__int64)v4, (__int64)CPreviewThumbnail::ThumbnailIdProp, 2LL, 0LL);
  String = DirectUI::Value::GetString(v11);
  if ( !String || !(unsigned int)GUIDFromStringW(String, (__int64)this + 104) )
  {
    v13 = &TOID_VerticalPanePrefetchTask;
    if ( !*((_DWORD *)this + 18) )
    {
      v13 = &TOID_HorizontalPanePrefetchTask;
    }
    *(_OWORD *)((char *)this + 104) = *v13;
  }
  DirectUI::Value::Release(v11);
  if ( *((_DWORD *)this + 15) != -1 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode((__int64)v1);
    SetGadgetStyle(DisplayNode, 128LL, 128LL);
  }
  CPreviewThumbnailInner::_UpdateItems(v1, 0, 1);
  return 0LL;
}
