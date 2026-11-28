/*
 * XREFs of ?IsRDFirewallStateEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEA_N@Z @ 0x1801D425C
 * Callers:
 *     ?IsRDPEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_NPEAURDPState@23@@Z @ 0x1801D444C (-IsRDPEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_NPEAURDPState@23.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18007E47C (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::IsRDFirewallStateEnabled(bool *a1)
{
  OLECHAR *v2; // rbx
  LPVOID v3; // rcx
  LPVOID v5; // rcx
  HRESULT v6; // esi
  BSTR v7; // rax
  const char *v8; // r9
  OLECHAR *v9; // rdi
  LPVOID v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int16 v12; // [rsp+70h] [rbp+30h] BYREF
  int v13; // [rsp+78h] [rbp+38h]
  LPVOID ppv; // [rsp+80h] [rbp+40h] BYREF
  OLECHAR *v15; // [rsp+88h] [rbp+48h]

  v13 = 0;
  *a1 = 0;
  ppv = 0LL;
  v2 = SysAllocString(L"@FirewallAPI.dll,-28752");
  v15 = v2;
  if ( v2 )
  {
    v5 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 16LL))(v5);
    }
    v6 = CoCreateInstance(
           &GUID_e2b3c97f_6ae1_41ac_817a_f6f92166d7dd,
           0LL,
           1u,
           &GUID_98325047_c671_4174_8d81_defcd3f03186,
           &ppv);
    if ( v6 >= 0 )
    {
      if ( (*(int (__fastcall **)(LPVOID, OLECHAR *, __int16 *))(*(_QWORD *)ppv + 216LL))(ppv, v2, &v12) >= 0
        && v12 == -1 )
      {
        v6 = 0;
        *a1 = 1;
      }
      else
      {
        v7 = SysAllocString(L"@TSMSISrv.dll,-109");
        v9 = v7;
        v13 = 1;
        if ( !v7 )
          wil::details::in1diag3::_Throw_NullAlloc(
            retaddr,
            4564LL,
            (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
            v8);
        if ( (*(int (__fastcall **)(LPVOID, BSTR, __int16 *))(*(_QWORD *)ppv + 216LL))(ppv, v7, &v12) >= 0 && v12 == -1 )
        {
          v6 = 0;
          *a1 = 1;
        }
        else
        {
          v6 = 1;
        }
        SysFreeString(v9);
      }
    }
    SysFreeString(v2);
    v10 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v10 + 16LL))(v10);
    }
    return (unsigned int)v6;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x198,
      (__int64)"internal\\Shell\\inc\\RemoteDesktopSettingsManager.h",
      (const char *)0x80070057LL);
    v3 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v3 + 16LL))(v3);
    }
    return 2147942487LL;
  }
}
