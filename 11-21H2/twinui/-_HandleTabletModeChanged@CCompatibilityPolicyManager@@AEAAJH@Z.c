/*
 * XREFs of ?_HandleTabletModeChanged@CCompatibilityPolicyManager@@AEAAJH@Z @ 0x180099740
 * Callers:
 *     ?ImmersiveTMCWNFCallback@CCompatibilityPolicyManager@@SAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x180099710 (-ImmersiveTMCWNFCallback@CCompatibilityPolicyManager@@SAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z @ 0x18004B674 (-_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2F0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::_HandleTabletModeChanged(CCompatibilityPolicyManager *this, int a2)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v4)(__int64, __int64 *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // esi
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, GUID *, struct IApplicationView **); // rdi
  int updated; // eax
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  struct IApplicationView *v15; // [rsp+60h] [rbp+30h] BYREF
  unsigned int v16; // [rsp+68h] [rbp+38h] BYREF
  __int64 v17; // [rsp+70h] [rbp+40h] BYREF

  v2 = *((_QWORD *)this + 21);
  v17 = 0LL;
  *((_DWORD *)this + 65) = a2 != 0;
  v4 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 24LL);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
  v5 = v4(v2, &v17);
  v6 = v5;
  if ( v5 < 0 )
  {
    v9 = 218LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_5;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v17 + 24LL))(v17, &v16);
  v6 = v5;
  if ( v5 < 0 )
  {
    v9 = 221LL;
    goto LABEL_8;
  }
  v7 = 0;
  if ( v16 )
  {
    while ( 1 )
    {
      v10 = v17;
      v15 = 0LL;
      v11 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IApplicationView **))(*(_QWORD *)v17 + 32LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
      updated = v11(v10, v7, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, &v15);
      v6 = updated;
      if ( updated < 0 )
        break;
      updated = CCompatibilityPolicyManager::_UpdatePolicyForView(this, v15);
      v6 = updated;
      if ( updated < 0 )
      {
        v13 = 228LL;
        goto LABEL_15;
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
      if ( ++v7 >= v16 )
        goto LABEL_4;
    }
    v13 = 227LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      (const char *)(unsigned int)updated);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  }
  else
  {
LABEL_4:
    v6 = 0;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
  return v6;
}
