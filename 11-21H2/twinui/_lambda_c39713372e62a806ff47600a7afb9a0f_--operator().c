/*
 * XREFs of _lambda_c39713372e62a806ff47600a7afb9a0f_::operator() @ 0x1803DE644
 * Callers:
 *     ?Invoke@TouchpadKeyboardAction@@UEAAJXZ @ 0x1803DE6D0 (-Invoke@TouchpadKeyboardAction@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall lambda_c39713372e62a806ff47600a7afb9a0f_::operator()(
        unsigned __int64 *a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        int a4)
{
  unsigned __int64 result; // rax
  __int16 v7; // ax
  _DWORD *v8; // r9
  unsigned __int64 v9; // r8

  result = *a1;
  if ( (a2 & *(_WORD *)(*a1 + 16)) != 0 )
  {
    result = a1[1];
    if ( *(_DWORD *)result < 0xCu )
    {
      *(_WORD *)(a1[2] + 24LL * *(unsigned int *)result) = a3;
      v7 = MapVirtualKeyExW(a3, 0, 0LL);
      v8 = (_DWORD *)a1[1];
      v9 = a1[2];
      *(_WORD *)(v9 + 24LL * (unsigned int)*v8 + 2) = v7;
      result = (unsigned int)*v8;
      *(_DWORD *)(v9 + 24 * result + 4) = a4;
      ++*v8;
    }
  }
  return result;
}
