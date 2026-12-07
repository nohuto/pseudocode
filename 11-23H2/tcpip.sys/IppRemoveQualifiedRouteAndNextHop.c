/*
 * XREFs of IppRemoveQualifiedRouteAndNextHop
 * Callers:
 *     IppFindNextHopAtDpc
 * Callees:
 *     <none>
 */

void __fastcall IppRemoveQualifiedRouteAndNextHop(__int64 a1, __int64 a2)
{
  _BYTE *v2; // rax
  _BYTE *v3; // rcx
  __int64 v4; // r8
  _QWORD *v5; // rax

  v2 = (_BYTE *)(a1 + 24);
  v3 = *(_BYTE **)(a1 + 24);
  if ( v3 != v2 )
  {
    while ( 1 )
    {
      v4 = *(_QWORD *)v3;
      if ( *((_QWORD *)v3 + 2) == a2 )
      {
        break;
      }
      v3 = *(_BYTE **)v3;
      if ( (_BYTE *)v4 == v2 )
      {
        return;
      }
    }
    v3[40] |= 2u;
    if ( *(_BYTE **)(v4 + 8) != v3 || (v5 = (_QWORD *)*((_QWORD *)v3 + 1), (_BYTE *)*v5 != v3) )
    {
      __fastfail(3u);
    }
    *v5 = v4;
    *(_QWORD *)(v4 + 8) = v5;
    if ( (v3[40] & 1) != 0 )
    {
      ExFreePoolWithTag(v3, 0);
    }
  }
}
