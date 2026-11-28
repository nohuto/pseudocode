/*
 * XREFs of ??$?0VLockScreenWidgetPinButton@Personalization@SystemSettings@@P8012@EAAX_N@Z@?$delegate@_N@winrt@@QEAA@PEAVLockScreenWidgetPinButton@Personalization@SystemSettings@@P8234@EAAX_N@Z@Z @ 0x18018AE6C
 * Callers:
 *     ?Initialize@LockScreenWidgetPinButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@V?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1801A5B60 (-Initialize@LockScreenWidgetPinButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetS.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall winrt::delegate<bool>::delegate<bool>(_QWORD *a1, __int64 a2, __m128d *a3)
{
  __m128d v4; // xmm6
  _BYTE v6[24]; // [rsp+20h] [rbp-38h]
  _DWORD *v7; // [rsp+60h] [rbp+8h]

  v4 = *a3;
  *(__m128d *)&v6[8] = *a3;
  *(_QWORD *)v6 = a2;
  v7 = operator new(0x28uLL);
  v7[2] = 1;
  *((_OWORD *)v7 + 1) = *(_OWORD *)v6;
  *((_QWORD *)v7 + 4) = *(_OWORD *)&_mm_unpackhi_pd(v4, v4);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)v7 = &winrt::impl::variadic_delegate<_lambda_f7325d283055a7d8a9b1aee97c9b6c4f_,void,bool>::`vftable';
  *a1 = v7;
  return a1;
}
