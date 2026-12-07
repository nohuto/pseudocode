/*
 * XREFs of ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z
 * Callers:
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z
 *     _lambda_b54d890229303f020ea9fd3874d7dd12_::operator()
 * Callees:
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z
 *     ??1?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAA@XZ
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Destroy@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z
 *     ?GetSetIconFlags@IconLayoutEngine@@AEAA?BW4SetIconFlags@@_N@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?ItemFromViewIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXUtagPOINT@@@Z
 *     ?ItemsFromViewAreOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXI@Z
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z
 *     ?reset@?$shared_object@V?$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetIconsFromView@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEAUIconGridItem@@_K@Z
 *     ?ShellItemToDataModelItem@IconLayoutEngine@@AEAAJ_NPEAUIShellItem2@@AEAUIconGridItem@@@Z
 *     ?Stop@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA?AV12@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall IconLayoutEngine::RefreshDataModel(IconLayoutEngine *this, unsigned __int8 a2)
{
  unsigned int v4; // r14d
  int v5; // eax
  unsigned int v6; // ebx
  struct IconGridItem *v7; // rbx
  int v8; // r15d
  int v9; // edi
  unsigned int v10; // r9d
  char *v11; // rdi
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdi
  unsigned int SetIconFlags; // eax
  unsigned int v16; // r9d
  __int64 (__fastcall *v17)(__int64, struct IconGridItem *, _QWORD, _QWORD); // r11
  int v18; // edx
  __int64 v19; // rcx
  _QWORD *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rdx
  void *v24; // rbx
  HANDLE ProcessHeap; // rax
  __int64 *v26; // rax
  bool v27; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v28; // [rsp+48h] [rbp-B8h] BYREF
  int v29; // [rsp+50h] [rbp-B0h]
  volatile signed __int32 *v30[40]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v31; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v32; // [rsp+1A8h] [rbp+A8h] BYREF
  int v33[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  struct IconGridItem *v34; // [rsp+1B8h] [rbp+B8h] BYREF
  struct IShellItem2 *v35; // [rsp+1C0h] [rbp+C0h] BYREF
  struct tagPOINT v36; // [rsp+1C8h] [rbp+C8h] BYREF
  int v37[4]; // [rsp+1D0h] [rbp+D0h] BYREF
  void **v38; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD v39[3]; // [rsp+1E8h] [rbp+E8h] BYREF
  int v40; // [rsp+200h] [rbp+100h]
  int *v41; // [rsp+208h] [rbp+108h]
  int *v42; // [rsp+210h] [rbp+110h]
  int v43; // [rsp+218h] [rbp+118h] BYREF
  char v44; // [rsp+21Ch] [rbp+11Ch]
  _BYTE v45[32]; // [rsp+220h] [rbp+120h] BYREF
  int v46; // [rsp+240h] [rbp+140h] BYREF
  const char *v47; // [rsp+248h] [rbp+148h]
  LPVOID lpMem; // [rsp+250h] [rbp+150h]
  char v49; // [rsp+258h] [rbp+158h]
  __int64 v50; // [rsp+260h] [rbp+160h]
  _BYTE v51[152]; // [rsp+268h] [rbp+168h] BYREF
  volatile signed __int32 *v52; // [rsp+300h] [rbp+200h] BYREF
  __int128 v53; // [rsp+308h] [rbp+208h]
  volatile signed __int32 *v54; // [rsp+318h] [rbp+218h] BYREF
  IconLayoutEngine *retaddr; // [rsp+368h] [rbp+268h]

  v4 = 0;
  if ( !*((_QWORD *)this + 26) )
  {
    return 2147947423LL;
  }
  if ( !*(_QWORD *)this || !*((_QWORD *)this + 1) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      838LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
  v39[0] = 0LL;
  v39[1] = &v38;
  v39[2] = 0LL;
  v40 = 0;
  v41 = &v46;
  v42 = &v43;
  v43 = 0;
  v44 = 0;
  v49 = 0;
  v46 = 0;
  v47 = "WorkAreaChangeActivity";
  lpMem = 0LL;
  v50 = 1LL;
  v52 = 0LL;
  memset_0(v51, 0, sizeof(v51));
  v53 = 0LL;
  v54 = 0LL;
  v38 = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  if ( **((_DWORD **)this + 35) == 1 )
  {
    v21 = DesktopIconLayoutTelemetry::WorkAreaChangeActivity::TransferToCurrentThread((__int64)this + 232, v30);
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::operator=((__int64)&v38, (__int64)v21);
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity(v30);
  }
  LODWORD(v31) = 0;
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, unsigned __int64 *, int *, char *))(**((_QWORD **)this + 26)
                                                                                             + 32LL))(
         *((_QWORD *)this + 26),
         0LL,
         1LL,
         &v31,
         v37,
         (char *)this + 216);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      848LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_49;
  }
  wil::make_unique_nothrow<IconGridItem [0]>(&v34, (unsigned int)v31);
  v7 = v34;
  if ( !v34 )
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      851LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007000ELL);
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>((char **)&v34);
    goto LABEL_49;
  }
  v8 = 0;
  v32 = 0LL;
  v9 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 26))(
         *((_QWORD *)this + 26),
         &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
         &v32);
  if ( v9 < 0 )
  {
    v22 = 857LL;
    goto LABEL_33;
  }
  v10 = v31;
  if ( !(_DWORD)v31 )
  {
LABEL_18:
    if ( *v42 == 1 )
    {
      if ( v8 )
      {
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity::ItemsFromViewAreOffscreen(
          (DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)&v38,
          v8);
        v10 = v31;
      }
      DesktopIconLayoutTelemetry::WorkAreaChangeActivity::SetIconsFromView(
        (DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)&v38,
        v7,
        (const char *)v10);
    }
    v14 = *((_QWORD *)this + 2);
    SetIconFlags = IconLayoutEngine::GetSetIconFlags((__int64)this, a2);
    v9 = v17(v14, v7, v16, SetIconFlags);
    if ( v9 >= 0 )
    {
      *((_DWORD *)this + 50) = 1;
      if ( *v42 == 1 )
      {
        *((_BYTE *)this + 552) = 0;
        wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64)&v38,
          v18);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
      `eh vector destructor iterator'(
        (char *)v7,
        32LL,
        *((_QWORD *)v7 - 1),
        (void (*)(void *))IconGridItem::~IconGridItem);
      operator delete((char *)v7 - 8);
      v38 = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
      wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v38);
      wil::details::shared_object<wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopIconLayoutLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v54);
      wil::details::shared_buffer::reset(&v52);
      if ( v49 )
      {
        v24 = lpMem;
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v24);
        v49 = 0;
      }
      lpMem = 0LL;
      if ( v43 == 1 )
      {
        v43 = 2;
        v26 = wil::details::static_lazy<DesktopIconLayoutLogging>::get(
                v19,
                (void (__cdecl *)())_lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_);
        _tlgWriteActivityAutoStop<70368744177664,5>((_DWORD *)v26[1], (__int64)v45);
      }
      v43 = 3;
      if ( v40 )
      {
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v39);
      }
      return 0LL;
    }
    v22 = 897LL;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_37;
  }
  while ( 1 )
  {
    *(_QWORD *)v33 = 0LL;
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, int *))(**((_QWORD **)this + 26) + 56LL))(
           *((_QWORD *)this + 26),
           *((unsigned int *)this + 54),
           v4,
           &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
           v33);
    if ( v9 < 0 )
    {
      v23 = 861LL;
LABEL_35:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v23,
        (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_36;
    }
    v36 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct tagPOINT *))(*(_QWORD *)v32 + 48LL))(
           v32,
           *(_QWORD *)v33,
           &v36);
    if ( v9 < 0 )
    {
      v23 = 865LL;
      goto LABEL_35;
    }
    v27 = 0;
    v28 = 0LL;
    v29 = 0;
    v9 = IconLayoutEngine::PhysicalToGridPosition(this, &v36, (struct IconGridPosition *)&v28, &v27);
    if ( v9 < 0 )
    {
      v23 = 868LL;
      goto LABEL_35;
    }
    v11 = (char *)v7 + 32 * v4;
    *(_QWORD *)v11 = v28;
    *((_DWORD *)v11 + 2) = v29;
    if ( !v27 && !a2 && *v42 == 1 )
    {
      DesktopIconLayoutTelemetry::WorkAreaChangeActivity::ItemFromViewIsOffscreen(
        (DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)&v38,
        v36);
      ++v8;
    }
    v35 = 0LL;
    v12 = (*(__int64 (__fastcall **)(_QWORD, void *, GUID *, struct IShellItem2 **))(**(_QWORD **)v33 + 72LL))(
            *(_QWORD *)v33,
            &unk_18072B4E0,
            &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
            &v35);
    if ( v12 == -2147217662 )
    {
      goto LABEL_17;
    }
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        881LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v12);
      goto LABEL_17;
    }
    v13 = IconLayoutEngine::ShellItemToDataModelItem(
            retaddr,
            1,
            (IUnknown *)v35,
            (struct IconGridItem *)((char *)v7 + 32 * v4));
    v9 = v13;
    if ( v13 < 0 )
    {
      break;
    }
LABEL_17:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v33);
    ++v4;
    v10 = v31;
    if ( v4 >= (unsigned int)v31 )
    {
      goto LABEL_18;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    886LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
    (const char *)(unsigned int)v13);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
LABEL_36:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v33);
LABEL_37:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
  wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>((char **)&v34);
  v6 = v9;
LABEL_49:
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((volatile signed __int32 **)&v38);
  return v6;
}
