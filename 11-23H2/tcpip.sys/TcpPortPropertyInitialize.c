/*
 * XREFs of TcpPortPropertyInitialize
 * Callers:
 *     TcpStartConfigModule
 * Callees:
 *     TcpPortPropertySetAllParameters
 */

__int64 TcpPortPropertyInitialize()
{
  int Table; // edi
  __int64 i; // rbx
  __int64 v3; // [rsp+20h] [rbp-50h]
  __int64 v4; // [rsp+30h] [rbp-40h]
  __int64 v5; // [rsp+40h] [rbp-30h]
  __int64 v6; // [rsp+50h] [rbp-20h]
  __int64 v7; // [rsp+60h] [rbp-10h]
  unsigned int v8; // [rsp+90h] [rbp+20h] BYREF
  __int64 v9; // [rsp+98h] [rbp+28h] BYREF
  __int64 v10; // [rsp+A0h] [rbp+30h] BYREF

  KeInitializeSpinLock(&qword_1C0222800);
  dword_1C0222808 = 0;
  v9 = 0LL;
  v10 = 0LL;
  v8 = 0;
  LOBYTE(v7) = 0;
  qword_1C0224288 = (__int64)&qword_1C0224280;
  qword_1C0224280 = (__int64)&qword_1C0224280;
  LODWORD(v6) = 0;
  LODWORD(v5) = 0;
  LODWORD(v4) = 4;
  LODWORD(v3) = 4;
  Table = NsiAllocateAndGetTable(
            0LL,
            qword_1C02220A8,
            25LL,
            (__int64)&v9,
            v3,
            (__int64)&v10,
            v4,
            0LL,
            v5,
            0LL,
            v6,
            (__int64)&v8,
            v7);
  if ( Table >= 0 )
  {
    for ( i = 0LL; (unsigned int)i < v8; i = (unsigned int)(i + 1) )
    {
      Table = TcpPortPropertySetAllParameters((_WORD *)(v9 + 4 * i), (int *)(v10 + 4 * i), 1);
      if ( Table < 0 )
      {
        break;
      }
    }
  }
  if ( v9 )
  {
    NsiFreeTable(v9, v10, 0LL, 0LL);
  }
  return (unsigned int)Table;
}
