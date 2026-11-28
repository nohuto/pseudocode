/*
 * XREFs of CNewMenu_CreateInstance @ 0x18001F450
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCNewMenu@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCNewMenu@@@Z @ 0x18001F6E0 (--$MakeAndInitialize@VCNewMenu@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCNewMenu@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCNewMenu@@@WRL@Microsoft@@IEAAKXZ @ 0x1800638D0 (-InternalRelease@-$ComPtr@VCNewMenu@@@WRL@Microsoft@@IEAAKXZ.c)
 *     InlineIsEqualGUID @ 0x1800A2270 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CNewMenu_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // eax
  unsigned int v6; // esi
  __int64 v7; // r8
  int v8; // ebx
  const GUID *v10; // rcx
  const GUID *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  int v14; // [rsp+20h] [rbp-28h]
  __int64 v15; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<CNewMenu>::InternalRelease(&v15);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CNewMenu,CNewMenu,>(&v15);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A5,
      (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v5,
      v14);
    goto LABEL_11;
  }
  *a3 = 0LL;
  if ( !InlineIsEqualGUID((const GUID *)a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( *(_DWORD *)a2 == -62389853
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
    {
      *a3 = v15;
      v8 = 0;
LABEL_8:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
      goto LABEL_9;
    }
    if ( InlineIsEqualGUID((const GUID *)a2, &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719)
      || InlineIsEqualGUID((const GUID *)a2, &GUID_000214f4_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v10, &GUID_000214e4_0000_0000_c000_000000000046) )
    {
      *a3 = v7;
    }
    else
    {
      if ( !InlineIsEqualGUID(v11, &GUID_000214e8_0000_0000_c000_000000000046)
        && !InlineIsEqualGUID((const GUID *)a2, &GUID_04b0f1a7_9490_44bc_96e1_4296a31252e2) )
      {
        v8 = -2147467262;
LABEL_7:
        if ( v8 < 0 )
          goto LABEL_9;
        goto LABEL_8;
      }
      *a3 = v12;
    }
    v8 = 0;
    goto LABEL_7;
  }
  v13 = v15;
  *a3 = v15;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
  v8 = 0;
LABEL_9:
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A6,
      (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v8,
      v14);
    v6 = v8;
  }
  else
  {
    v6 = 0;
  }
LABEL_11:
  Microsoft::WRL::ComPtr<CNewMenu>::InternalRelease(&v15);
  return v6;
}
