/*
 * XREFs of PciPreScanAssignBridgeBusNumbers
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall PciPreScanAssignBridgeBusNumbers(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 i; // r8
  unsigned int v6; // eax
  unsigned int v7; // r14d
  __int64 *v8; // r13
  __int64 *v9; // rax
  unsigned int v10; // ebx
  unsigned int v11; // edx
  unsigned int v12; // r15d
  int v13; // ebp
  unsigned int v14; // ecx
  int v15; // r12d
  __int64 *v16; // r9
  unsigned int v17; // edi
  int v18; // ecx
  unsigned int v19; // r8d
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned __int8 v22; // si
  unsigned __int8 v23; // dl
  int v24; // ecx
  unsigned int v26; // [rsp+0h] [rbp-48h]
  unsigned int v27; // [rsp+50h] [rbp+8h]
  unsigned int v28; // [rsp+68h] [rbp+20h]

  for ( i = 0LL; i < 2; ++i )
  {
    LOBYTE(v6) = *(_BYTE *)(a1 + i + 63);
    *(_BYTE *)(*(_QWORD *)(a1 + 104) + i + 68) = v6;
  }
  *(_BYTE *)(*(_QWORD *)(a1 + 104) + 73LL) = *(_BYTE *)(*(_QWORD *)(a1 + 104) + 69LL)
                                           - *(_BYTE *)(*(_QWORD *)(a1 + 104) + 68LL)
                                           + 1;
  if ( !*(_BYTE *)(a1 + 120) )
  {
    v7 = *(_DWORD *)(a1 + 84);
    v8 = (__int64 *)(a1 + 16);
    v9 = *(__int64 **)(a1 + 16);
    v10 = v7;
    v11 = *(_DWORD *)(a1 + 80);
    v12 = 0;
    v13 = *(unsigned __int8 *)(a1 + 97);
    v26 = v7;
    v27 = v11;
    if ( v9 == (__int64 *)(a1 + 16) )
    {
      goto LABEL_16;
    }
    do
    {
      if ( !*((_BYTE *)v9 + 120) )
      {
        *((_DWORD *)v9 + 21) = 0;
        if ( *((_BYTE *)v9 + 99) || *((_DWORD *)v9 + 32) && *((_DWORD *)v9 + 23) == 5 )
        {
          ++v12;
        }
        else
        {
          v14 = *((unsigned __int8 *)v9 + 97);
          if ( v10 < v14 )
          {
            v10 = 0;
          }
          else
          {
            v10 -= v14;
          }
        }
      }
      v9 = (__int64 *)*v9;
    }
    while ( v9 != v8 );
    if ( !v12 )
    {
LABEL_16:
      v6 = 0;
    }
    else
    {
      v6 = v10 / v12;
    }
    v28 = v6;
    if ( v7 )
    {
      v15 = 0;
      v16 = (__int64 *)*v8;
      v17 = *(unsigned __int8 *)(a1 + 63) + 1;
      if ( (__int64 *)*v8 != v8 )
      {
        while ( 1 )
        {
          if ( *((_BYTE *)v16 + 120) )
          {
            v6 = *(unsigned __int8 *)(a1 + 63);
            v18 = v6 | (*((unsigned __int16 *)v16 + 30) << 8);
            *((_BYTE *)v16 + 62) = v6;
            *(_WORD *)((char *)v16 + 63) = 0;
            *((_DWORD *)v16 + 17) = v18;
          }
          else
          {
            if ( *((_BYTE *)v16 + 99) || *((_DWORD *)v16 + 32) && *((_DWORD *)v16 + 23) == 5 )
            {
              v19 = *((unsigned __int8 *)v16 + 97);
              --v12;
              if ( v19 < v10 )
              {
                if ( v19 <= v6 )
                {
                  v19 = v6;
                }
              }
              else
              {
                v19 = v10;
              }
              v20 = v10;
              v10 -= v19;
              if ( v20 < v19 )
              {
                v10 = 0;
              }
              if ( !v12 )
              {
                v19 += v10;
                v10 = 0;
              }
            }
            else
            {
              v19 = *((unsigned __int8 *)v16 + 97);
            }
            v21 = v17 + v19 - 1;
            if ( v17 > v11 )
            {
              goto LABEL_46;
            }
            if ( v21 > v11 )
            {
              v19 = v11 - v17 + 1;
            }
            v22 = v11;
            if ( v21 <= v11 )
            {
              v22 = v21;
            }
            if ( v19 + v15 > v7 )
            {
              if ( v15 == v7 )
              {
                goto LABEL_46;
              }
              v19 = v7 - v15;
              v22 = v17 + v7 - v15 - 1;
            }
            v23 = *(_BYTE *)(a1 + 63);
            v15 += v19;
            v24 = *((unsigned __int16 *)v16 + 30) << 8;
            *((_DWORD *)v16 + 17) = v24 | v23;
            *((_BYTE *)v16 + 62) = v23;
            *((_BYTE *)v16 + 63) = v17;
            *((_DWORD *)v16 + 18) = v24 | (unsigned __int8)v17;
            *((_BYTE *)v16 + 64) = v22;
            if ( (unsigned __int8)v17 <= v23 || v22 < (unsigned __int8)v17 )
            {
              goto LABEL_46;
            }
            v11 = v27;
            LOBYTE(v6) = v19 - 1;
            v7 = v26;
            v17 += v19;
            *((_DWORD *)v16 + 21) = v19 - 1;
            *((_DWORD *)v16 + 20) = v27;
          }
          v16 = (__int64 *)*v16;
          if ( v16 == v8 )
          {
            return v6;
          }
          v6 = v28;
        }
      }
    }
    else
    {
LABEL_46:
      LOBYTE(v6) = v13 - 1;
      *a3 += v13 - 1;
    }
  }
  return v6;
}
