/*
 * XREFs of ?CreateThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@KPEBUtagSIZE@@PEAUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E8C20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParent@@@Z @ 0x1801E9284 (-_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParen.c)
 *     ?CDCompWindowThumbnail_CreateInstance@@YAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1801EE3B4 (-CDCompWindowThumbnail_CreateInstance@@YAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@P.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSwitchThumbnailFactory::CreateThumbnail(
        CSwitchThumbnailFactory *this,
        struct IDCompThumbnail *a2,
        HWND a3,
        int a4,
        const struct tagSIZE *a5,
        struct tagRECT *a6,
        const struct _GUID *a7,
        void **a8)
{
  void **v12; // r15
  int ParentVisual; // eax
  unsigned int v14; // ebx
  __int64 v15; // rdx
  int v16; // edx
  int v17; // rax^4
  __int64 v18; // rcx
  char v19; // al
  void ***v20; // rdx
  struct IDCompThumbnailParent *v22; // [rsp+40h] [rbp-40h] BYREF
  __int128 v23; // [rsp+48h] [rbp-38h]
  __int64 v24; // [rsp+58h] [rbp-28h]
  __int128 v25; // [rsp+60h] [rbp-20h] BYREF
  __int64 v26; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v12 = a8;
  *a8 = 0LL;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  ParentVisual = CSwitchThumbnailFactory::_GetParentVisual(this, a2, &v22);
  v14 = ParentVisual;
  if ( ParentVisual < 0 )
  {
    v15 = 43LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      (const char *)(unsigned int)ParentVisual);
    goto LABEL_14;
  }
  v16 = 0;
  a8 = 0LL;
  if ( a5 )
  {
    a8 = (void **)*a5;
    v17 = HIDWORD(a8);
    v16 = (int)a8;
  }
  else
  {
    v17 = HIDWORD(a8);
  }
  *(_QWORD *)&v23 = *((_QWORD *)this + 5);
  *((_QWORD *)&v23 + 1) = a3;
  LODWORD(v24) = a4;
  v18 = *((_QWORD *)this + 4);
  if ( v16 <= 0 || (v19 = 0, v17 <= 0) )
    v19 = 1;
  v25 = v23;
  v26 = v24;
  v20 = &a8;
  if ( v19 )
    v20 = 0LL;
  ParentVisual = CDCompWindowThumbnail_CreateInstance(&v25, v20, a6, v22, v18, this, a7, v12);
  v14 = ParentVisual;
  if ( ParentVisual < 0 )
  {
    v15 = 59LL;
    goto LABEL_13;
  }
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  return v14;
}
