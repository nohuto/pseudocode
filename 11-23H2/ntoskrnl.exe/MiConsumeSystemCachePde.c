/*
 * XREFs of MiConsumeSystemCachePde
 * Callers:
 *     MiObtainSystemCacheView
 * Callees:
 *     <none>
 */

char *__fastcall MiConsumeSystemCachePde(_QWORD *p3)
{
  _QWORD *v1; // rdx
  char *v3; // rax
  __int64 v4; // rcx
  char *v5; // rcx
  unsigned int v6; // edx
  __int64 v7; // r8
  char **v8; // r8

  v1 = p3 + 251;
  v3 = (char *)p3[251];
  if ( v3 == (char *)(p3 + 251) )
  {
    return 0LL;
  }
  if ( *((_QWORD **)v3 + 1) != v1 || (v4 = *(_QWORD *)v3, *(char **)(*(_QWORD *)v3 + 8LL) != v3) )
  {
FatalListEntryError_30:
    __fastfail(3u);
  }
  *v1 = v4;
  *(_QWORD *)(v4 + 8) = v1;
  v5 = (char *)(p3 + 247);
  --v1[2];
  v6 = 0;
  do
  {
    while ( 1 )
    {
      v7 = *((_QWORD *)v3 + 4) & 0x3FFFFFFFFFFFFFFFLL;
      if ( v6 )
      {
        break;
      }
      *((_QWORD *)v3 + 4) = v7 | 0x8000000000000000uLL;
      v3 += 40;
      v6 = 1;
    }
    *((_QWORD *)v3 + 4) = v7;
    v8 = (char **)*((_QWORD *)v5 + 1);
    if ( *v8 != v5 )
    {
      goto FatalListEntryError_30;
    }
    *(_QWORD *)v3 = v5;
    ++v6;
    *((_QWORD *)v3 + 1) = v8;
    *v8 = v3;
    *((_QWORD *)v5 + 1) = v3;
    v3 += 40;
  }
  while ( v6 < 8 );
  *((_QWORD *)v5 + 2) += 7LL;
  return v3 - 320;
}
