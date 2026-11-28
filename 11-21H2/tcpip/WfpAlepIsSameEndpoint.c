/*
 * XREFs of WfpAlepIsSameEndpoint @ 0x1C000DAA0
 * Callers:
 *     WfpAleMatchStatefulEndpoint @ 0x1C000BE40 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleFastUdpInspection @ 0x1C000CF70 (WfpAleFastUdpInspection.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C005D710 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepFindRemoteEndpoint @ 0x1C008694C (WfpAlepFindRemoteEndpoint.c)
 * Callees:
 *     <none>
 */

char __fastcall WfpAlepIsSameEndpoint(__int64 a1, __int64 a2)
{
  __int16 v2; // r10
  int v4; // edx
  bool v5; // zf
  unsigned __int8 v6; // dl
  unsigned __int8 v7; // r9
  _QWORD *v8; // rdx
  _QWORD *v9; // r9
  bool v10; // zf
  _QWORD *v11; // rdx
  _QWORD *v12; // rcx
  bool v13; // zf
  char v15; // dl
  char v16; // dl
  bool v17; // zf

  v2 = *(_WORD *)(a1 + 60);
  if ( v2 != *(_WORD *)(a2 + 60) )
    return 0;
  v4 = *(_DWORD *)(a1 + 40);
  if ( v4 != *(_DWORD *)(a2 + 40) || *(_DWORD *)(a1 + 64) != *(_DWORD *)(a2 + 64) )
    return 0;
  if ( v4 != 58 )
  {
    if ( v4 == 1 && v2 == 2 )
    {
      v16 = *(_BYTE *)(a1 + 568);
      if ( *(_BYTE *)(a1 + 616) == *(_BYTE *)(a2 + 616) )
      {
        if ( v16 != *(_BYTE *)(a2 + 568) || *(_BYTE *)(a1 + 569) != *(_BYTE *)(a2 + 569) )
          return 0;
      }
      else
      {
        switch ( v16 )
        {
          case 10:
            if ( *(_BYTE *)(a2 + 568) != 9 )
              return 0;
            goto LABEL_8;
          case 8:
            if ( *(_BYTE *)(a2 + 568) )
              return 0;
            goto LABEL_8;
          case 13:
            v17 = *(_BYTE *)(a2 + 568) == 14;
            goto LABEL_54;
          case 17:
            v17 = *(_BYTE *)(a2 + 568) == 18;
LABEL_54:
            if ( !v17 )
              return 0;
            goto LABEL_8;
        }
      }
      goto LABEL_8;
    }
    goto LABEL_6;
  }
  if ( v2 != 23 )
  {
LABEL_6:
    v5 = *(_WORD *)(a1 + 62) == *(_WORD *)(a2 + 62);
    goto LABEL_7;
  }
  v15 = *(_BYTE *)(a1 + 568);
  if ( *(_BYTE *)(a1 + 616) == *(_BYTE *)(a2 + 616) )
  {
    if ( v15 != *(_BYTE *)(a2 + 568) )
      return 0;
    v5 = *(_BYTE *)(a1 + 569) == *(_BYTE *)(a2 + 569);
LABEL_7:
    if ( !v5 )
      return 0;
    goto LABEL_8;
  }
  if ( v15 == -123 )
  {
    if ( *(_BYTE *)(a2 + 568) != 0x86 )
      return 0;
    goto LABEL_8;
  }
  if ( v15 != -121 )
  {
    if ( v15 == (char)0x80 && *(_BYTE *)(a2 + 568) != 0x81 )
      return 0;
    goto LABEL_8;
  }
  if ( *(_BYTE *)(a2 + 568) == 0x88 )
  {
LABEL_8:
    v6 = *(_BYTE *)(a2 + 492);
    v7 = *(_BYTE *)(a1 + 492);
    if ( (v7 & v6) != v6
      || (v6 & 6) != 0 && ((*(_BYTE *)(a2 + 51) ^ *(_BYTE *)(a1 + 51)) & 1) != 0
      || *(_QWORD *)(a1 + 496) != *(_QWORD *)(a2 + 496)
      || *(_BYTE *)(a1 + 493) != *(_BYTE *)(a2 + 493)
      || *(_QWORD *)(a1 + 472) != *(_QWORD *)(a2 + 472) )
    {
      return 0;
    }
    if ( v7 != 1 )
      goto LABEL_20;
    v8 = *(_QWORD **)(a1 + 480);
    if ( !v8 )
      goto LABEL_20;
    v9 = *(_QWORD **)(a2 + 480);
    if ( !v9 )
      goto LABEL_20;
    if ( v2 == 23 )
    {
      if ( v8[1] != v9[1] )
        return 0;
      v10 = *v8 == *v9;
    }
    else
    {
      v10 = *(_DWORD *)v8 == *(_DWORD *)v9;
    }
    if ( v10 )
    {
LABEL_20:
      v11 = *(_QWORD **)(a1 + 32);
      if ( !v11 )
        return 1;
      v12 = *(_QWORD **)(a2 + 32);
      if ( !v12 )
        return 1;
      if ( v2 == 23 )
      {
        if ( v11[1] != v12[1] )
          return 0;
        v13 = *v11 == *v12;
      }
      else
      {
        v13 = *(_DWORD *)v11 == *(_DWORD *)v12;
      }
      if ( v13 )
        return 1;
    }
    return 0;
  }
  return 0;
}
