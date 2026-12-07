/*
 * XREFs of NtGdiGetAppClipBox
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     GreGetAppClipBox
 */

__int64 __fastcall NtGdiGetAppClipBox(__int64 a1, _OWORD *a2)
{
  __int64 result; // rax
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0LL;
  result = GreGetAppClipBox(a1, (__int64)&v4);
  if ( (_DWORD)result )
  {
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      a2 = (_OWORD *)MmUserProbeAddress;
    }
    *a2 = v4;
  }
  return result;
}
