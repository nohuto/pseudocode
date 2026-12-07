/*
 * XREFs of ?UnsubscribeFromServices@FullscreenCXHExperienceManagerBase@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLayoutManager@FullscreenCXHExperienceManagerBase@@AEAAJPEAPEAUIImmersiveLayout@@@Z
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FullscreenCXHExperienceManagerBase::UnsubscribeFromServices(
        FullscreenCXHExperienceManagerBase *this,
        struct IServiceProvider *a2)
{
  __int64 v4; // rcx
  char *v5; // rsi
  int v6; // eax
  unsigned int v7; // ebx
  int LayoutManager; // eax
  unsigned int v10; // edi
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IImmersiveLayout *v13; // [rsp+30h] [rbp+8h] BYREF

  v4 = *((_QWORD *)this + 21);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 56LL))(v4, *((_QWORD *)this + 22));
  }
  if ( !*((_DWORD *)this + 48) )
  {
    v5 = (char *)this - 40;
    goto LABEL_5;
  }
  v13 = 0LL;
  v5 = (char *)this - 40;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v13);
  LayoutManager = FullscreenCXHExperienceManagerBase::_GetLayoutManager(
                    (FullscreenCXHExperienceManagerBase *)((char *)this - 40),
                    &v13);
  v10 = LayoutManager;
  if ( LayoutManager < 0 )
  {
    v11 = 44LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      (const char *)(unsigned int)LayoutManager);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v13);
    return v10;
  }
  LayoutManager = (*(__int64 (__fastcall **)(struct IImmersiveLayout *, _QWORD))(*(_QWORD *)v13 + 48LL))(
                    v13,
                    *((unsigned int *)this + 48));
  v10 = LayoutManager;
  if ( LayoutManager < 0 )
  {
    v11 = 45LL;
    goto LABEL_11;
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v13);
LABEL_5:
  v6 = (*(__int64 (__fastcall **)(char *, struct IServiceProvider *))(*(_QWORD *)v5 + 88LL))(v5, a2);
  v7 = v6;
  if ( v6 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    48LL,
    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
