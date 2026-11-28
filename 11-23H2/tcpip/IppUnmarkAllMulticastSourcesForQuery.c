/*
 * XREFs of IppUnmarkAllMulticastSourcesForQuery @ 0x1C019A73C
 * Callers:
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C019A3B0 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 * Callees:
 *     <none>
 */

void __fastcall IppUnmarkAllMulticastSourcesForQuery(__int64 a1)
{
  _DWORD *v1; // rbx
  _DWORD *v3; // rcx
  char v4; // al
  _DWORD *v5; // rsi
  __int64 v6; // rdx
  _QWORD *v7; // rax

  v1 = (_DWORD *)(a1 + 104);
  v3 = *(_DWORD **)(a1 + 104);
  if ( v3 != v1 )
  {
    do
    {
      v4 = *((_BYTE *)v3 + 28);
      v5 = *(_DWORD **)v3;
      v6 = *(_QWORD *)v3;
      if ( v4 == 1 )
      {
        *((_BYTE *)v3 + 28) = 0;
        --*(_DWORD *)(a1 + 132);
        v4 = *((_BYTE *)v3 + 28);
        v6 = *(_QWORD *)v3;
      }
      if ( !v3[4] && !v3[5] && !v3[6] && !v4 )
      {
        if ( *(_DWORD **)(v6 + 8) != v3 || (v7 = (_QWORD *)*((_QWORD *)v3 + 1), (_DWORD *)*v7 != v3) )
          __fastfail(3u);
        *v7 = v6;
        *(_QWORD *)(v6 + 8) = v7;
        ExFreePoolWithTag(v3, 0);
      }
      v3 = v5;
    }
    while ( v5 != v1 );
  }
}
