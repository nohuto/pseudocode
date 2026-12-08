/*
 * XREFs of ?HandlePackageServicingAsync@ThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@AEAAJ_N@Z
 * Callers:
 *     ?perform_delayed_initialization@ThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@UEAAXXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalAddRef@?$ComPtr@UIGlobalInterfaceTable@@@WRL@Microsoft@@IEBAXXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a89b23c60a349d7b14f7d2b756a2fd89_____lambda_a89b23c60a349d7b14f7d2b756a2fd89___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::Windows::Internal::UI::Themes::implementation::ThemeCoordinator::HandlePackageServicingAsync(
        winrt::Windows::Internal::UI::Themes::implementation::ThemeCoordinator *this,
        char a2)
{
  volatile signed __int32 **v4; // rax
  __int64 v5; // rbx
  volatile signed __int32 *Ptr; // rcx
  DWORD CurrentThreadId; // eax
  int v8; // esi
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+50h] [rbp+8h] BYREF

  v12.Ptr = (ULONGLONG)this;
  Microsoft::WRL::ComPtr<IGlobalInterfaceTable>::InternalAddRef(&v12);
  v10.Ptr = (ULONGLONG)this;
  Microsoft::WRL::ComPtr<IGlobalInterfaceTable>::InternalAddRef(&v10);
  LOBYTE(v10.Size) = a2;
  v4 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a89b23c60a349d7b14f7d2b756a2fd89_____lambda_a89b23c60a349d7b14f7d2b756a2fd89___(
         (volatile signed __int32 **)&v12,
         &v10);
  v5 = (__int64)*v4;
  *v4 = 0LL;
  Ptr = (volatile signed __int32 *)v12.Ptr;
  if ( v12.Ptr )
  {
    v12.Ptr = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(Ptr);
  }
  CurrentThreadId = GetCurrentThreadId();
  v8 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId, 0LL, v5, 0LL);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( v10.Ptr )
  {
    (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)v10.Ptr + 16LL))(v10.Ptr);
  }
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      516LL,
      (__int64)"pcshell\\twinui\\themecoordinator\\lib\\themecoordinator.cpp",
      (const char *)(unsigned int)v8);
  }
  if ( this )
  {
    (*(void (__fastcall **)(winrt::Windows::Internal::UI::Themes::implementation::ThemeCoordinator *))(*(_QWORD *)this + 16LL))(this);
  }
  return 0LL;
}
