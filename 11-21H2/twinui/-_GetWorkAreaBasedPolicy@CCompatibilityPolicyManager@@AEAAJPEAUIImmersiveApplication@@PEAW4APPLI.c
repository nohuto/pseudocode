/*
 * XREFs of ?_GetWorkAreaBasedPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIImmersiveApplication@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x18000E250
 * Callers:
 *     ?_SelectNewPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x18004B768 (-_SelectNewPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@PEAW4APPLICATION_VIEW_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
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
  int v10; // edi
  unsigned int v11; // eax
  __int64 v13; // rdx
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
  if ( ScaleFactorForMonitor < 0 )
  {
    v13 = 293LL;
    goto LABEL_21;
  }
  ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v14 + 88LL))(v14, v19);
  v9 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v13 = 296LL;
    goto LABEL_21;
  }
  v10 = v21 - v20;
  ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, _BYTE *, int *))(*(_QWORD *)v14 + 112LL))(
                            v14,
                            v17,
                            &nDenominator);
  v9 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v13 = 301LL;
    goto LABEL_21;
  }
  v11 = MulDiv(v10, 96, nDenominator);
  if ( *((_DWORD *)this + 65) )
  {
    if ( v11 < 0x300 )
      *(_DWORD *)a3 = 2;
  }
  else
  {
    if ( v11 < 0x28A )
    {
      *(_DWORD *)a3 = 3;
      goto LABEL_9;
    }
    if ( v11 < 0x384 )
      *(_DWORD *)a3 = 1;
  }
  if ( !*(_DWORD *)a3 )
  {
    ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 40LL))(v14, &v18);
    v9 = ScaleFactorForMonitor;
    if ( ScaleFactorForMonitor >= 0 )
    {
      ScaleFactorForMonitor = GetScaleFactorForMonitor(v18, &v16);
      v9 = ScaleFactorForMonitor;
      if ( ScaleFactorForMonitor >= 0 )
      {
        if ( v16 >= 225 )
          *(_DWORD *)a3 = 4;
        goto LABEL_9;
      }
      v13 = 332LL;
    }
    else
    {
      v13 = 329LL;
    }
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      (const char *)(unsigned int)ScaleFactorForMonitor,
      v14);
    goto LABEL_10;
  }
LABEL_9:
  v9 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v14);
  return v9;
}
