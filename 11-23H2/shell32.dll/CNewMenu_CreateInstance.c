/*
 * XREFs of CNewMenu_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCNewMenu@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCNewMenu@@@Z
 *     ?InternalRelease@?$ComPtr@VCNewMenu@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CNewMenu_CreateInstance(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  int v5; // eax
  unsigned int v6; // esi
  __int64 v7; // r8
  int v8; // ebx
  GUID *v10; // rcx
  GUID *v11; // rcx
  __int64 v12; // r8
  volatile int *v13; // rcx
  volatile int *v14; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<CNewMenu>::InternalRelease(&v14);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CNewMenu,CNewMenu,>(&v14);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1189LL,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_11;
  }
  *a3 = 0LL;
  if ( !InlineIsEqualGUID((GUID *)a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( *a2 == -62389853
      && a2[1] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
      && a2[2] == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
      && a2[3] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
    {
      *a3 = v14;
      v8 = 0;
LABEL_8:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
      goto LABEL_9;
    }
    if ( InlineIsEqualGUID((GUID *)a2, &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719)
      || InlineIsEqualGUID((GUID *)a2, &GUID_000214f4_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v10, &GUID_000214e4_0000_0000_c000_000000000046) )
    {
      *a3 = v7;
    }
    else
    {
      if ( !InlineIsEqualGUID(v11, &GUID_000214e8_0000_0000_c000_000000000046)
        && !InlineIsEqualGUID((GUID *)a2, &GUID_04b0f1a7_9490_44bc_96e1_4296a31252e2) )
      {
        v8 = -2147467262;
LABEL_7:
        if ( v8 < 0 )
        {
          goto LABEL_9;
        }
        goto LABEL_8;
      }
      *a3 = v12;
    }
    v8 = 0;
    goto LABEL_7;
  }
  v13 = v14;
  *a3 = v14;
  (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v13 + 8LL))(v13);
  v8 = 0;
LABEL_9:
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1190LL,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v8);
    v6 = v8;
  }
  else
  {
    v6 = 0;
  }
LABEL_11:
  Microsoft::WRL::ComPtr<CNewMenu>::InternalRelease(&v14);
  return v6;
}
