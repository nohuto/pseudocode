/*
 * XREFs of ??$make_shared@VMenuSection@@@std@@YA?AV?$shared_ptr@VMenuSection@@@0@XZ
 * Callers:
 *     ?_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 * Callees:
 *     ??0?$EventSource@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Reset0@?$_Ptr_base@VMenuSection@@@std@@QEAAXPEAVMenuSection@@PEAV_Ref_count_base@2@@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<MenuSection>(_QWORD *a1)
{
  void *v2; // rax
  __int64 v3; // rbx

  v2 = operator new(0x58uLL);
  v3 = (__int64)v2;
  if ( v2 )
  {
    *((_DWORD *)v2 + 2) = 1;
    *((_DWORD *)v2 + 3) = 1;
    *(_QWORD *)v2 = &std::_Ref_count_obj<MenuSection>::`vftable';
    *((_DWORD *)v2 + 4) = 0;
    *((_QWORD *)v2 + 3) = 0LL;
    *((_QWORD *)v2 + 4) = 0LL;
    *((_QWORD *)v2 + 5) = 0LL;
    Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>((RTL_SRWLOCK *)v2 + 6);
    *(_QWORD *)(v3 + 72) = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<MenuSection>::_Reset0(a1, v3 + 16, v3);
  return a1;
}
