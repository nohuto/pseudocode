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

__int64 __fastcall RtlpUpcaseUnicodeStringPrivate(__int64 a1, unsigned __int16 *a2)
{
  PESILO CurrentServerSilo; // rax
  _ESERVERSILO_GLOBALS *ServerSiloGlobals; // rax
  unsigned __int16 *UnicodeUpcaseTable844; // rsi
  unsigned int v7; // eax
  PVOID Pool2; // rax
  unsigned int v9; // r11d
  __int64 i; // r9
  unsigned __int64 v11; // r10

  CurrentServerSilo = PsGetCurrentServerSilo();
  if ( CurrentServerSilo )
  {
    ServerSiloGlobals = CurrentServerSilo->ServerSiloGlobals;
  }
  else
  {
    ServerSiloGlobals = (_ESERVERSILO_GLOBALS *)&PspHostSiloGlobals;
  }
  UnicodeUpcaseTable844 = ServerSiloGlobals->RtlNlsState.UnicodeUpcaseTable844;
  v7 = *a2;
  *(_WORD *)(a1 + 2) = v7;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v7, 'grtS');
  *(_QWORD *)(a1 + 8) = Pool2;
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
        if ( UnicodeUpcaseTable844 )
        {
          if ( (unsigned __int16)v11 >= 0xC0u )
          {
            LOWORD(v11) = UnicodeUpcaseTable844[(v11 & 0xF)
                                              + UnicodeUpcaseTable844[((unsigned __int8)v11 >> 4)
                                                                    + UnicodeUpcaseTable844[v11 >> 8]]]
                        + v11;
          }
        }
      }
      else
      {
        LOWORD(v11) = v11 - 32;
      }
    }
    *(_WORD *)(*(_QWORD *)(a1 + 8) + 2 * i) = v11;
  }
  *(_WORD *)a1 = *a2;
  return 0LL;
}
