/*
 * XREFs of ?CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4CustomPaintThumbnailFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x180204CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParent@@@Z @ 0x180205EAC (-_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParen.c)
 *     ?CDCompCustomPaintThumbnail_CreateInstance@@YAJAEBUtagSIZE@@W4CustomPaintThumbnailFlags@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x18020A5A4 (-CDCompCustomPaintThumbnail_CreateInstance@@YAJAEBUtagSIZE@@W4CustomPaintThumbnailFlags@@PEAUIDC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSwitchThumbnailFactory::CreateCustomPaintThumbnail(
        CSwitchThumbnailFactory *a1,
        struct IDCompThumbnail *a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        struct IDCompThumbnailParent *a6)
{
  struct IDCompThumbnailParent *v9; // rsi
  int ParentVisual; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v15; // [rsp+60h] [rbp+18h] BYREF

  v15 = a3;
  v9 = a6;
  *(_QWORD *)a6 = 0LL;
  a6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
  ParentVisual = CSwitchThumbnailFactory::_GetParentVisual(a1, a2, &a6);
  v11 = ParentVisual;
  if ( ParentVisual < 0 )
  {
    v12 = 107LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      (const char *)(unsigned int)ParentVisual);
    goto LABEL_6;
  }
  ParentVisual = CDCompCustomPaintThumbnail_CreateInstance(&v15, a4, a6, *((_QWORD *)a1 + 4), a1, a5, v9);
  v11 = ParentVisual;
  if ( ParentVisual < 0 )
  {
    v12 = 115LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
  return v11;
}
