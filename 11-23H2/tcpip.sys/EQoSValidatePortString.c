/*
 * XREFs of EQoSValidatePortString
 * Callers:
 *     EQoSpPolicyParsePort
 * Callees:
 *     <none>
 */

char __fastcall EQoSValidatePortString(_WORD *a1, _QWORD *a2)
{
  __int64 v2; // r8
  char v4; // r9
  unsigned int v5; // edx
  _WORD *v6; // r10

  v2 = -1LL;
  do
  {
    ++v2;
  }
  while ( a1[v2] );
  *a2 = 0LL;
  v4 = 0;
  if ( (unsigned int)(v2 - 1) > 0xA )
  {
    return 0;
  }
  v5 = 0;
  if ( !(_DWORD)v2 )
  {
    goto LABEL_16;
  }
  v6 = a1;
  do
  {
    if ( *v6 == 58 )
    {
      if ( v4 || !v5 || v5 == (_DWORD)v2 - 1 )
      {
        return 0;
      }
      v4 = 1;
      *a2 = &a1[v5];
    }
    else if ( (unsigned __int16)(*v6 - 48) > 9u )
    {
      return 0;
    }
    ++v5;
    ++v6;
  }
  while ( v5 < (unsigned int)v2 );
  if ( v4 )
  {
    if ( (unsigned int)v2 < 3 )
    {
      return 0;
    }
  }
  else
  {
LABEL_16:
    if ( (unsigned int)v2 > 5 )
    {
      return 0;
    }
  }
  return 1;
}
