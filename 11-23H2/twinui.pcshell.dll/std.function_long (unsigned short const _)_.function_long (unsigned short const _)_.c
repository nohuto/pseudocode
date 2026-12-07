/*
 * XREFs of ??0?$function@$$A6AJPEBG@Z@std@@QEAA@AEBV01@@Z
 * Callers:
 *     ??4?$function@$$A6AJPEBG@Z@std@@QEAAAEAV01@AEBV01@@Z
 *     ?RetryGettingInputAppIdTimerCallback@TouchKeyboardExperienceManager@@CAJPEAX@Z
 *     _lambda_a09f288fb701b6a3bb133eb64dd6b836_::_lambda_a09f288fb701b6a3bb133eb64dd6b836_
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall std::function<long (unsigned short const *)>::function<long (unsigned short const *)>(
        __int64 a1,
        __int64 a2)
{
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rcx

  *(_QWORD *)(a1 + 56) = 0LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a2 + 56);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 56) = (**v3)(v3, a1);
  }
  return a1;
}
