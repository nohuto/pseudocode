/*
 * XREFs of ?_GetWorkAreaBasedPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIImmersiveApplication@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x1801A8ED0
 * Callers:
 *     ?_SelectNewPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x18000E528 (-_SelectNewPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@PEAW4APPLICATION_VIEW_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::_GetWorkAreaBasedPolicy(
        CCompatibilityPolicyManager *this,
        struct IImmersiveApplication *a2,
        enum APPLICATION_VIEW_COMPATIBILITY_POLICY *a3)
{
  __int64 v4; // rax
  __int64 (__fastcall *v7)(struct IImmersiveApplication *, __int64 *); // rbx
  int ScaleFactorForMonitor; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int v11; // edi
  unsigned int v12; // eax
  __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  int nDenominator; // [rsp+28h] [rbp-38h] BYREF
  int v16; // [rsp+2Ch] [rbp-34h] BYREF
  _BYTE v17[8]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v19[4]; // [rsp+40h] [rbp-20h] BYREF
  int v20; // [rsp+44h] [rbp-1Ch]
  int v21; // [rsp+4Ch] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *(_DWORD *)a3 = 0;
  v4 = *(_QWORD *)a2;
  v14 = 0LL;
  v7 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, __int64 *))(v4 + 232);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v14);
  ScaleFactorForMonitor = v7(a2, &v14);
  v9 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor >= 0 )
  {
    ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v14 + 88LL))(v14, v19);
    v9 = ScaleFactorForMonitor;
    if ( ScaleFactorForMonitor < 0 )
    {
      v10 = 296LL;
      goto LABEL_5;
    }
    v11 = v21 - v20;
    ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, _BYTE *, int *))(*(_QWORD *)v14 + 112LL))(
                              v14,
                              v17,
                              &nDenominator);
    v9 = ScaleFactorForMonitor;
    if ( ScaleFactorForMonitor < 0 )
    {
      v10 = 301LL;
      goto LABEL_5;
    }
    v12 = MulDiv(v11, 96, nDenominator);
    if ( *((_DWORD *)this + 65) )
    {
      if ( v12 < 0x300 )
        *(_DWORD *)a3 = 2;
    }
    else
    {
      if ( v12 < 0x28A )
      {
        *(_DWORD *)a3 = 3;
        goto LABEL_22;
      }
      if ( v12 < 0x384 )
        *(_DWORD *)a3 = 1;
    }
    if ( !*(_DWORD *)a3 )
    {
      ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 40LL))(v14, &v18);
      v9 = ScaleFactorForMonitor;
      if ( ScaleFactorForMonitor < 0 )
      {
        v10 = 329LL;
        goto LABEL_5;
      }
      ScaleFactorForMonitor = GetScaleFactorForMonitor(v18, &v16);
      v9 = ScaleFactorForMonitor;
      if ( ScaleFactorForMonitor < 0 )
      {
        v10 = 332LL;
        goto LABEL_5;
      }
      if ( v16 >= 225 )
        *(_DWORD *)a3 = 4;
    }
LABEL_22:
    v9 = 0;
    goto LABEL_23;
  }
  v10 = 293LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (int)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
    (const char *)(unsigned int)ScaleFactorForMonitor);
LABEL_23:
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v14);
  return v9;
}
