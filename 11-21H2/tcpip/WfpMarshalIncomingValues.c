/*
 * XREFs of WfpMarshalIncomingValues @ 0x1C014E08C
 * Callers:
 *     AleInspectAcceptRequest @ 0x1C0012B24 (AleInspectAcceptRequest.c)
 *     AleInspectConnectRequest @ 0x1C0048710 (AleInspectConnectRequest.c)
 *     AleInspectBindRequest @ 0x1C0058484 (AleInspectBindRequest.c)
 *     AleNotifyEndpointTeardown @ 0x1C006A968 (AleNotifyEndpointTeardown.c)
 *     AleNotifyEndpointDeactivate @ 0x1C0076034 (AleNotifyEndpointDeactivate.c)
 *     TlShimMarshalInTransportFields @ 0x1C00CE2A8 (TlShimMarshalInTransportFields.c)
 *     TlShimMarshalOutTransportFields @ 0x1C00CE40C (TlShimMarshalOutTransportFields.c)
 *     TlShimMarshalStreamPacketLayerFields @ 0x1C014D884 (TlShimMarshalStreamPacketLayerFields.c)
 *     NlShimMarshalFwLayerFields @ 0x1C0152744 (NlShimMarshalFwLayerFields.c)
 * Callees:
 *     <none>
 */

char __fastcall WfpMarshalIncomingValues(__int16 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  _QWORD *v4; // r10
  __int64 v6; // rbx
  unsigned int v7; // r11d
  __int64 v8; // r9
  __int64 v9; // rax
  _BYTE *v10; // rcx

  if ( a3 )
  {
    v4 = (_QWORD *)(a2 + 8);
    v6 = a2 - a4;
    v7 = 0;
    v8 = a4 - a2;
    while ( 2 )
    {
      LODWORD(v9) = *((_DWORD *)v4 - 2);
      switch ( (int)v9 )
      {
        case 0:
        case 1:
          if ( *v4 )
            goto LABEL_10;
          goto LABEL_5;
        case 2:
        case 8:
        case 30:
        case 32:
          goto LABEL_17;
        case 3:
        case 33:
        case 34:
          goto LABEL_15;
        case 4:
          if ( !*v4 )
            goto LABEL_5;
LABEL_15:
          *(_DWORD *)((char *)v4 + v8 - 8) = 2;
          *((_BYTE *)v4 + v8) = *((_BYTE *)v4 + v8 + v6 + 1);
          LOBYTE(v9) = *(_BYTE *)v4;
          *((_BYTE *)v4 + v8 + 1) = *(_BYTE *)v4;
          goto LABEL_22;
        case 5:
        case 6:
          *(_DWORD *)((char *)v4 + v8 - 8) = 2;
          LOWORD(v9) = *(_WORD *)v4;
          *(_WORD *)((char *)v4 + v8) = *(_WORD *)v4;
          goto LABEL_22;
        case 7:
          if ( !*v4 )
            goto LABEL_5;
LABEL_17:
          *(_DWORD *)((char *)v4 + v8 - 8) = 1;
          LOBYTE(v9) = *(_BYTE *)v4;
          *((_BYTE *)v4 + v8) = *(_BYTE *)v4;
          goto LABEL_22;
        case 9:
        case 10:
        case 18:
          if ( *v4 )
            goto LABEL_19;
          goto LABEL_5;
        case 11:
        case 12:
          if ( *v4 )
            goto LABEL_21;
          goto LABEL_5;
        case 13:
          if ( !*v4 )
            goto LABEL_5;
          goto LABEL_21;
        case 14:
          *(_DWORD *)((char *)v4 + v8 - 8) = 0;
          *(_DWORD *)((char *)v4 + v8) = 0;
          goto LABEL_22;
        case 15:
        case 16:
        case 17:
        case 19:
        case 20:
        case 21:
        case 26:
        case 27:
        case 28:
        case 29:
        case 35:
        case 36:
LABEL_21:
          *(_DWORD *)((char *)v4 + v8 - 8) = 3;
          LODWORD(v9) = *(_DWORD *)v4;
          *(_DWORD *)((char *)v4 + v8) = *(_DWORD *)v4;
          goto LABEL_22;
        case 22:
        case 23:
        case 24:
        case 31:
LABEL_10:
          if ( a1 == 2 )
          {
            v10 = (_BYTE *)*v4;
            *(_DWORD *)((char *)v4 + v8 - 8) = 3;
            *((_BYTE *)v4 + v8) = v10[3];
            *((_BYTE *)v4 + v8 + 1) = v10[2];
            *((_BYTE *)v4 + v8 + 2) = v10[1];
            LOBYTE(v9) = *v10;
            *((_BYTE *)v4 + v8 + 3) = *v10;
          }
          else
          {
            *(_DWORD *)((char *)v4 + v8 - 8) = 11;
            v9 = *v4;
            *(_QWORD *)((char *)v4 + v8) = *v4;
          }
          goto LABEL_22;
        case 25:
LABEL_19:
          *(_DWORD *)((char *)v4 + v8 - 8) = 4;
          goto LABEL_7;
        case 37:
          if ( *v4 )
          {
            *(_DWORD *)((char *)v4 + v8 - 8) = 12;
LABEL_7:
            v9 = *v4;
            *(_QWORD *)((char *)v4 + v8) = *v4;
          }
          else
          {
LABEL_5:
            *(_DWORD *)((char *)v4 + v8 - 8) = 0;
          }
LABEL_22:
          ++v7;
          v4 += 2;
          if ( v7 >= a3 )
            return v9;
          continue;
        case 38:
          *(_DWORD *)((char *)v4 + v8 - 8) = 16;
          goto LABEL_7;
        default:
          __fastfail(0x25u);
      }
    }
  }
  return v9;
}
