/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b20872cde1c27fdf395168133e3f2470___::CTaskWrapper__lambda_b20872cde1c27fdf395168133e3f2470_____lambda_b20872cde1c27fdf395168133e3f2470___ @ 0x1802B1620
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b20872cde1c27fdf395168133e3f2470_____lambda_b20872cde1c27fdf395168133e3f2470___ @ 0x1802B2658 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b20872cde1c27.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800576E0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?_Reset@?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXAEBV12@@Z @ 0x18022856C (-_Reset@-$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXAEBV12@@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b20872cde1c27fdf395168133e3f2470___::CTaskWrapper__lambda_b20872cde1c27fdf395168133e3f2470_____lambda_b20872cde1c27fdf395168133e3f2470___(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 *v4; // rdx
  __int64 *v5; // r9
  __int64 v6; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)a1);
  a1[2] = 0LL;
  if ( a1 + 2 != a2 )
  {
    a1[2] = *a2;
    *a2 = 0LL;
  }
  v4 = a1 + 3;
  v5 = a2 + 1;
  a1[3] = 0LL;
  a1[4] = 0LL;
  if ( a1 + 3 != a2 + 1 )
  {
    a1[4] = a2[2];
    a2[2] = 0LL;
    v6 = *v4;
    *v4 = *v5;
    *v5 = v6;
  }
  a1[8] = 0LL;
  std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Reset(
    (__int64)(a1 + 5),
    (__int64)(a2 + 3));
  *a1 = &off_18046CA18;
  return a1;
}
