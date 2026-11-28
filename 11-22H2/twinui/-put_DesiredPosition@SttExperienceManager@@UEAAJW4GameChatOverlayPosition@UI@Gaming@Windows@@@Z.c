/*
 * XREFs of ?put_DesiredPosition@SttExperienceManager@@UEAAJW4GameChatOverlayPosition@UI@Gaming@Windows@@@Z @ 0x1803CCA40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetWindowPosition@SttExperienceManager@@AEAAJXZ @ 0x180018384 (-SetWindowPosition@SttExperienceManager@@AEAAJXZ.c)
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800196E4 (-EnterCriticalSection@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRI.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::ScopeExitFn__lambda_336d2229fc27e1256820ac0c9c9ae072___::_ScopeExitFn__lambda_336d2229fc27e1256820ac0c9c9ae072___ @ 0x1803C959C (wil--details--ScopeExitFn__lambda_336d2229fc27e1256820ac0c9c9ae072___--_ScopeExitFn__lambda_336d.c)
 */

__int64 __fastcall SttExperienceManager::put_DesiredPosition(__int64 a1, int a2)
{
  int v4; // eax
  __int128 v5; // xmm0
  int v6; // eax
  unsigned int v7; // ebx
  int v9[4]; // [rsp+20h] [rbp-28h] BYREF
  char v10; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+50h] [rbp+8h] BYREF
  int v13; // [rsp+58h] [rbp+10h] BYREF

  wil::EnterCriticalSection(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)(a1 + 200));
  v4 = *(_DWORD *)(a1 + 144);
  *(_QWORD *)v9 = a1 - 128;
  v13 = v4;
  *(_QWORD *)&v9[2] = &v13;
  v5 = *(_OWORD *)v9;
  v10 = 1;
  *(_DWORD *)(a1 + 144) = a2;
  *(_OWORD *)v9 = v5;
  v6 = SttExperienceManager::SetWindowPosition((SttExperienceManager *)(a1 - 128));
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25F,
      (int)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
    wil::details::ScopeExitFn__lambda_336d2229fc27e1256820ac0c9c9ae072___::_ScopeExitFn__lambda_336d2229fc27e1256820ac0c9c9ae072___((__int64)v9);
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
    return v7;
  }
}
