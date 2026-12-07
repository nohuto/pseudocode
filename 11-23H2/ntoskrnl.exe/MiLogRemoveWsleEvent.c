/*
 * XREFs of MiLogRemoveWsleEvent
 * Callers:
 *     MiRemoveWsle
 *     MiRemoveWsleList
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     MiFillPageExtraInfo
 */

__int64 __fastcall MiLogRemoveWsleEvent(__int64 a1, int a2)
{
  unsigned __int64 v3; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 *v4; // [rsp+38h] [rbp-20h] BYREF
  int v5; // [rsp+40h] [rbp-18h]
  int v6; // [rsp+44h] [rbp-14h]

  v3 = 0LL;
  MiFillPageExtraInfo(&v3, a2, a1);
  v6 = 0;
  v4 = &v3;
  v5 = 8;
  return EtwTraceKernelEvent((unsigned int)&v4, 1, 671088640, 643, 289413890);
}
