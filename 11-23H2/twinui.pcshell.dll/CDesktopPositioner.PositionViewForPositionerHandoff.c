/*
 * XREFs of ?PositionViewForPositionerHandoff@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUIApplicationViewOperation@@W4SHELL_POSITIONER_TYPE@@PEAUIAppLayout@@PEAUIUnknown@@@Z
 * Callers:
 *     ?ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 *     _lambda_edada67c8b0d3ef7052a6d737559161a_::operator()
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     wil::ResultFromException__lambda_8b454e1137a63a08af271cf145abd5bf___
 */

__int64 __fastcall CDesktopPositioner::PositionViewForPositionerHandoff(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6)
{
  __int64 v8; // [rsp+28h] [rbp-29h] BYREF
  _QWORD v9[6]; // [rsp+30h] [rbp-21h] BYREF
  __int128 v10; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v11; // [rsp+70h] [rbp+1Fh]
  __m128i si128; // [rsp+78h] [rbp+27h]
  __int64 v13; // [rsp+88h] [rbp+37h]
  __int64 v14; // [rsp+B0h] [rbp+5Fh] BYREF
  int v15; // [rsp+C0h] [rbp+6Fh] BYREF

  v15 = a4;
  v14 = a2;
  v8 = a3;
  v13 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a3 + 144LL))(a3, &v10);
  v9[0] = a1;
  v9[1] = &v14;
  v9[2] = &a5;
  v9[3] = &v15;
  v9[4] = &v8;
  v9[5] = &a6;
  wil::ResultFromException__lambda_8b454e1137a63a08af271cf145abd5bf___((__int64)v9);
  return 0LL;
}
