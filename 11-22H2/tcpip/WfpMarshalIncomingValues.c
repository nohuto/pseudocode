/*
 * XREFs of WfpMarshalIncomingValues @ 0x1C00AFF08
 * Callers:
 *     AleNotifyEndpointDeactivate @ 0x1C0012FC8 (AleNotifyEndpointDeactivate.c)
 *     AleNotifyEndpointTeardown @ 0x1C004EE84 (AleNotifyEndpointTeardown.c)
 *     AleInspectBindRequest @ 0x1C0066EAC (AleInspectBindRequest.c)
 *     AleInspectConnectRequest @ 0x1C006DD88 (AleInspectConnectRequest.c)
 *     AleInspectAcceptRequest @ 0x1C00A5248 (AleInspectAcceptRequest.c)
 *     TlShimMarshalInTransportFields @ 0x1C00AEE64 (TlShimMarshalInTransportFields.c)
 *     TlShimMarshalOutTransportFields @ 0x1C00AFC28 (TlShimMarshalOutTransportFields.c)
 *     TlShimMarshalStreamPacketLayerFields @ 0x1C015D564 (TlShimMarshalStreamPacketLayerFields.c)
 *     NlShimMarshalFwLayerFields @ 0x1C0161724 (NlShimMarshalFwLayerFields.c)
 * Callees:
 *     <none>
 */

char __fastcall WfpMarshalIncomingValues(__int16 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  _UNKNOWN **v4; // rax
  _BYTE *v5; // r10
  __int64 v7; // rbx
  unsigned int v8; // r11d
  __int64 v9; // r9
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  _BYTE *v21; // rcx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  if ( a3 )
  {
    v4 = &retaddr;
    v5 = (_BYTE *)(a2 + 8);
    v7 = a2 - a4;
    v8 = 0;
    v9 = a4 - a2;
    do
    {
      v10 = *((_DWORD *)v5 - 2);
      if ( v10 > 21 )
      {
        if ( v10 <= 32 )
        {
          if ( v10 == 32 )
            goto LABEL_28;
          if ( v10 > 27 )
          {
            v25 = v10 - 28;
            if ( v25 )
            {
              v26 = v25 - 1;
              if ( v26 )
              {
                if ( v26 != 1 )
                  goto LABEL_30;
LABEL_28:
                *(_DWORD *)&v5[v9 - 8] = 1;
                LOBYTE(v4) = *v5;
                v5[v9] = *v5;
                goto LABEL_18;
              }
            }
          }
          else if ( v10 != 27 )
          {
            v22 = v10 - 22;
            if ( !v22 )
              goto LABEL_30;
            v23 = v22 - 1;
            if ( !v23 )
              goto LABEL_30;
            v24 = v23 - 1;
            if ( !v24 )
              goto LABEL_30;
            if ( v24 == 1 )
              goto LABEL_40;
          }
          goto LABEL_17;
        }
        if ( v10 > 38 )
        {
          v13 = v10 - 44;
          if ( !v13 )
          {
            *(_DWORD *)&v5[v9 - 8] = 13;
            goto LABEL_32;
          }
          if ( (unsigned int)(v13 - 1) <= 1 )
            goto LABEL_24;
          goto LABEL_17;
        }
        if ( v10 == 38 )
        {
          *(_DWORD *)&v5[v9 - 8] = 16;
          goto LABEL_32;
        }
        v19 = v10 - 33;
        if ( v19 )
        {
          v20 = v19 - 1;
          if ( v20 )
          {
            if ( (unsigned int)(v20 - 1) >= 2 )
            {
              if ( !*(_QWORD *)v5 )
                goto LABEL_65;
LABEL_24:
              *(_DWORD *)&v5[v9 - 8] = 12;
              goto LABEL_32;
            }
            goto LABEL_17;
          }
        }
      }
      else
      {
        if ( v10 == 21 )
          goto LABEL_17;
        if ( v10 > 10 )
        {
          if ( v10 <= 16 )
          {
            if ( v10 != 16 )
            {
              v16 = v10 - 11;
              if ( v16 && (v17 = v16 - 1) != 0 && (v18 = v17 - 1) != 0 )
              {
                if ( v18 == 1 )
                {
                  *(_DWORD *)&v5[v9 - 8] = 0;
                  *(_DWORD *)&v5[v9] = 0;
                  goto LABEL_18;
                }
              }
              else if ( !*(_QWORD *)v5 )
              {
                goto LABEL_65;
              }
            }
          }
          else if ( v10 == 18 )
          {
            goto LABEL_39;
          }
LABEL_17:
          *(_DWORD *)&v5[v9 - 8] = 3;
          LODWORD(v4) = *(_DWORD *)v5;
          *(_DWORD *)&v5[v9] = *(_DWORD *)v5;
          goto LABEL_18;
        }
        if ( v10 == 10 )
          goto LABEL_39;
        if ( v10 > 5 )
        {
          v14 = v10 - 6;
          if ( !v14 )
          {
LABEL_49:
            *(_DWORD *)&v5[v9 - 8] = 2;
            LOWORD(v4) = *(_WORD *)v5;
            *(_WORD *)&v5[v9] = *(_WORD *)v5;
            goto LABEL_18;
          }
          v15 = v14 - 1;
          if ( v15 )
          {
            if ( v15 != 1 )
            {
LABEL_39:
              if ( !*(_QWORD *)v5 )
                goto LABEL_65;
LABEL_40:
              *(_DWORD *)&v5[v9 - 8] = 4;
              goto LABEL_32;
            }
          }
          else if ( !*(_QWORD *)v5 )
          {
            goto LABEL_65;
          }
          goto LABEL_28;
        }
        if ( v10 == 5 )
          goto LABEL_49;
        if ( !v10 || (v11 = v10 - 1) == 0 )
        {
          if ( !*(_QWORD *)v5 )
            goto LABEL_65;
LABEL_30:
          if ( a1 == 2 )
          {
            v21 = *(_BYTE **)v5;
            *(_DWORD *)&v5[v9 - 8] = 3;
            v5[v9] = v21[3];
            v5[v9 + 1] = v21[2];
            v5[v9 + 2] = v21[1];
            LOBYTE(v4) = *v21;
            v5[v9 + 3] = *v21;
            goto LABEL_18;
          }
          *(_DWORD *)&v5[v9 - 8] = 11;
LABEL_32:
          v4 = *(_UNKNOWN ***)v5;
          *(_QWORD *)&v5[v9] = *(_QWORD *)v5;
          goto LABEL_18;
        }
        v12 = v11 - 1;
        if ( !v12 )
          goto LABEL_28;
        if ( v12 != 1 && !*(_QWORD *)v5 )
        {
LABEL_65:
          *(_DWORD *)&v5[v9 - 8] = 0;
          goto LABEL_18;
        }
      }
      *(_DWORD *)&v5[v9 - 8] = 2;
      v5[v9] = v5[v9 + 1 + v7];
      LOBYTE(v4) = *v5;
      v5[v9 + 1] = *v5;
LABEL_18:
      ++v8;
      v5 += 16;
    }
    while ( v8 < a3 );
  }
  return (char)v4;
}
