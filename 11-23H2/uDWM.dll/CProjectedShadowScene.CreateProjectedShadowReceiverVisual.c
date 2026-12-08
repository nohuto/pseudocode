/*
 * XREFs of ?CreateProjectedShadowReceiverVisual@CProjectedShadowScene@@AEAAJ_K@Z
 * Callers:
 *     ?Initialize@CProjectedShadowScene@@QEAAJ_K@Z
 * Callees:
 *     ?CreateFromSharedHandle@CVisual@@SAJPEAXPEAPEAV1@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?PositionProjectedShadowReceiverVisual@CProjectedShadowScene@@AEAAJXZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CProjectedShadowScene::CreateProjectedShadowReceiverVisual(CProjectedShadowScene *this, __int64 a2)
{
  void *v4; // rbx
  __int64 (__fastcall *v5)(void *, GUID *, char *); // rdi
  _QWORD *v6; // r14
  int v7; // edi
  __int64 v8; // rdx
  __int64 (__fastcall *v10)(void *, _QWORD, HANDLE *); // rdi
  __int64 (__fastcall *v11)(void *, char *); // rdi
  int v12; // ebx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  HANDLE hObject; // [rsp+50h] [rbp+30h] BYREF
  RTL_SRWLOCK v16; // [rsp+60h] [rbp+40h] BYREF

  hObject = 0LL;
  v4 = *(void **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 32LL);
  v16.Ptr = v4;
  if ( v4 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 8LL))(v4);
  }
  v5 = *(__int64 (__fastcall **)(void *, GUID *, char *))(*(_QWORD *)v4 + 216LL);
  v6 = (_QWORD *)((char *)this + 48);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 6);
  v7 = v5(v4, &GUID_eacdd04c_117e_4e17_88f4_d1b12b0e3d89, (char *)this + 48);
  if ( v7 < 0 )
  {
    v8 = 118LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"clientcore\\windows\\dwm\\udwm\\projectedshadowscene.cpp",
      (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v16);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      CloseHandle(hObject);
    }
    return (unsigned int)v7;
  }
  v10 = *(__int64 (__fastcall **)(void *, _QWORD, HANDLE *))(*(_QWORD *)v4 + 224LL);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &hObject,
    0LL);
  v7 = v10(v4, *v6, &hObject);
  if ( v7 < 0 )
  {
    v8 = 121LL;
    goto LABEL_5;
  }
  v11 = *(__int64 (__fastcall **)(void *, char *))(*(_QWORD *)v4 + 48LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((RTL_SRWLOCK *)this + 5);
  v7 = v11(v4, (char *)this + 40);
  if ( v7 < 0 )
  {
    v8 = 124LL;
    goto LABEL_5;
  }
  v7 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v4 + 24LL))(v4);
  if ( v7 < 0 )
  {
    v8 = 125LL;
    goto LABEL_5;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v6 + 24LL))(*v6, *((_QWORD *)this + 5));
  if ( v7 < 0 )
  {
    v8 = 128LL;
    goto LABEL_5;
  }
  v12 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v4 + 24LL))(v4);
  if ( v12 < 0 )
  {
    v13 = 129LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"clientcore\\windows\\dwm\\udwm\\projectedshadowscene.cpp",
      (const char *)(unsigned int)v12);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v16);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      CloseHandle(hObject);
    }
    return (unsigned int)v12;
  }
  v12 = CVisual::CreateFromSharedHandle((__int64)hObject, (struct CVisual **)this + 7);
  if ( v12 < 0 )
  {
    v13 = 132LL;
    goto LABEL_18;
  }
  v12 = CProjectedShadowScene::PositionProjectedShadowReceiverVisual(this);
  if ( v12 < 0 )
  {
    v13 = 135LL;
    goto LABEL_18;
  }
  *((_QWORD *)this + 2) = a2;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v16);
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    CloseHandle(hObject);
  }
  return 0LL;
}
