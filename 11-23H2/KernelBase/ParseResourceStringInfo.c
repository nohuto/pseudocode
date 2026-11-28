/*
 * XREFs of ParseResourceStringInfo @ 0x1800B6AA4
 * Callers:
 *     LoadStringByReference @ 0x18003F300 (LoadStringByReference.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall ParseResourceStringInfo(_WORD *a1, char a2, unsigned __int64 a3, unsigned int *a4, PULONG Value)
{
  _QWORD *v6; // r14
  unsigned int v8; // ebx
  __int16 v9; // cx
  __int64 v10; // rax
  _WORD *v11; // rsi
  const WCHAR *v12; // rdx
  int inited; // eax
  __int64 v14; // rax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF

  v6 = (_QWORD *)a3;
  v8 = 0;
  if ( !a1 )
    return 13;
  if ( *a1 != 64 )
    return 13;
  *(_QWORD *)a3 = a1 + 1;
  LODWORD(a3) = 1;
  v9 = a1[1];
  if ( !v9 )
    return 13;
  do
  {
    v10 = (unsigned int)a3;
    if ( v9 != 44 )
      v10 = v8;
    a3 = (unsigned int)(a3 + 1);
    v8 = v10;
    v9 = a1[a3];
  }
  while ( v9 );
  if ( !(_DWORD)v10 )
    return 13;
  if ( (a2 & 2) == 0 )
  {
    if ( a1[(unsigned int)(v10 + 1)] == 45 )
    {
      v11 = &a1[(unsigned int)v10];
      v12 = v11 + 2;
      goto LABEL_12;
    }
    return 13;
  }
  v11 = &a1[v10];
  v12 = v11 + 1;
LABEL_12:
  inited = RtlInitUnicodeStringEx(&DestinationString, v12);
  if ( inited < 0 )
    return RtlNtStatusToDosError(inited);
  inited = RtlUnicodeStringToInteger(&DestinationString, 0xAu, Value);
  if ( inited < 0 )
    return RtlNtStatusToDosError(inited);
  if ( *(_WORD *)*v6 == 34 && (v14 = v8 - 1, a1[v14] == 34) )
  {
    a1[v14] = 0;
    *v6 += 2LL;
    v8 -= 2;
  }
  else
  {
    *v11 = 0;
  }
  if ( a4 )
    *a4 = v8;
  return 0;
}
