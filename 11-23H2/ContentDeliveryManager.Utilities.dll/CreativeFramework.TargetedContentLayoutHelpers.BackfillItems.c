/*
 * XREFs of ?BackfillItems@TargetedContentLayoutHelpers@CreativeFramework@@YAXPEAUITargetedContentIdAliasStore@Internal@TargetedContent@Services@Windows@@AEAV?$vector@V?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@std@@V?$allocator@V?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@std@@@2@@std@@AEAV?$vector@UTile@TargetedContentLayoutHelpers@CreativeFramework@@V?$allocator@UTile@TargetedContentLayoutHelpers@CreativeFramework@@@std@@@9@@Z
 * Callers:
 *     ?ProcessLayoutBindings@LayoutResolver@TargetedContentLayoutHelpers@CreativeFramework@@QEAAXPEAUHSTRING__@@V1ShellPlacementTelemetry@Logging@3@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??0?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
unsigned __int64 __fastcall CreativeFramework::TargetedContentLayoutHelpers::BackfillItems(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r12
  unsigned __int64 result; // rax
  __int64 v9; // r14
  __int64 *v10; // r15
  char v11; // cl
  _BYTE *v12; // rsi
  HSTRING_HEADER *v13; // rax
  int v14; // eax
  unsigned __int64 v15; // rax
  int v16; // [rsp+20h] [rbp-A8h]
  const WCHAR *v18; // [rsp+38h] [rbp-90h] BYREF
  __int64 v19; // [rsp+40h] [rbp-88h]
  __int64 v20; // [rsp+48h] [rbp-80h]
  __int64 (__fastcall *v21)(__int64, PVOID, __int64, __int64); // [rsp+50h] [rbp-78h]
  __int64 *v22; // [rsp+58h] [rbp-70h] BYREF
  std::_Ref_count_base *v23; // [rsp+60h] [rbp-68h]
  HSTRING_HEADER v24; // [rsp+68h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v5 = 0LL;
  v6 = 0LL;
  while ( 1 )
  {
    v7 = v6;
    result = (__int64)(a2[1] - *a2) >> 4;
    if ( v5 >= result )
    {
      break;
    }
    result = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(a3[1] - *a3) >> 3);
    if ( v6 >= result )
    {
      break;
    }
    v9 = *a3 + 56 * v6;
    std::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>(
      &v22,
      (__int64 *)(*a2 + 16 * v5));
    v10 = v22;
    v11 = *((_BYTE *)v22 + 48);
    v12 = (_BYTE *)(v9 + 48);
    if ( v11 || *v12 )
    {
      v15 = v5 + 1;
      if ( !v11 )
      {
        v15 = v5;
      }
      v5 = v15;
      ++v6;
      if ( !*v12 )
      {
        v6 = v7;
      }
      if ( v23 )
      {
        std::_Ref_count_base::_Decref(v23);
      }
    }
    else
    {
      v21 = *(__int64 (__fastcall **)(__int64, PVOID, __int64, __int64))(*(_QWORD *)a1 + 48LL);
      v19 = v22[1];
      v20 = *v22;
      if ( *(_QWORD *)(v9 + 24) >= 8uLL )
      {
        v9 = *(_QWORD *)v9;
      }
      v18 = (const WCHAR *)v9;
      v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, &v18);
      v14 = v21(a1, v13[1].Reserved.Reserved1, v20, v19);
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          151LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\targetedcontentlayoutresolver\\tilebinder.cpp",
          (const char *)(unsigned int)v14,
          v16);
      }
      *((_BYTE *)v10 + 48) = 1;
      *v12 = 1;
      ++v5;
      ++v6;
      if ( v23 )
      {
        std::_Ref_count_base::_Decref(v23);
      }
    }
  }
  return result;
}
