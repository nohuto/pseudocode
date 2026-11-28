/*
 * XREFs of NtfsRemoveShareAccess @ 0x1C012A020
 * Callers:
 *     NtfsOpenAttribute @ 0x1C00DCDD0 (NtfsOpenAttribute.c)
 *     NtfsFsdCreate @ 0x1C00F5C60 (NtfsFsdCreate.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C018662C (NtfsBackoutFailedOpensPriv.c)
 * Callees:
 *     NtfsLookupLcbByFlags @ 0x1C0100228 (NtfsLookupLcbByFlags.c)
 */

__int64 __fastcall NtfsRemoveShareAccess(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v6; // r9
  int v7; // eax
  __int64 result; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rdx
  _QWORD *v11; // rcx
  _QWORD *v12; // r8
  int v13; // eax

  v4 = 0LL;
  v6 = 0LL;
  if ( (a2 & 3) == 0 || (a2 & 1) == 0 )
  {
    if ( !a4 )
      goto LABEL_5;
    goto LABEL_3;
  }
  if ( !a4 )
  {
    if ( *(_WORD *)(a3 + 256) )
      goto LABEL_24;
    v13 = *(_DWORD *)(a3 + 248);
    if ( v13 == 128 )
      goto LABEL_23;
    if ( v13 )
    {
LABEL_24:
      if ( *(_DWORD *)(a3 + 248) != 160 )
        goto LABEL_5;
    }
    else if ( (*(_DWORD *)(a3 + 192) & 0x10) == 0 )
    {
      goto LABEL_5;
    }
LABEL_23:
    *(_BYTE *)(a1 + 76) = 0;
    *(_BYTE *)(a1 + 79) = 1;
    return IoRemoveLinkShareAccessEx(a1, a3 + 220, 0LL, 0LL);
  }
LABEL_3:
  v4 = a4 + 36;
  if ( *(_WORD *)(a3 + 256) )
    goto LABEL_8;
  v7 = *(_DWORD *)(a3 + 248);
  if ( v7 == 128 )
    goto LABEL_5;
  if ( v7 )
  {
LABEL_8:
    if ( *(_DWORD *)(a3 + 248) != 160 )
      v6 = 128LL;
  }
  else if ( (*(_DWORD *)(a3 + 192) & 0x10) == 0 )
  {
    v6 = 128LL;
  }
LABEL_5:
  result = IoRemoveLinkShareAccessEx(a1, a3 + 220, v4, v6);
  if ( v4 )
  {
    result = *(_BYTE *)(*(_QWORD *)(a4 + 192) + 65LL) & 3;
    if ( (unsigned __int8)(result - 1) <= 1u )
    {
      v9 = *(_QWORD *)(a4 + 48);
      if ( (_BYTE)result == 2 )
      {
        result = (__int64)NtfsLookupLcbByFlags(v9, 1);
        if ( result )
        {
          *(_DWORD *)(result + 36) = *(_DWORD *)(a4 + 36);
          *(_DWORD *)(result + 40) = *(_DWORD *)(a4 + 40);
          *(_DWORD *)(result + 44) = *(_DWORD *)(a4 + 44);
        }
      }
      else if ( (_BYTE)result == 1 )
      {
        v10 = (_QWORD *)(v9 + 48);
        v11 = *(_QWORD **)(v9 + 48);
        if ( v11 != v10 )
        {
          while ( 1 )
          {
            result = *((unsigned int *)v11 - 13);
            v12 = v11 - 7;
            if ( (result & 2) == 0 )
            {
              result = v12[24];
              if ( *(_BYTE *)(result + 65) == 2 )
                break;
            }
            v11 = (_QWORD *)*v11;
            if ( v11 == v10 )
              return result;
          }
          if ( v11 != (_QWORD *)56 )
          {
            *((_DWORD *)v12 + 9) = *(_DWORD *)(a4 + 36);
            *((_DWORD *)v12 + 10) = *(_DWORD *)(a4 + 40);
            result = *(unsigned int *)(a4 + 44);
            *((_DWORD *)v12 + 11) = result;
          }
        }
      }
    }
  }
  return result;
}
