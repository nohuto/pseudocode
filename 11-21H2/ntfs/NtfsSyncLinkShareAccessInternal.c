/*
 * XREFs of NtfsSyncLinkShareAccessInternal @ 0x1C00D38C8
 * Callers:
 *     NtfsCreateLcb @ 0x1C00D50C0 (NtfsCreateLcb.c)
 *     NtfsOpenAttribute @ 0x1C00DCDD0 (NtfsOpenAttribute.c)
 *     NtfsCheckShareAccess @ 0x1C014D0A4 (NtfsCheckShareAccess.c)
 *     NtfsUpdateShareAccess @ 0x1C020FBD0 (NtfsUpdateShareAccess.c)
 * Callees:
 *     NtfsLookupLcbByFlags @ 0x1C0100228 (NtfsLookupLcbByFlags.c)
 */

__int64 __fastcall NtfsSyncLinkShareAccessInternal(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax
  _DWORD *v4; // r11
  __int64 v6; // r8
  char v7; // cl
  _QWORD *v8; // r8
  _QWORD *i; // rdx
  _QWORD *v10; // rcx
  __int64 v11; // rdx

  result = *(_QWORD *)(a1 + 192);
  v4 = (_DWORD *)a1;
  v6 = a2;
  v7 = *(_BYTE *)(result + 65) & 3;
  if ( v7 == 2 )
  {
    LOBYTE(a2) = 1;
    result = NtfsLookupLcbByFlags(v6, a2);
    v11 = result;
    if ( result )
    {
      if ( a3 )
      {
        v4[9] = *(_DWORD *)(result + 36);
        v4[10] = *(_DWORD *)(result + 40);
        result = *(unsigned int *)(result + 44);
LABEL_13:
        v4[11] = result;
      }
      else
      {
        *(_DWORD *)(result + 36) = v4[9];
        *(_DWORD *)(result + 40) = v4[10];
        result = (unsigned int)v4[11];
        *(_DWORD *)(v11 + 44) = result;
      }
    }
  }
  else if ( v7 == 1 )
  {
    v8 = (_QWORD *)(a2 + 48);
    for ( i = *(_QWORD **)(a2 + 48); i != v8; i = (_QWORD *)*i )
    {
      v10 = i - 7;
      result = *((unsigned int *)i - 13);
      if ( (result & 2) == 0 )
      {
        result = v10[24];
        if ( *(_BYTE *)(result + 65) == 2 )
        {
          if ( i == (_QWORD *)56 )
            return result;
          if ( !a3 )
          {
            *((_DWORD *)v10 + 9) = v4[9];
            *((_DWORD *)v10 + 10) = v4[10];
            result = (unsigned int)v4[11];
            *((_DWORD *)v10 + 11) = result;
            return result;
          }
          v4[9] = *((_DWORD *)v10 + 9);
          v4[10] = *((_DWORD *)v10 + 10);
          result = *((unsigned int *)v10 + 11);
          goto LABEL_13;
        }
      }
    }
  }
  return result;
}
