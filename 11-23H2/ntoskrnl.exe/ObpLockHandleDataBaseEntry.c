/*
 * XREFs of ObpLockHandleDataBaseEntry
 * Callers:
 *     ObpIncrementHandleCountEx
 * Callees:
 *     ObpInsertHandleCount
 */

__int64 __fastcall ObpLockHandleDataBaseEntry(__int64 a1, _DWORD *a2, unsigned int *a3)
{
  __int64 v6; // rax
  bool v7; // zf
  _DWORD *v8; // rcx
  unsigned int v10; // esi
  char *v11; // rax
  unsigned int v12; // eax
  int v13; // r11d
  char *v14; // r8
  char *inserted; // r9
  unsigned int v16; // r14d
  char v17; // dl
  int v18; // ecx

  v6 = a1 - ObpInfoMaskToOffset[*(_BYTE *)(a1 + 26) & 7];
  v7 = (*(_BYTE *)(a1 + 27) & 0x40) == 0;
  v8 = *(_DWORD **)v6;
  if ( v7 )
  {
    v13 = *v8;
    v14 = (char *)(v8 + 2);
    inserted = 0LL;
    v16 = 0;
    if ( !*v8 )
    {
      goto LABEL_29;
    }
    do
    {
      if ( *(_DWORD **)v14 == a2 )
      {
        v18 = *(unsigned __int8 *)(v6 + 11);
        if ( (_BYTE)v18 != 0xFF )
        {
          ++v14[11];
          *a3 = v16 + HIBYTE(*(_DWORD *)(v6 + 8)) + (*(_DWORD *)(v6 + 8) & 0xFFFFFF);
          return 0LL;
        }
        inserted = 0LL;
        v16 += (*(_DWORD *)(v6 + 8) & 0xFFFFFF) + v18;
      }
      else if ( !*(_QWORD *)v14 )
      {
        inserted = v14;
      }
      v14 += 16;
      --v13;
    }
    while ( v13 );
    if ( inserted )
    {
      goto LABEL_16;
    }
    if ( v16 < 0xFFFF01 )
    {
LABEL_29:
      inserted = ObpInsertHandleCount(a1);
      if ( inserted )
      {
LABEL_16:
        *((_DWORD *)inserted + 2) &= 0xFF000000;
        v12 = v16 + 1;
        inserted[11] = 1;
        *(_QWORD *)inserted = a2;
        goto LABEL_9;
      }
    }
  }
  else
  {
    if ( !v8 )
    {
      *(_BYTE *)(v6 + 11) = 1;
      *(_DWORD *)(v6 + 8) &= 0xFF000000;
      *(_QWORD *)v6 = a2;
      *a3 = 1;
      return 0LL;
    }
    if ( v8 == a2 )
    {
      v17 = *(_BYTE *)(v6 + 11);
      if ( v17 != -1 )
      {
        *(_BYTE *)(v6 + 11) = v17 + 1;
        *a3 = (*(_DWORD *)(v6 + 8) & 0xFFFFFF) + HIBYTE(*(_DWORD *)(v6 + 8));
        return 0LL;
      }
    }
    v10 = 0;
    if ( v8 != a2 || (v10 = (*(_DWORD *)(v6 + 8) & 0xFFFFFF) + HIBYTE(*(_DWORD *)(v6 + 8)), v10 < 0xFFFF01) )
    {
      v11 = ObpInsertHandleCount(a1);
      if ( v11 )
      {
        *((_DWORD *)v11 + 2) &= 0xFF000000;
        v11[11] = 1;
        *(_QWORD *)v11 = a2;
        v12 = v10 + 1;
LABEL_9:
        *a3 = v12;
        return 0LL;
      }
    }
  }
  return 3221225626LL;
}
