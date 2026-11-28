/*
 * XREFs of ?SendSQMData@CProperTreeModuleInner@@QEAAXK@Z @ 0x180008294
 * Callers:
 *     ?SendPerfSQMNavPaneAction@@YAJPEAVElement@DirectUI@@K@Z @ 0x18000821C (-SendPerfSQMNavPaneAction@@YAJPEAVElement@DirectUI@@K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

void __fastcall CProperTreeModuleInner::SendSQMData(CProperTreeModuleInner *this, int a2)
{
  int v2; // [rsp+20h] [rbp-38h] BYREF
  __int128 v3; // [rsp+28h] [rbp-30h]
  __int64 v4; // [rsp+38h] [rbp-20h]

  if ( *((_QWORD *)this + 32) )
  {
    v3 = 0LL;
    LODWORD(v3) = a2;
    v2 = 1;
    v4 = 1LL;
    DWORD2(v3) = 1;
    ((void (__fastcall *)(_QWORD, __int64, __int64, int *))WinSqmAddToStream)(0LL, 3482LL, 2LL, &v2);
  }
}
