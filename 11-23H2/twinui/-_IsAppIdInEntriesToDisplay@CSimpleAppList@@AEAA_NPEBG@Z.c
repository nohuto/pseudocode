/*
 * XREFs of ?_IsAppIdInEntriesToDisplay@CSimpleAppList@@AEAA_NPEBG@Z @ 0x1802BCE6C
 * Callers:
 *     ?_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1802BCF0C (-_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CSimpleAppList::_IsAppIdInEntriesToDisplay(CSimpleAppList *this, const WCHAR *a2)
{
  char result; // al
  __int64 i; // rbx
  __int64 v6; // r8
  __int64 v7; // rbp
  __int64 v8; // rdi

  result = 0;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v6 = *((_QWORD *)this + 25);
    if ( (unsigned int)i >= *(_DWORD *)(v6 + 48) )
      break;
    v7 = *(_QWORD *)(v6 + 40);
    v8 = 0LL;
    if ( *(_QWORD *)(v7 + 40 * i + 16) )
    {
      while ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)(v7 + 40 * i + 8) + 8 * v8), -1, a2, -1, 1) != 2 )
      {
        if ( (unsigned __int64)++v8 >= *(_QWORD *)(v7 + 40 * i + 16) )
          goto LABEL_6;
      }
      return 1;
    }
LABEL_6:
    result = 0;
  }
  return result;
}
