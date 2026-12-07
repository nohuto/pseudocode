/*
 * XREFs of NtGdiGetBoundsRect
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     GreGetBoundsRect
 */

__int64 __fastcall NtGdiGetBoundsRect(__int64 a1, _OWORD *a2, __int16 a3)
{
  __int64 result; // rax
  struct _POINTL v5[2]; // [rsp+20h] [rbp-28h] BYREF

  *(_OWORD *)&v5[0].x = 0LL;
  result = GreGetBoundsRect(a1, v5, a3);
  if ( (_DWORD)result )
  {
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      a2 = (_OWORD *)MmUserProbeAddress;
    }
    *a2 = *(_OWORD *)&v5[0].x;
  }
  return result;
}
