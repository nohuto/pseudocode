/*
 * XREFs of TcpValidateSynOptions
 * Callers:
 *     TcpCreateSynTcb
 *     TcpSynTcbReceive
 *     TcpTcbCarefulDatagram
 * Callees:
 *     <none>
 */

void __fastcall TcpValidateSynOptions(__int64 a1, _QWORD *a2)
{
  _BYTE *v2; // r8
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // rax
  signed __int64 v5; // rcx

  v2 = (_BYTE *)(a1 + 20);
  v3 = a1 + 4 * (*(unsigned __int8 *)(a1 + 12) >> 4);
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  a2[3] = 0LL;
  a2[4] = 0LL;
  while ( (unsigned __int64)v2 < v3 && *v2 )
  {
    switch ( *v2 )
    {
      case 1:
        ++v2;
        break;
      case 2:
        if ( v3 - (unsigned __int64)v2 < 4 || v2[1] != 4 )
        {
          return;
        }
        *a2 = v2;
        v2 += 4;
        break;
      case 3:
        if ( v3 - (unsigned __int64)v2 < 3 || v2[1] != 3 )
        {
          return;
        }
        a2[1] = v2;
        v2 += 3;
        break;
      case 4:
        if ( v3 - (unsigned __int64)v2 < 2 || v2[1] != 2 )
        {
          return;
        }
        a2[2] = v2;
        v2 += 2;
        break;
      case 8:
        if ( v3 - (unsigned __int64)v2 < 0xA || v2[1] != 10 )
        {
          return;
        }
        a2[3] = v2;
        v2 += 10;
        break;
      default:
        v4 = v3 - (_QWORD)v2;
        if ( *v2 == 34 )
        {
          if ( v4 < 2 )
          {
            return;
          }
          v5 = (unsigned __int8)v2[1];
          if ( v5 > (__int64)v4 || (unsigned __int8)(v5 - 2) > 0x10u || (_BYTE)v5 != 2 && (unsigned __int8)v5 < 6u )
          {
            return;
          }
          a2[4] = v2;
        }
        else
        {
          if ( v4 < 2 )
          {
            return;
          }
          v5 = (unsigned __int8)v2[1];
          if ( (__int64)v4 < v5 || (unsigned __int8)v5 < 2u )
          {
            return;
          }
        }
        v2 += v5;
        break;
    }
  }
}
