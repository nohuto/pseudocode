/*
 * XREFs of ??1?$AutoGenericHandleBase@UEnumerateFeaturesResult@@$03V?$AutoGenericHandle@UEnumerateFeaturesResult@@$03$1?CloseWithFreeEnumerateFeaturesResult@@YAXU1@@Z@Windows@@@Windows@@QEAA@XZ @ 0x1800CCEAC
 * Callers:
 *     ??$?0$00@LanguageFeaturesRegistrar@@QEAA@AEAY00$$CBW4PayloadType@@@Z @ 0x1800C8810 (--$-0$00@LanguageFeaturesRegistrar@@QEAA@AEAY00$$CBW4PayloadType@@@Z.c)
 *     ??1?$AutoGenericHandle@UEnumerateFeaturesResult@@$03$1?CloseWithFreeEnumerateFeaturesResult@@YAXU1@@Z@Windows@@QEAA@XZ @ 0x1800CCEA0 (--1-$AutoGenericHandle@UEnumerateFeaturesResult@@$03$1-CloseWithFreeEnumerateFeaturesResult@@YAX.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802350DF (memcmp_0.c)
 */

int __fastcall Windows::AutoGenericHandleBase<EnumerateFeaturesResult,4,Windows::AutoGenericHandle<EnumerateFeaturesResult,4,&void CloseWithFreeEnumerateFeaturesResult(EnumerateFeaturesResult)>>::~AutoGenericHandleBase<EnumerateFeaturesResult,4,Windows::AutoGenericHandle<EnumerateFeaturesResult,4,&void CloseWithFreeEnumerateFeaturesResult(EnumerateFeaturesResult)>>(
        __int128 *a1)
{
  int result; // eax
  __int128 v3; // xmm1
  __int128 Buf2; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+30h] [rbp-28h]

  Buf2 = 0LL;
  v5 = 0LL;
  result = memcmp_0(a1, &Buf2, 0x20uLL);
  if ( result )
  {
    v3 = a1[1];
    Buf2 = *a1;
    v5 = v3;
    result = FreeEnumerateFeaturesResult(&Buf2);
    *a1 = 0LL;
    a1[1] = 0LL;
  }
  return result;
}
