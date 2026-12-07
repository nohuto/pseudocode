/*
 * XREFs of WPP_SF_sL
 * Callers:
 *     ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z
 * Callees:
 *     <none>
 */

__int64 WPP_SF_sL(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  __int64 v4; // rax
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( aPenserviceCser_1[v4] );
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
           95LL,
           (__int64)"PENSERVICE_CServiceModule::HandlerEx",
           v4 + 1,
           (__int64)va,
           4LL,
           0LL);
}
