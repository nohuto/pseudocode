/*
 * XREFs of LdrpParseForwarderDescription
 * Callers:
 *     LdrpEnclaveAddForwarderModules
 *     LdrpHandleProtectedDelayload
 *     LdrpResolveProcedureAddress
 * Callees:
 *     RtlCharToInteger
 *     strrchr
 */

__int64 __fastcall LdrpParseForwarderDescription(const char *a1, ANSI_STRING *a2, char **a3, ULONG *a4)
{
  char *v8; // rax
  char *v9; // rbx
  unsigned __int16 v10; // r10

  v8 = strrchr(a1, 46);
  v9 = 0LL;
  if ( v8 )
  {
    v10 = (_WORD)v8 - (_WORD)a1;
    if ( (unsigned __int64)(v8 - a1) <= 0xFFFF )
    {
      a2->Buffer = (char *)a1;
      a2->Length = v10;
      a2->MaximumLength = v10;
      if ( v8[1] != 35 )
      {
        v9 = v8 + 1;
LABEL_5:
        *a3 = v9;
        return 0LL;
      }
      if ( RtlCharToInteger(v8 + 2, 0, a4) >= 0 )
      {
        goto LABEL_5;
      }
    }
  }
  return 3221225595LL;
}
