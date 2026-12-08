/*
 * XREFs of RtlpUpcaseUnicodeStringPrivate
 * Callers:
 *     RtlAreNamesEqual
 *     RtlIsNameInExpression
 *     RtlIsNameInUnUpcasedExpression
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PsGetCurrentServerSilo
 */

__int64 __fastcall RtlpUpcaseUnicodeStringPrivate(UNICODE_STRING *a1, unsigned __int16 *a2)
{
  PESILO CurrentServerSilo; // rax
  char *ServerSiloGlobals; // rax
  __int64 v6; // rsi
  unsigned int v7; // eax
  wchar_t *Pool2; // rax
  unsigned int v9; // r11d
  __int64 i; // r9
  unsigned __int64 v11; // r10

  CurrentServerSilo = PsGetCurrentServerSilo();
  if ( CurrentServerSilo )
  {
    ServerSiloGlobals = (char *)CurrentServerSilo->ServerSiloGlobals;
  }
  else
  {
    ServerSiloGlobals = PspHostSiloGlobals;
  }
  v6 = *((_QWORD *)ServerSiloGlobals + 154);
  v7 = *a2;
  a1->MaximumLength = v7;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v7, 'grtS');
  a1->Buffer = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  v9 = *a2 >> 1;
  for ( i = 0LL; (unsigned int)i < v9; i = (unsigned int)(i + 1) )
  {
    v11 = *(unsigned __int16 *)(*((_QWORD *)a2 + 1) + 2 * i);
    if ( (unsigned int)v11 >= 0x61 )
    {
      if ( (unsigned int)v11 > 0x7A )
      {
        if ( v6 )
        {
          if ( (unsigned __int16)v11 >= 0xC0u )
          {
            LOWORD(v11) = *(_WORD *)(v6
                                   + 2
                                   * ((v11 & 0xF)
                                    + *(unsigned __int16 *)(v6
                                                          + 2LL
                                                          * (((unsigned __int8)v11 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(v6 + 2 * (v11 >> 8))))))
                        + v11;
          }
        }
      }
      else
      {
        LOWORD(v11) = v11 - 32;
      }
    }
    a1->Buffer[i] = v11;
  }
  a1->Length = *a2;
  return 0LL;
}
