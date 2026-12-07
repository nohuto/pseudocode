/*
 * XREFs of ?DisplaySettingsChange@CCompatibilityPolicyManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CCompatibilityPolicyManager::DisplaySettingsChange(__int64 a1, struct IApplicationView *a2, char a3)
{
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, __int64 *); // rbx
  int v7; // eax
  unsigned int v8; // ebx
  unsigned int i; // esi
  __int64 v11; // rdx
  __int64 v12; // rbx
  int (__fastcall *v13)(__int64, _QWORD, GUID *, struct IApplicationView **); // rdi
  struct IImmersiveMonitor *v14; // r8
  int updated; // eax
  struct IApplicationView *v16[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  unsigned int v18; // [rsp+80h] [rbp+40h] BYREF
  __int64 v19; // [rsp+88h] [rbp+48h] BYREF

  if ( (a3 & 0x10) == 0 )
  {
    return 0LL;
  }
  v5 = *(_QWORD *)(a1 + 16);
  v19 = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 24LL);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v19);
  v7 = v6(v5, &v19);
  v8 = v7;
  if ( v7 < 0 )
  {
    v11 = 133LL;
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 24LL))(v19, &v18);
    v8 = v7;
    if ( v7 >= 0 )
    {
      for ( i = 0; i < v18; ++i )
      {
        v12 = v19;
        v16[0] = 0LL;
        v13 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct IApplicationView **))(*(_QWORD *)v19 + 32LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v16);
        if ( v13(v12, i, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, v16) >= 0
          && ApplicationViewHelpers::IsViewOnMonitor(v16[0], a2, v14) )
        {
          updated = CCompatibilityPolicyManager::_UpdatePolicyForView((CCompatibilityPolicyManager *)(a1 - 152), v16[0]);
          if ( updated < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              148LL,
              (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
              (const char *)(unsigned int)updated);
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v16);
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v19);
      return 0LL;
    }
    v11 = 136LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
    (const char *)(unsigned int)v7);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v19);
  return v8;
}
