/*
 * XREFs of std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_IAudioStreamInfo_________lambda_65a86acbe82ac79a9aa5697306fff9e4___
 * Callers:
 *     ?ForEachStream@CBaseStreamGroupProxy@@UEAAXV?$function@$$A6AXPEAUIAudioStreamInfo@@@Z@std@@@Z
 * Callees:
 *     ??R?$_Func_class@XPEAUIAudioStreamInfo@@@std@@QEBAXPEAUIAudioStreamInfo@@@Z
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_IAudioStreamInfo_________lambda_65a86acbe82ac79a9aa5697306fff9e4___(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4)
{
  __int64 *i; // r14
  __int64 v8; // rcx
  __int64 v9; // rdx

  for ( i = (__int64 *)a2; i != a3; ++i )
  {
    std::_Func_class<void,IAudioStreamInfo *>::operator()(a4, *i);
  }
  *(_QWORD *)(a1 + 56) = 0LL;
  v8 = *(_QWORD *)(a4 + 56);
  if ( v8 )
  {
    if ( v8 == a4 )
    {
      *(_QWORD *)(a1 + 56) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 8LL))(v8, a1);
      std::_Func_class<void,>::_Tidy(a4, v9);
    }
    else
    {
      *(_QWORD *)(a1 + 56) = v8;
      *(_QWORD *)(a4 + 56) = 0LL;
    }
  }
  std::_Func_class<void,>::_Tidy(a4, a2);
  return a1;
}
