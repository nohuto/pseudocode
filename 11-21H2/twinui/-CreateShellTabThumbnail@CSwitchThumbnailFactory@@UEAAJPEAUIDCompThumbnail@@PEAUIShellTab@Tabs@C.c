/*
 * XREFs of ?CreateShellTabThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUIShellTab@Tabs@ComposableShell@Internal@Windows@@PEAUITabController@4567@PEBUtagSIZE@@PEAUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E8840
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0DCompShellTabThumbnailInfo@@QEAA@AEBU0@@Z @ 0x1801E7FC8 (--0DCompShellTabThumbnailInfo@@QEAA@AEBU0@@Z.c)
 *     ?_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParent@@@Z @ 0x1801E9284 (-_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParen.c)
 *     ?CDCompShellTabThumbnail_CreateInstance@@YAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1801EE088 (-CDCompShellTabThumbnail_CreateInstance@@YAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@PEAUtagREC.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSwitchThumbnailFactory::CreateShellTabThumbnail(
        CSwitchThumbnailFactory *this,
        struct IDCompThumbnail *a2,
        struct Windows::Internal::ComposableShell::Tabs::IShellTab *a3,
        __int64 (__fastcall ***a4)(struct Windows::Internal::ComposableShell::Tabs::ITabController *, GUID *, __int64 *),
        const struct tagSIZE *a5,
        struct tagRECT *a6,
        const struct _GUID *a7,
        void **a8)
{
  void **v12; // r15
  int ParentVisual; // eax
  unsigned int v14; // ebx
  __int64 (__fastcall *v15)(struct Windows::Internal::ComposableShell::Tabs::ITabController *, GUID *, __int64 *); // rbx
  int v16; // eax
  __int64 v17; // rsi
  struct IDCompThumbnailParent *v18; // r14
  char v19; // bl
  DCompShellTabThumbnailInfo *v20; // rcx
  void ***v21; // rdx
  int Instance; // eax
  __int64 v24; // [rsp+48h] [rbp-29h] BYREF
  struct IDCompThumbnailParent *v25[2]; // [rsp+50h] [rbp-21h] BYREF
  __int64 v26; // [rsp+60h] [rbp-11h] BYREF
  struct Windows::Internal::ComposableShell::Tabs::IShellTab *v27; // [rsp+68h] [rbp-9h] BYREF
  __int64 v28; // [rsp+70h] [rbp-1h] BYREF
  _BYTE v29[32]; // [rsp+78h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+3Fh]

  v12 = a8;
  *a8 = 0LL;
  v25[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v25);
  ParentVisual = CSwitchThumbnailFactory::_GetParentVisual(this, a2, v25);
  v14 = ParentVisual;
  if ( ParentVisual >= 0 )
  {
    a8 = 0LL;
    if ( a5 )
      a8 = (void **)*a5;
    v24 = 0LL;
    v15 = **a4;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    v16 = v15(
            (struct Windows::Internal::ComposableShell::Tabs::ITabController *)a4,
            &GUID_f4802347_0e7c_4380_ae07_b47ff6237e09,
            &v24);
    v14 = v16;
    if ( v16 >= 0 )
    {
      v26 = *((_QWORD *)this + 5);
      v27 = a3;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v27);
      v28 = v24;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v28);
      v17 = *((_QWORD *)this + 4);
      v18 = v25[0];
      if ( (int)a8 <= 0 || (v19 = 0, SHIDWORD(a8) <= 0) )
        v19 = 1;
      v20 = DCompShellTabThumbnailInfo::DCompShellTabThumbnailInfo(
              (DCompShellTabThumbnailInfo *)v29,
              (const struct DCompShellTabThumbnailInfo *)&v26);
      v21 = &a8;
      if ( v19 )
        v21 = 0LL;
      Instance = CDCompShellTabThumbnail_CreateInstance(v20, v21, a6, v18, v17, this, a7, v12);
      v14 = Instance;
      if ( Instance >= 0 )
        v14 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5C,
          (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
          (const char *)(unsigned int)Instance);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      if ( v27 )
        (*(void (__fastcall **)(struct Windows::Internal::ComposableShell::Tabs::IShellTab *))(*(_QWORD *)v27 + 16LL))(v27);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x52,
        (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        (const char *)(unsigned int)v16);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x49,
      (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      (const char *)(unsigned int)ParentVisual);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v25);
  return v14;
}
