/*
 * XREFs of _anonymous_namespace_::details::GetDialogFont @ 0x180113D48
 * Callers:
 *     _anonymous_namespace_::ScaleDialogTemplate @ 0x180114AC8 (_anonymous_namespace_--ScaleDialogTemplate.c)
 *     _anonymous_namespace_::ScaleDialogTemplate_0 @ 0x1801221CC (_anonymous_namespace_--ScaleDialogTemplate_0.c)
 *     _anonymous_namespace_::ScaleDialogTemplate_1 @ 0x180126D6C (_anonymous_namespace_--ScaleDialogTemplate_1.c)
 *     _anonymous_namespace_::ScaleDialogTemplate_2 @ 0x18012731C (_anonymous_namespace_--ScaleDialogTemplate_2.c)
 *     _anonymous_namespace_::ScaleDialogTemplate_3 @ 0x1801286E4 (_anonymous_namespace_--ScaleDialogTemplate_3.c)
 *     _anonymous_namespace_::ScaleDialogTemplate_4 @ 0x180138FF0 (_anonymous_namespace_--ScaleDialogTemplate_4.c)
 * Callees:
 *     <none>
 */

char *__fastcall anonymous_namespace_::details::GetDialogFont(char *a1)
{
  char *result; // rax
  __int64 v2; // rcx
  char *v3; // rcx
  char *v4; // rdx
  __int16 v5; // ax
  __int16 v6; // ax
  char *v7; // rcx
  __int16 v8; // ax

  result = a1;
  if ( a1 )
  {
    v2 = 18LL;
    if ( *((_WORD *)result + 1) == 0xFFFF )
      v2 = 26LL;
    v3 = &result[v2];
    if ( *(_WORD *)v3 == 0xFFFF )
    {
      v4 = v3 + 4;
    }
    else
    {
      if ( *(_WORD *)v3 == 255 )
      {
        v3 += 4;
      }
      else
      {
        do
        {
          v5 = *(_WORD *)v3;
          v3 += 2;
        }
        while ( v5 );
      }
      v4 = &v3[(unsigned __int8)v3 & 1];
    }
    if ( *(_WORD *)v4 == 255 )
    {
      v4 += 4;
    }
    else
    {
      do
      {
        v6 = *(_WORD *)v4;
        v4 += 2;
      }
      while ( v6 );
    }
    v7 = &v4[(unsigned __int8)v4 & 1];
    if ( *(_WORD *)v7 == 255 )
    {
      v7 += 4;
    }
    else
    {
      do
      {
        v8 = *(_WORD *)v7;
        v7 += 2;
      }
      while ( v8 );
    }
    return &v7[(unsigned __int8)v7 & 1];
  }
  return result;
}
