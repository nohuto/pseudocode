/*
 * XREFs of FlGetAllGlobalParameters
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlGetAllGlobalParameters(__int64 *a1)
{
  __int64 v1; // r10
  int v3; // ecx
  __int64 v4; // rdx
  __int64 v5; // r9
  _WORD *v6; // r9
  int v8; // ecx

  v1 = *a1;
  v3 = *((_DWORD *)a1 + 8);
  v4 = 0LL;
  if ( v3 && (v8 = v3 - 1) != 0 )
  {
    if ( v8 == 1 )
    {
      return 2147483674LL;
    }
    else
    {
      return 3221225485LL;
    }
  }
  else
  {
    v5 = a1[7];
    if ( v5 )
    {
      *(_DWORD *)v5 = *(_DWORD *)(*(_QWORD *)(v1 + 40) + 456LL);
      *(_BYTE *)(v5 + 4) = *(_BYTE *)(*(_QWORD *)(v1 + 40) + 376LL);
      *((_DWORD *)a1 + 16) = 8;
    }
    v6 = (_WORD *)a1[5];
    if ( v6 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(v1 + 40) + 624LL) )
      {
        do
        {
          *((_BYTE *)v6 + v4) = *(_BYTE *)(*(_QWORD *)(v1 + 40) + v4 + 640);
          ++v4;
        }
        while ( v4 < 2 );
      }
      else
      {
        *v6 = 0;
      }
      *((_DWORD *)a1 + 12) = 2;
    }
    return 0LL;
  }
}
