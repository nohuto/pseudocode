/*
 * XREFs of ViFaultsGetBaseImageName
 * Callers:
 *     ViCreateProcessCallbackInternal
 * Callees:
 *     <none>
 */

void __fastcall ViFaultsGetBaseImageName(unsigned __int16 *a1, UNICODE_STRING *a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // r9
  _WORD *i; // rcx
  wchar_t *v5; // rcx
  unsigned __int16 v6; // r8

  v2 = *a1;
  if ( (_WORD)v2 )
  {
    v3 = *((_QWORD *)a1 + 1);
    for ( i = (_WORD *)(v3 + 2 * ((v2 >> 1) - 1)); (unsigned __int64)i >= v3 && *i != 92; --i )
    {
      ;
    }
    v5 = i + 1;
    a2->Buffer = v5;
    v6 = v3 + v2 - (_WORD)v5;
    a2->Length = v6;
    a2->MaximumLength = v6;
  }
  else
  {
    *a2 = *(UNICODE_STRING *)a1;
  }
}
