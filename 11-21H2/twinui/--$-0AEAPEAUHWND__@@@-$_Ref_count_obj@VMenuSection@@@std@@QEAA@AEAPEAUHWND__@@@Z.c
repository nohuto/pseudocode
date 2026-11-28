/*
 * XREFs of ??$?0AEAPEAUHWND__@@@?$_Ref_count_obj@VMenuSection@@@std@@QEAA@AEAPEAUHWND__@@@Z @ 0x1802785C8
 * Callers:
 *     ??$make_shared@VMenuSection@@AEAPEAUHWND__@@@std@@YA?AV?$shared_ptr@VMenuSection@@@0@AEAPEAUHWND__@@@Z @ 0x18027D5F0 (--$make_shared@VMenuSection@@AEAPEAUHWND__@@@std@@YA-AV-$shared_ptr@VMenuSection@@@0@AEAPEAUHWND.c)
 * Callees:
 *     ??0?$EventSource@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x18027E1EC (--0-$EventSource@U-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U-$InvokeModeOptions@$0.c)
 */

__int64 __fastcall std::_Ref_count_obj<MenuSection>::_Ref_count_obj<MenuSection>(__int64 a1, __int64 *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rcx

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<MenuSection>::`vftable';
  v3 = *a2;
  *(_DWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>(a1 + 48);
  *(_QWORD *)(a1 + 72) = v3;
  *(_DWORD *)(a1 + 80) = SHTaskPoolGetUniqueContext(v4);
  return a1;
}
