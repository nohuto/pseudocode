/*
 * XREFs of FlGetAllTeredoParameters
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlGetAllTeredoParameters(__int64 a1)
{
  int v1; // edx
  int v2; // edx
  __int64 v4; // rdx

  v1 = *(_DWORD *)(a1 + 32);
  if ( v1 && (v2 = v1 - 1) != 0 )
  {
    if ( v2 == 1 )
    {
      return 2147483674LL;
    }
    else
    {
      return 3221225485LL;
    }
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 40);
    if ( v4 )
    {
      *(_DWORD *)v4 = Fl6tTeredoStateReadWrite;
      *(_DWORD *)(v4 + 4) = dword_1C0227854;
      *(_WORD *)(v4 + 8) = word_1C0227858;
      *(_DWORD *)(a1 + 48) = 12;
    }
    return 0LL;
  }
}
