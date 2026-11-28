/*
 * XREFs of ExpressValidateFabricTopology @ 0x1C005C3E8
 * Callers:
 *     ExpressProcessNewPort @ 0x1C005BF6C (ExpressProcessNewPort.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpressValidateFabricTopology(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // edx
  __int64 v3; // r8
  bool v4; // zf
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax
  _DWORD *v9; // rax

  v1 = *(_DWORD *)a1;
  v2 = -1073741668;
  v3 = *(_QWORD *)(a1 + 8);
  if ( *(int *)a1 < 0 )
    return v2;
  if ( v1 <= 1 )
    goto LABEL_13;
  if ( v1 != 4 )
  {
    if ( v1 != 5 )
    {
      if ( v1 == 6 )
      {
        v8 = *(_QWORD *)(*(_QWORD *)(v3 + 144) + 144LL);
        if ( !v8 )
          return v2;
        v9 = *(_DWORD **)(v8 + 936);
        if ( !v9 )
          return v2;
        v4 = *v9 == 5;
        goto LABEL_10;
      }
      if ( v1 != 7 )
      {
        if ( v1 <= 8 || v1 > 10 )
          return v2;
        goto LABEL_9;
      }
    }
LABEL_13:
    v6 = *(_QWORD *)(*(_QWORD *)(v3 + 144) + 144LL);
    if ( v6 )
    {
      v7 = *(_QWORD *)(v6 + 936);
      if ( v7 )
      {
        if ( *(_DWORD *)v7 != 5 && ((*(_DWORD *)(v3 + 32) & 0x1F) == 0 || *(_BYTE *)(v7 + 87)) )
          return 0;
      }
    }
    return v2;
  }
LABEL_9:
  v4 = *(_QWORD *)(*(_QWORD *)(v3 + 144) + 144LL) == 0LL;
LABEL_10:
  if ( v4 )
    return 0;
  return v2;
}
