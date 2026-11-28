/*
 * XREFs of ?EdgeUiHint_CreateInstance@@YAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z @ 0x180035E8C
 * Callers:
 *     ?SetSite@CEdgeUiInput@@UEAAJPEAUIUnknown@@@Z @ 0x180036510 (-SetSite@CEdgeUiInput@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetSite@AppBarInvoker@@UEAAJPEAUIUnknown@@@Z @ 0x18021A610 (-SetSite@AppBarInvoker@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180028F60 (InlineIsEqualGUID.c)
 *     ??$Make@VEdgeUiHint@@AEAW4EDGEUI_INDEX@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VEdgeUiHint@@@12@AEAW4EDGEUI_INDEX@@@Z @ 0x180035F30 (--$Make@VEdgeUiHint@@AEAW4EDGEUI_INDEX@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VEdgeUiHint@@@12@A.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiHint@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800769B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_1800769B0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@VEdgeUiHint@@@WRL@Microsoft@@QEAA@XZ @ 0x18021E284 (--1-$ComPtr@VEdgeUiHint@@@WRL@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EdgeUiHint_CreateInstance(int a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // ebx
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v11; // [rsp+30h] [rbp+8h] BYREF
  __int64 v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = a2;
  v11 = a1;
  *a3 = 0LL;
  Microsoft::WRL::Details::Make<EdgeUiHint,enum EDGEUI_INDEX &>(&v12, &v11);
  if ( !v12 )
  {
    v6 = -2147024882;
    v8 = 633LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
      (const char *)(unsigned int)v6,
      v9);
    Microsoft::WRL::ComPtr<EdgeUiHint>::~ComPtr<EdgeUiHint>(&v12);
    return (unsigned int)v6;
  }
  *a3 = 0LL;
  if ( InlineIsEqualGUID(&GUID_d974de47_45d3_49fb_aee2_3c70b62a302d, &GUID_d974de47_45d3_49fb_aee2_3c70b62a302d) )
  {
    *a3 = v4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    v6 = 0;
    v5 = v12;
  }
  else
  {
    v6 = -2147467262;
  }
  if ( v6 < 0 )
  {
    v8 = 634LL;
    goto LABEL_11;
  }
  if ( v5 )
  {
    v12 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiHint>::Release(v5);
  }
  return 0LL;
}
