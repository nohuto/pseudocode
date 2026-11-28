/*
 * XREFs of CNewMenu_CreateInstance @ 0x180016310
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCNewMenu@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCNewMenu@@@Z @ 0x180016070 (--$MakeAndInitialize@VCNewMenu@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCNewMenu@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCNewMenu@@@WRL@Microsoft@@IEAAKXZ @ 0x180033A70 (-InternalRelease@-$ComPtr@VCNewMenu@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x1800577F0 (InlineIsEqualGUID.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CNewMenu_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // eax
  int v6; // ebx
  __int64 v7; // r8
  const GUID *v9; // rcx
  const GUID *v10; // rcx
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int IsEqualGUID; // eax
  CNewMenu *v14; // rcx
  CNewMenu *v15; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<CNewMenu>::InternalRelease(&v15);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CNewMenu,CNewMenu,>(&v15);
  v6 = v5;
  if ( v5 < 0 )
  {
    v11 = (unsigned int)v5;
    v12 = 1153LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)v11,
      (int)v15);
    goto LABEL_10;
  }
  *a3 = 0LL;
  if ( InlineIsEqualGUID((const GUID *)a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v14 = v15;
    *a3 = v15;
    (*(void (__fastcall **)(CNewMenu *))(*(_QWORD *)v14 + 8LL))(v14);
    v6 = 0;
  }
  else
  {
    if ( *(_DWORD *)a2 == -62389853
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
    {
      *a3 = v15;
      v6 = 0;
LABEL_7:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
      goto LABEL_8;
    }
    if ( InlineIsEqualGUID((const GUID *)a2, &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719)
      || InlineIsEqualGUID((const GUID *)a2, &GUID_000214f4_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v9, &GUID_000214e4_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v10, &GUID_000214e8_0000_0000_c000_000000000046)
      || (IsEqualGUID = InlineIsEqualGUID((const GUID *)a2, &GUID_04b0f1a7_9490_44bc_96e1_4296a31252e2)) != 0 )
    {
      *a3 = v7;
      v6 = 0;
    }
    else
    {
      v6 = -2147467262;
    }
    if ( v6 >= 0 )
      goto LABEL_7;
  }
LABEL_8:
  if ( v6 < 0 )
  {
    v11 = (unsigned int)v6;
    v12 = 1154LL;
    goto LABEL_24;
  }
  v6 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<CNewMenu>::InternalRelease(&v15);
  return (unsigned int)v6;
}
