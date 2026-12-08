/*
 * XREFs of ObpParseComponentName
 * Callers:
 *     ObpCreateSymbolicLinkName
 * Callees:
 *     <none>
 */

bool __fastcall ObpParseComponentName(__int16 *a1, UNICODE_STRING *a2)
{
  __int16 v3; // dx
  _WORD *v4; // rax
  __int16 i; // dx
  _WORD *v6; // rax

  v3 = *a1;
  if ( *a1 )
  {
    v4 = (_WORD *)*((_QWORD *)a1 + 1);
    if ( *v4 == 92 )
    {
      *((_QWORD *)a1 + 1) = v4 + 1;
      a1[1] -= 2;
      *a1 = v3 - 2;
    }
  }
  *a2 = *(UNICODE_STRING *)a1;
  for ( i = *a1; i; *a1 = i )
  {
    v6 = (_WORD *)*((_QWORD *)a1 + 1);
    if ( *v6 == 92 )
    {
      break;
    }
    i -= 2;
    *((_QWORD *)a1 + 1) = v6 + 1;
  }
  a2->Length -= i;
  a1[1] -= a2->Length;
  return a2->Length != 0;
}
