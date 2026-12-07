/*
 * XREFs of ExpressValidateFabricTopology
 * Callers:
 *     ExpressProcessNewPort
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpressValidateFabricTopology(__int64 a1)
{
  unsigned int v1; // r8d
  __int64 v2; // r9
  bool v3; // zf
  __int64 v4; // rax
  _DWORD *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx

  v1 = -1073741668;
  v2 = *(_QWORD *)(a1 + 8);
  if ( *(_DWORD *)a1 < 2u )
  {
    goto LABEL_13;
  }
  if ( *(_DWORD *)a1 != 4 )
  {
    if ( *(_DWORD *)a1 != 5 )
    {
      if ( *(_DWORD *)a1 == 6 )
      {
        v4 = *(_QWORD *)(*(_QWORD *)(v2 + 144) + 144LL);
        if ( !v4 )
        {
          return v1;
        }
        v5 = *(_DWORD **)(v4 + 992);
        if ( !v5 )
        {
          return v1;
        }
        v3 = *v5 == 5;
        goto LABEL_11;
      }
      if ( *(_DWORD *)a1 != 7 )
      {
        if ( (unsigned int)(*(_DWORD *)a1 - 9) > 1 )
        {
          return v1;
        }
        goto LABEL_7;
      }
    }
LABEL_13:
    v6 = *(_QWORD *)(*(_QWORD *)(v2 + 144) + 144LL);
    if ( v6 )
    {
      v7 = *(_QWORD *)(v6 + 992);
      if ( v7 )
      {
        if ( *(_DWORD *)v7 != 5 && ((*(_DWORD *)(v2 + 32) & 0x1F) == 0 || *(_BYTE *)(v7 + 87)) )
        {
          return 0;
        }
      }
    }
    return v1;
  }
LABEL_7:
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 144) + 144LL) == 0LL;
LABEL_11:
  if ( v3 )
  {
    return 0;
  }
  return v1;
}
