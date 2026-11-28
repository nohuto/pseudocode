/*
 * XREFs of ??R_lambda_ac9df8f43c44183f35c1c694c32310ab_@@QEBA@AEBUICoreKeyboardInputProfileManagerStatics@Core@Text@Internal@UI@Windows@winrt@@@Z @ 0x180198DB8
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_ac9df8f43c44183f35c1c694c32310ab_@@CA@AEBUICoreKeyboardInputProfileManagerStatics@Core@Text@Internal@UI@Windows@winrt@@@Z @ 0x18018A670 (-_lambda_invoker_cdecl_@_lambda_ac9df8f43c44183f35c1c694c32310ab_@@CA@AEBUICoreKeyboardInputProf.c)
 *     ?GetForCurrentThread@DispatcherQueue@System@Windows@winrt@@SA@XZ @ 0x1801A0BA0 (-GetForCurrentThread@DispatcherQueue@System@Windows@winrt@@SA@XZ.c)
 *     ?Initialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ @ 0x1801EEF30 (-Initialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18005A240 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall _lambda_ac9df8f43c44183f35c1c694c32310ab_::operator()(__int64 a1, _QWORD *a2, __int64 **a3)
{
  __int64 *v3; // rcx
  __int64 v5; // rax
  int v6; // eax
  int v8; // [rsp+28h] [rbp-20h] BYREF
  __int128 v9; // [rsp+30h] [rbp-18h]
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = a2;
  v10 = a1;
  v3 = *a3;
  v10 = 0LL;
  v8 = 0;
  v5 = *v3;
  v9 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v5 + 48))(v3, &v10);
  winrt::check_hresult((int *)&v11, v6, (__int64)&v8);
  *a2 = v10;
  return a2;
}
