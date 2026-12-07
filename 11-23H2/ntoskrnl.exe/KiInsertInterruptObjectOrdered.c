/*
 * XREFs of KiInsertInterruptObjectOrdered
 * Callers:
 *     KiConnectInterrupt
 *     KiConnectSecondaryInterrupt
 * Callees:
 *     FatalListEntryError_48
 */

__int64 **__fastcall KiInsertInterruptObjectOrdered(__int64 a1, __int64 ***a2, __int64 *a3)
{
  __int64 **v3; // rcx
  __int64 **result; // rax
  __int64 *v5; // rax

  if ( *((_BYTE *)a2 + 93) && *(_BYTE *)(a1 + 93) )
  {
    a3 = (__int64 *)(a1 + 8);
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 16) + 85LL) )
    {
      v3 = *(__int64 ***)(a1 + 16);
      result = (__int64 **)(a2 + 1);
      if ( *v3 == a3 )
      {
        *result = a3;
        a2[2] = v3;
        *v3 = (__int64 *)result;
        a3[1] = (__int64)result;
        return result;
      }
LABEL_13:
      FatalListEntryError_48(v3, a2, a3);
    }
    v5 = (__int64 *)(a1 + 8);
    do
    {
      v3 = (__int64 **)v5;
      if ( !*((_BYTE *)v5 + 85) )
      {
        break;
      }
      v5 = (__int64 *)*v5;
    }
    while ( v5 != a3 );
  }
  else
  {
    v3 = (__int64 **)(a1 + 8);
  }
  result = (__int64 **)(a2 + 1);
  a2 = (__int64 ***)v3[1];
  if ( *a2 != v3 )
  {
    goto LABEL_13;
  }
  *result = (__int64 *)v3;
  result[1] = (__int64 *)a2;
  *a2 = result;
  v3[1] = (__int64 *)result;
  return result;
}
