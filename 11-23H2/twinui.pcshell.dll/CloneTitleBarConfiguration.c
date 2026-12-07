/*
 * XREFs of ?CloneTitleBarConfiguration@@YA?AV?$com_ptr_t@UIApplicationViewTitlebarConfiguration@@Uerr_exception_policy@wil@@@wil@@PEAUIApplicationViewTitlebarConfiguration@@@Z
 * Callers:
 *     ?ReconcileTitleBarconfiguration@@YA?AV?$com_ptr_t@UIApplicationViewTitlebarConfiguration@@Uerr_exception_policy@wil@@@wil@@AEBUAppTitlebarConfiguration@@PEAUIApplicationViewTitlebarConfiguration@@W4APP_CHROME_CONFIGURATION_POLICY@@@Z
 * Callees:
 *     ??$MakeAndInitializeOrThrow@VApplicationViewTitlebarConfiguration@@$$V@wil@@YA?AV?$ComPtr@VApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@XZ
 *     ?InternalRelease@?$ComPtr@VApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
volatile int **__fastcall CloneTitleBarConfiguration(volatile int **a1, __int64 a2)
{
  volatile int *v4; // rax
  int v5; // edx
  volatile int *v6; // rcx
  int v7; // eax
  volatile int *v8; // rax
  int v9; // edx
  volatile int *v10; // rcx
  volatile int *v11; // rax
  int v12; // edx
  volatile int *v13; // rax
  int v15; // [rsp+20h] [rbp-30h] BYREF
  int v16; // [rsp+24h] [rbp-2Ch] BYREF
  int v17; // [rsp+28h] [rbp-28h] BYREF
  int v18; // [rsp+2Ch] [rbp-24h] BYREF
  int v19; // [rsp+30h] [rbp-20h] BYREF
  _DWORD v20[3]; // [rsp+34h] [rbp-1Ch] BYREF
  volatile int *v21[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  volatile int **v23; // [rsp+70h] [rbp+20h] BYREF
  int v24; // [rsp+78h] [rbp+28h] BYREF
  int v25; // [rsp+80h] [rbp+30h] BYREF
  int v26; // [rsp+88h] [rbp+38h] BYREF

  v23 = a1;
  wil::MakeAndInitializeOrThrow<ApplicationViewTitlebarConfiguration,>((volatile int *)v21);
  if ( (*(int (__fastcall **)(__int64, int *, volatile int ***))(*(_QWORD *)a2 + 48LL))(a2, &v24, &v23) >= 0 )
  {
    v4 = v21[0];
    v5 = (int)v23;
    if ( v24 )
    {
      *((_DWORD *)v21[0] + 13) = v24;
      *((_DWORD *)v4 + 14) = v5;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        397LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\applicationviewoperationhelpers.h",
        (const char *)0x80070057LL);
    }
  }
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 112LL))(a2, &v25) >= 0 )
  {
    *((_DWORD *)v21[0] + 22) = v25;
  }
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 32LL))(a2, &v26) >= 0 )
  {
    v6 = v21[0];
    v7 = v26;
    *((_BYTE *)v21[0] + 48) = 1;
    *((_BYTE *)v6 + 49) = v7 != 0;
  }
  if ( (*(int (__fastcall **)(__int64, int *, int *))(*(_QWORD *)a2 + 64LL))(a2, &v16, &v15) >= 0 )
  {
    v8 = v21[0];
    v9 = v15;
    if ( v16 )
    {
      *((_DWORD *)v21[0] + 15) = v16;
      *((_DWORD *)v8 + 16) = v9;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        414LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\applicationviewoperationhelpers.h",
        (const char *)0x80070057LL);
    }
  }
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 80LL))(a2, &v17) >= 0 )
  {
    *((_DWORD *)v21[0] + 19) = v17;
  }
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 96LL))(a2, &v18) >= 0 )
  {
    v10 = v21[0];
    *((_DWORD *)v21[0] + 20) = v18;
    *((_BYTE *)v10 + 84) = 1;
  }
  if ( (*(int (__fastcall **)(__int64, _DWORD *, int *))(*(_QWORD *)a2 + 128LL))(a2, v20, &v19) >= 0 )
  {
    v11 = v21[0];
    v12 = v19;
    if ( v20[0] )
    {
      *((_DWORD *)v21[0] + 17) = v20[0];
      *((_DWORD *)v11 + 18) = v12;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        468LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\applicationviewoperationhelpers.h",
        (const char *)0x80070057LL);
    }
  }
  v13 = v21[0];
  v21[0] = 0LL;
  *a1 = v13;
  Microsoft::WRL::ComPtr<ApplicationViewTitlebarConfiguration>::InternalRelease(v21);
  return a1;
}
