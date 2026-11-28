/*
 * XREFs of ?DisplaySettingsChange@CCompatibilityPolicyManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1800154A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z @ 0x18000E48C (-_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A5E0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x180100CD0 (-IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z.c)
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
  int v16; // [rsp+20h] [rbp-20h]
  struct IApplicationView *v17[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  unsigned int v19; // [rsp+80h] [rbp+40h] BYREF
  __int64 v20; // [rsp+88h] [rbp+48h] BYREF

  if ( (a3 & 0x10) == 0 )
    return 0LL;
  v5 = *(_QWORD *)(a1 + 16);
  v20 = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 24LL);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v20);
  v7 = v6(v5, &v20);
  v8 = v7;
  if ( v7 < 0 )
  {
    v11 = 133LL;
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v20 + 24LL))(v20, &v19);
    v8 = v7;
    if ( v7 >= 0 )
    {
      for ( i = 0; i < v19; ++i )
      {
        v12 = v20;
        v17[0] = 0LL;
        v13 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct IApplicationView **))(*(_QWORD *)v20 + 32LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v17);
        if ( v13(v12, i, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, v17) >= 0
          && ApplicationViewHelpers::IsViewOnMonitor(v17[0], a2, v14) )
        {
          updated = CCompatibilityPolicyManager::_UpdatePolicyForView((CCompatibilityPolicyManager *)(a1 - 152), v17[0]);
          if ( updated < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x94,
              (unsigned int)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
              (const char *)(unsigned int)updated,
              v16);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v17);
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v20);
      return 0LL;
    }
    v11 = 136LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (unsigned int)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
    (const char *)(unsigned int)v7,
    v16);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v20);
  return v8;
}
