/*
 * XREFs of ?CreateDesktopThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUtagSIZE@@UtagRECT@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParent@@@Z
 *     ?CDCompDesktopThumbnail_CreateInstance@@YAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSwitchThumbnailFactory::CreateDesktopThumbnail(
        CSwitchThumbnailFactory *this,
        struct IDCompThumbnail *a2,
        struct tagSIZE *a3,
        struct tagRECT *a4,
        struct _GUID *a5,
        void **a6)
{
  int ParentVisual; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  struct IDCompThumbnailParent *v14[9]; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  *a6 = 0LL;
  v14[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
  ParentVisual = CSwitchThumbnailFactory::_GetParentVisual(this, a2, v14);
  v11 = ParentVisual;
  if ( ParentVisual < 0 )
  {
    v12 = 127LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      (const char *)(unsigned int)ParentVisual);
    goto LABEL_6;
  }
  ParentVisual = CDCompDesktopThumbnail_CreateInstance(
                   a3,
                   a4,
                   *((_QWORD *)this + 5),
                   v14[0],
                   *((struct ISwitchThumbnailDeviceManager **)this + 4),
                   this,
                   a5,
                   a6);
  v11 = ParentVisual;
  if ( ParentVisual < 0 )
  {
    v12 = 136LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
  return v11;
}
