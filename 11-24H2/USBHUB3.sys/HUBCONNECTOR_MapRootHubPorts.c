/*
 * XREFs of HUBCONNECTOR_MapRootHubPorts
 * Callers:
 *     HUBCONNECTOR_MapHubPorts
 * Callees:
 *     HUBCONNECTOR_RegisterPort
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dD
 */

void __fastcall HUBCONNECTOR_MapRootHubPorts(__int64 a1)
{
  unsigned __int16 v1; // r8
  _QWORD **i; // rdx
  _QWORD *j; // rax
  _QWORD *v5; // rcx
  unsigned __int16 k; // r8
  _QWORD *m; // rax
  _QWORD *v8; // rcx
  unsigned __int16 v9; // bp
  unsigned __int16 v10; // bx
  unsigned __int16 v11; // cx
  unsigned __int16 v12; // r12
  _QWORD *v13; // r15
  _QWORD *n; // rax
  __int64 v15; // rsi
  int v16; // eax
  _QWORD *jj; // rax
  __int64 v18; // r14
  _QWORD *ii; // rax
  __int64 v20; // rcx
  __int64 v21; // [rsp+28h] [rbp-40h]
  __int64 v22; // [rsp+30h] [rbp-38h]
  unsigned __int16 v23; // [rsp+70h] [rbp+8h]

  v1 = *(_WORD *)(a1 + 146);
  for ( i = (_QWORD **)(a1 + 2376); v1 <= *(_WORD *)(a1 + 148); ++v1 )
  {
    for ( j = *i; ; j = (_QWORD *)*j )
    {
      v5 = j - 31;
      if ( i == j )
      {
        break;
      }
      if ( *((_WORD *)v5 + 100) == v1 )
      {
        if ( j != (_QWORD *)248 )
        {
          *((_DWORD *)v5 + 342) = 1;
          *((_DWORD *)v5 + 343) = *(_DWORD *)(a1 + 96);
          *((_DWORD *)v5 + 348) = v1;
          *((_WORD *)v5 + 694) = 0;
        }
        break;
      }
    }
  }
  for ( k = *(_WORD *)(a1 + 152); ; ++k )
  {
    v9 = *(_WORD *)(a1 + 154);
    if ( k > v9 )
    {
      break;
    }
    for ( m = *i; ; m = (_QWORD *)*m )
    {
      v8 = m - 31;
      if ( i == m )
      {
        break;
      }
      if ( *((_WORD *)v8 + 100) == k )
      {
        if ( m != (_QWORD *)248 )
        {
          *((_DWORD *)v8 + 342) = 1;
          *((_DWORD *)v8 + 343) = *(_DWORD *)(a1 + 96);
          *((_DWORD *)v8 + 348) = k;
          *((_WORD *)v8 + 694) = 0;
        }
        break;
      }
    }
  }
  v10 = *(_WORD *)(a1 + 152);
  v11 = *(_WORD *)(a1 + 148);
  v12 = *(_WORD *)(a1 + 146);
  v23 = v11;
  if ( v10 <= v9 )
  {
    while ( 1 )
    {
      if ( v12 > v11 )
      {
        return;
      }
      v13 = (_QWORD *)(a1 + 2376);
      for ( n = *(_QWORD **)(a1 + 2376); ; n = (_QWORD *)*n )
      {
        v15 = (__int64)(n - 31);
        if ( v13 == n )
        {
          goto LABEL_38;
        }
        if ( *(_WORD *)(v15 + 200) == v12 )
        {
          break;
        }
      }
      if ( n != (_QWORD *)248 )
      {
        v16 = *(_DWORD *)(v15 + 204);
        if ( (v16 & 0x10) != 0 )
        {
          if ( v12 == v11 )
          {
            *(_WORD *)(v15 + 212) = v10;
            *(_WORD *)(v15 + 214) = v9;
            while ( 2 )
            {
              if ( v10 <= v9 )
              {
                for ( ii = *(_QWORD **)(a1 + 2376); ; ii = (_QWORD *)*ii )
                {
                  v20 = (__int64)(ii - 31);
                  if ( v13 == ii )
                  {
                    goto LABEL_57;
                  }
                  if ( *(_WORD *)(v20 + 200) == v10 )
                  {
                    break;
                  }
                }
                if ( ii == (_QWORD *)248 || (int)HUBCONNECTOR_RegisterPort(v20) >= 0 )
                {
LABEL_57:
                  ++v10;
                  continue;
                }
              }
              break;
            }
          }
          else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_(*(PVOID *)(v15 + 1432), 2u, 6u, 0x18u, &WPP_e747a75ab0a43332580ac19f3a627527_Traceguids);
          }
          return;
        }
        *(_DWORD *)(v15 + 1392) = v10;
        if ( (v16 & 1) != 0 )
        {
          break;
        }
      }
LABEL_38:
      ++v10;
      ++v12;
      if ( v10 > v9 )
      {
        return;
      }
    }
    if ( (int)HUBCONNECTOR_RegisterPort(v15) >= 0 )
    {
      for ( jj = *(_QWORD **)(a1 + 2376); ; jj = (_QWORD *)*jj )
      {
        v18 = (__int64)(jj - 31);
        if ( v13 == jj )
        {
          goto LABEL_35;
        }
        if ( *(_WORD *)(v18 + 200) == v10 )
        {
          break;
        }
      }
      if ( jj == (_QWORD *)248 )
      {
LABEL_35:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v21) = v12;
          WPP_RECORDER_SF_d(
            *(PVOID *)(v15 + 1432),
            2u,
            6u,
            0x19u,
            &WPP_e747a75ab0a43332580ac19f3a627527_Traceguids,
            v21);
        }
LABEL_37:
        v11 = v23;
        goto LABEL_38;
      }
      if ( (*(_DWORD *)(v18 + 204) & 1) == 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v22) = v10;
        LODWORD(v21) = v12;
        WPP_RECORDER_SF_dD(
          *(PVOID *)(v15 + 1432),
          2u,
          6u,
          0x1Au,
          &WPP_e747a75ab0a43332580ac19f3a627527_Traceguids,
          v21,
          v22);
      }
      if ( (int)HUBCONNECTOR_RegisterPort(v18) >= 0 )
      {
        goto LABEL_37;
      }
    }
  }
}
