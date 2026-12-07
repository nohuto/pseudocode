/*
 * XREFs of NtfsFileNameViaLcb
 * Callers:
 *     NtfsConstructFilePath
 * Callees:
 *     memmove
 */

void __fastcall NtfsFileNameViaLcb(__int64 a1, _WORD *a2, int a3, unsigned int a4)
{
  unsigned int v4; // edi
  __int64 v5; // rsi
  __int64 v6; // rbx
  unsigned int v8; // eax
  __int64 v9; // rdx
  unsigned int v10; // eax
  const void *v11; // rdx
  char v12; // bp
  int v13; // edx
  unsigned int v14; // eax
  __int64 v15; // rsi

  if ( a4 )
  {
    v4 = a4;
    v5 = *(_QWORD *)(a1 + 48);
    LODWORD(v6) = a3;
    if ( v5 == a1 + 48 )
    {
      v8 = *(_DWORD *)(a1 + 8);
      if ( v8 <= 0xA )
      {
        v9 = 2LL * v8;
        v10 = *((unsigned __int16 *)&NtfsSystemFiles + 8 * v8);
        v11 = (const void *)*((_QWORD *)&NtfsSystemFiles + v9 + 1);
        if ( a4 > v10 )
        {
          v4 = v10;
        }
        memmove(a2, v11, v4);
      }
    }
    else
    {
      v12 = 1;
      while ( 1 )
      {
        v15 = v5 - 56;
        if ( v15 == *(_QWORD *)(*(_QWORD *)(a1 + 96) + 240LL) )
        {
          break;
        }
        if ( v12 )
        {
          v12 = 0;
        }
        else
        {
          v6 = (unsigned int)(v6 - 2);
          if ( (unsigned int)v6 < v4 )
          {
            *(_WORD *)((char *)a2 + v6) = 92;
          }
        }
        v13 = *(unsigned __int16 *)(v15 + 72);
        v14 = v6;
        LODWORD(v6) = v6 - v13;
        if ( (unsigned int)v6 < v4 )
        {
          memmove((char *)a2 + (unsigned int)v6, *(const void **)(v15 + 80), v13 - (v4 < v14 ? v14 - v4 : 0));
        }
        a1 = *(_QWORD *)(*(_QWORD *)(v15 + 24) + 176LL);
        v5 = *(_QWORD *)(a1 + 48);
        if ( v5 == a1 + 48 )
        {
          return;
        }
      }
      *a2 = 92;
    }
  }
}
