/*
 * XREFs of NtGdiScaleWindowExtEx
 * Callers:
 *     <none>
 * Callees:
 *     GreScaleWindowExtEx
 */

__int64 __fastcall NtGdiScaleWindowExtEx(__int64 a1, int a2, int a3, int a4, int a5, ULONG64 a6)
{
  unsigned int v6; // r8d
  _QWORD *v7; // rdx
  __int64 v9[3]; // [rsp+30h] [rbp-18h] BYREF

  v9[0] = 0LL;
  v6 = GreScaleWindowExtEx(a1, a2, a3, a4, a5, v9);
  if ( v6 )
  {
    v7 = (_QWORD *)a6;
    if ( a6 )
    {
      if ( a6 >= MmUserProbeAddress )
      {
        v7 = (_QWORD *)MmUserProbeAddress;
      }
      *v7 = v9[0];
    }
  }
  return v6;
}
