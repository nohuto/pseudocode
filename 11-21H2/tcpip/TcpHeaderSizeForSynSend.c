/*
 * XREFs of TcpHeaderSizeForSynSend @ 0x1C0097520
 * Callers:
 *     TcpTcbSend @ 0x1C0027F10 (TcpTcbSend.c)
 *     TcpSynTcbSend @ 0x1C009698C (TcpSynTcbSend.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpHeaderSizeForSynSend(char a1, char a2, char a3, char a4, _BYTE *a5)
{
  char v5; // r10
  char v6; // cl
  char v7; // dl
  char v8; // cl
  char v9; // dl
  char v10; // cl
  char v11; // dl
  char v12; // cl

  v5 = a1 != 0 ? 24 : 20;
  v6 = a1 != 0 ? 28 : 24;
  if ( !a2 )
    v6 = v5;
  v7 = v6;
  v8 = v6 + 2;
  if ( a3 == a4 )
    v8 = v7;
  v9 = v8;
  v10 = v8 + 2;
  if ( !a3 )
    v10 = v9;
  v11 = v10;
  v12 = v10 + 10;
  if ( !a4 )
    v12 = v11;
  if ( a5 )
    v12 += *a5 + 2;
  return (v12 & 1) + v12 + (((v12 & 1) + v12) & 2);
}
