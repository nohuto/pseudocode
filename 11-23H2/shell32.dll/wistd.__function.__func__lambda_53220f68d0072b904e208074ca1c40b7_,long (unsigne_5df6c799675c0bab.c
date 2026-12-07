/*
 * XREFs of ??R?$__func@V_lambda_53220f68d0072b904e208074ca1c40b7_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall wistd::__function::__func<_lambda_53220f68d0072b904e208074ca1c40b7_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
        __int64 a1,
        __int64 *a2,
        unsigned int *a3,
        _QWORD **a4)
{
  __int64 *v4; // rcx
  __int64 v5; // r8
  _QWORD *v6; // rbx
  __int64 v7; // rdx
  __int64 result; // rax
  __int64 v9[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = *(__int64 **)(a1 + 8);
  v5 = *a3;
  v6 = *a4;
  v7 = *a2;
  LODWORD(v9[0]) = v5;
  result = SHLoadIndirectStringInternal(*v4, v7, v5, (__int64)v9, v9[0], v9[1]);
  if ( (int)(result + 0x80000000) < 0 || (_DWORD)result == -2147024774 )
  {
    *v6 = LODWORD(v9[0]);
  }
  return result;
}
