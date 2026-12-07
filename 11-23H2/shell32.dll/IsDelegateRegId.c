/*
 * XREFs of IsDelegateRegId
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 * Callees:
 *     __security_check_cookie
 *     IsEqualGUID
 */

__int64 __fastcall IsDelegateRegId(unsigned __int16 *a1)
{
  unsigned int v1; // r8d
  __int64 v2; // r9
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  if ( a1 )
  {
    if ( *a1 > 7u )
    {
      v2 = a1[2];
      if ( *a1 >= (unsigned __int64)(v2 + 38) )
      {
        v4 = *(_OWORD *)((char *)a1 + v2 + 6);
        if ( IsEqualGUID(&v4, qword_18076C0F0) )
        {
          ++v1;
        }
      }
    }
  }
  return v1;
}
