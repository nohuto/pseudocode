/*
 * XREFs of ?_RegisterImmersiveShellMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIImmersiveWindowMessageService@@PEBGPEAUImmersiveMessageInfo@12345@@Z @ 0x18001D888
 * Callers:
 *     ?SubscribeToServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIServiceProvider@@@Z @ 0x18001D6D0 (-SubscribeToServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIServiceProvi.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801497B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::_RegisterImmersiveShellMessage(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        struct IImmersiveWindowMessageService *a2,
        const WCHAR *a3,
        struct Windows::Internal::UI::SoftLanding::CSoftLandingManager::ImmersiveMessageInfo *a4)
{
  UINT v7; // edi
  const char *v8; // r9
  int v9; // eax
  unsigned int v10; // esi
  __int64 result; // rax
  int v12; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v14; // [rsp+58h] [rbp+20h] BYREF

  *(_DWORD *)a4 = 0;
  *((_DWORD *)a4 + 1) = 0;
  v7 = RegisterWindowMessageW(a3);
  if ( !v7 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x11C,
             (unsigned int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
             v8);
  v14 = 0;
  v9 = (*(__int64 (__fastcall **)(struct IImmersiveWindowMessageService *, _QWORD, unsigned __int64, int *))(*(_QWORD *)a2 + 24LL))(
         a2,
         v7,
         ((unsigned __int64)this + 120) & -(__int64)(this != 0LL),
         &v14);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11F,
      (unsigned int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
      (const char *)(unsigned int)v9,
      v12);
    return v10;
  }
  else
  {
    *((_DWORD *)a4 + 1) = v14;
    result = 0LL;
    *(_DWORD *)a4 = v7;
  }
  return result;
}
