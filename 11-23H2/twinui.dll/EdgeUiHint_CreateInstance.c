/*
 * XREFs of ?EdgeUiHint_CreateInstance@@YAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?SetSite@AppBarInvoker@@UEAAJPEAUIUnknown@@@Z
 *     ?SetSite@CEdgeUiInput@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ??$Make@VEdgeUiHint@@AEAW4EDGEUI_INDEX@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VEdgeUiHint@@@12@AEAW4EDGEUI_INDEX@@@Z
 *     ??1?$ComPtr@VEdgeUiHint@@@WRL@Microsoft@@QEAA@XZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiHint@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EdgeUiHint_CreateInstance(int a1, volatile signed __int32 *a2, _QWORD *a3)
{
  volatile signed __int32 *v4; // r9
  __int64 v5; // r8
  volatile signed __int32 *v6; // r9
  int v7; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v11; // [rsp+30h] [rbp+8h] BYREF
  volatile signed __int32 *v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = a2;
  v11 = a1;
  *a3 = 0LL;
  Microsoft::WRL::Details::Make<EdgeUiHint,enum EDGEUI_INDEX &>(&v12, &v11);
  v4 = v12;
  if ( !v12 )
  {
    v7 = -2147024882;
    v9 = 633LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
      (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<EdgeUiHint>::~ComPtr<EdgeUiHint>(&v12);
    return (unsigned int)v7;
  }
  *a3 = 0LL;
  if ( InlineIsEqualGUID(&GUID_d974de47_45d3_49fb_aee2_3c70b62a302d, &GUID_d974de47_45d3_49fb_aee2_3c70b62a302d, v4 + 6) )
  {
    *a3 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    v7 = 0;
    v6 = v12;
  }
  else
  {
    v7 = -2147467262;
  }
  if ( v7 < 0 )
  {
    v9 = 634LL;
    goto LABEL_11;
  }
  if ( v6 )
  {
    v12 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiHint>::Release(v6);
  }
  return 0LL;
}
