/*
 * XREFs of ParseResourceStringInfo @ 0x180137970
 * Callers:
 *     LoadStringByReference @ 0x180058F40 (LoadStringByReference.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall ParseResourceStringInfo(_WORD *a1, char a2, _QWORD *a3, unsigned int *a4, PULONG Value)
{
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int16 v11; // cx
  __int64 v12; // rax
  _WORD *v13; // rsi
  const WCHAR *v14; // rdx
  int inited; // eax
  __int64 v16; // rax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF

  v9 = 0;
  DestinationString = 0LL;
  if ( !a1 )
    return 13;
  if ( *a1 != 64 )
    return 13;
  *a3 = a1 + 1;
  LODWORD(v10) = 1;
  v11 = a1[1];
  if ( !v11 )
    return 13;
  do
  {
    v12 = (unsigned int)v10;
    if ( v11 != 44 )
      v12 = v9;
    v10 = (unsigned int)(v10 + 1);
    v9 = v12;
    v11 = a1[v10];
  }
  while ( v11 );
  if ( !(_DWORD)v12 )
    return 13;
  if ( (a2 & 2) == 0 )
  {
    if ( a1[(unsigned int)(v12 + 1)] == 45 )
    {
      v13 = &a1[(unsigned int)v12];
      v14 = v13 + 2;
      goto LABEL_12;
    }
    return 13;
  }
  v13 = &a1[v12];
  v14 = v13 + 1;
LABEL_12:
  inited = RtlInitUnicodeStringEx(&DestinationString, v14);
  if ( inited < 0 )
    return RtlNtStatusToDosError(inited);
  inited = RtlUnicodeStringToInteger(&DestinationString, 0xAu, Value);
  if ( inited < 0 )
    return RtlNtStatusToDosError(inited);
  if ( *(_WORD *)*a3 == 34 && (v16 = v9 - 1, a1[v16] == 34) )
  {
    a1[v16] = 0;
    *a3 += 2LL;
    v9 -= 2;
  }
  else
  {
    *v13 = 0;
  }
  if ( a4 )
    *a4 = v9;
  return 0;
}
