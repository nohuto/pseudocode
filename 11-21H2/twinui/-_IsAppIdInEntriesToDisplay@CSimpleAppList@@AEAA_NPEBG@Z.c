/*
 * XREFs of ?_IsAppIdInEntriesToDisplay@CSimpleAppList@@AEAA_NPEBG@Z @ 0x1802A31BC
 * Callers:
 *     ?_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1802A3268 (-_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CSimpleAppList::_IsAppIdInEntriesToDisplay(CSimpleAppList *this, const WCHAR *a2)
{
  char v2; // bl
  unsigned int i; // edi
  __int64 v6; // r8
  __int64 v7; // r14
  __int64 v8; // rsi

  v2 = 0;
  for ( i = 0; ; ++i )
  {
    v6 = *((_QWORD *)this + 25);
    if ( i >= *(_DWORD *)(v6 + 48) )
      break;
    v7 = *(_QWORD *)(v6 + 40);
    v8 = 0LL;
    if ( *(_QWORD *)(v7 + 40LL * i + 16) )
    {
      while ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)(v7 + 40LL * i + 8) + 8 * v8), -1, a2, -1, 1) != 2 )
      {
        if ( (unsigned __int64)++v8 >= *(_QWORD *)(v7 + 40LL * i + 16) )
          goto LABEL_6;
      }
      return 1;
    }
LABEL_6:
    ;
  }
  return v2;
}
