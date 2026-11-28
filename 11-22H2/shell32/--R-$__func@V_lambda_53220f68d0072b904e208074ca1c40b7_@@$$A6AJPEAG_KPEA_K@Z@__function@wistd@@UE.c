/*
 * XREFs of ??R?$__func@V_lambda_53220f68d0072b904e208074ca1c40b7_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x1801005E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall wistd::__function::__func<_lambda_53220f68d0072b904e208074ca1c40b7_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
        __int64 a1,
        __int64 *a2,
        unsigned int *a3,
        _QWORD **a4)
{
  _QWORD *v4; // rcx
  __int64 v5; // r8
  _QWORD *v6; // rbx
  __int64 v7; // rdx
  __int64 result; // rax
  unsigned int v9; // [rsp+20h] [rbp-18h] BYREF

  v4 = *(_QWORD **)(a1 + 8);
  v5 = *a3;
  v6 = *a4;
  v7 = *a2;
  v9 = v5;
  result = SHLoadIndirectStringInternal(*v4, v7, v5, &v9);
  if ( (int)(result + 0x80000000) < 0 || (_DWORD)result == -2147024774 )
    *v6 = v9;
  return result;
}
