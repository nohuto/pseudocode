/*
 * XREFs of NtGdiGetTransform
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     GreGetTransform
 */

__int64 __fastcall NtGdiGetTransform(__int64 a1, unsigned int a2, ULONG64 a3)
{
  __int64 result; // rax
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]

  v5 = 0LL;
  v6 = 0LL;
  result = GreGetTransform(a1, a2, (__int64)&v5);
  if ( (_DWORD)result )
  {
    if ( a3 >= MmUserProbeAddress )
    {
      a3 = MmUserProbeAddress;
    }
    *(_OWORD *)a3 = v5;
    *(_QWORD *)(a3 + 16) = v6;
  }
  return result;
}
