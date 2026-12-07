/*
 * XREFs of ?GetSubscriptionConfigurationEntry@TargetedContent@CreativeFramework@@YA?AUTargetedContentSubscriptionConfiguration@12@PEBG@Z
 * Callers:
 *     ?ResolveIsCriticalHealthEnabledForPlacementId@?$GenericOffersHealthTracker@$0L@$00@details@Health@CreativeFramework@@CA_NPEBG@Z
 * Callees:
 *     ??1?$function@$$A6AXPEAUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Xbad_alloc@std@@YAXXZ
 *     ?_Xbad_function_call@std@@YAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreativeFramework::TargetedContent::GetSubscriptionConfigurationEntry(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  char *v4; // rcx
  wchar_t **i; // rdi
  int v6; // eax
  __int128 v8; // [rsp+20h] [rbp-48h]
  char v9[24]; // [rsp+30h] [rbp-38h] BYREF
  char *v10; // [rsp+48h] [rbp-20h]
  __int64 v11; // [rsp+78h] [rbp+10h] BYREF

  v11 = a2;
  *(_OWORD *)a1 = *(_OWORD *)&off_1800EBED8;
  *(_OWORD *)(a1 + 16) = xmmword_1800EBEE8;
  *(_QWORD *)(a1 + 32) = 3600LL;
  *(_QWORD *)&v8 = &v11;
  *((_QWORD *)&v8 + 1) = a1;
  v10 = 0LL;
  v4 = (char *)operator new(0x20uLL);
  if ( !v4 )
  {
    std::_Xbad_alloc();
  }
  *(_QWORD *)v4 = &std::_Func_impl<std::_Callable_obj<_lambda_e475c25afe6ff700c51d270fc6441ea7_,0>,std::allocator<std::_Func_class<bool,CreativeFramework::TargetedContent::TargetedContentSubscriptionConfiguration const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,CreativeFramework::TargetedContent::TargetedContentSubscriptionConfiguration const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  *(_OWORD *)(v4 + 8) = v8;
  v10 = v4;
  for ( i = off_180194210; i != (wchar_t **)&unk_1801944B8; i += 5 )
  {
    if ( !v4 )
    {
      std::_Xbad_function_call();
    }
    if ( !(*(unsigned __int8 (__fastcall **)(char *, wchar_t **))(*(_QWORD *)v4 + 16LL))(v4, i) )
    {
      break;
    }
    v4 = v10;
  }
  std::function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>::~function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>(
    (__int64)v9,
    v3);
  v6 = *(_DWORD *)(a1 + 16);
  if ( (v6 & 0x80u) != 0 )
  {
    *(_DWORD *)(a1 + 16) = v6 | 1;
  }
  return a1;
}
