/*
 * XREFs of ?EnsureEventHooks@EnterpriseChromeManager@@AEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     wil::details::ScopeExitFn__lambda_66e3497863b3d5df9699ea87c3cd0e44___::_ScopeExitFn__lambda_66e3497863b3d5df9699ea87c3cd0e44___
 */

__int64 __fastcall EnterpriseChromeManager::EnsureEventHooks(EnterpriseChromeManager *this)
{
  DWORD *v1; // rsi
  HWINEVENTHOOK *v2; // rbx
  unsigned int v3; // edi
  HWINEVENTHOOK v4; // rax
  EnterpriseChromeManager *v6; // [rsp+40h] [rbp-18h] BYREF
  char v7; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v6 = this;
  v1 = (DWORD *)&unk_1804D0020;
  v7 = 1;
  v2 = (HWINEVENTHOOK *)((char *)this + 344);
  v3 = 0;
  while ( 1 )
  {
    if ( !*v2 )
    {
      v4 = SetWinEventHook(*v1, *v1, 0LL, (WINEVENTPROC)g_winEventProc, 0, 0, 1u);
      *v2 = v4;
      if ( !v4 )
      {
        break;
      }
    }
    ++v3;
    ++v2;
    ++v1;
    if ( v3 >= 3 )
    {
      return 0LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    265LL,
    (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
    (const char *)0x8007000ELL);
  wil::details::ScopeExitFn__lambda_66e3497863b3d5df9699ea87c3cd0e44___::_ScopeExitFn__lambda_66e3497863b3d5df9699ea87c3cd0e44___((__int64)&v6);
  return 2147942414LL;
}
