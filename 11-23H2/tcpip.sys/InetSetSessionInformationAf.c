/*
 * XREFs of InetSetSessionInformationAf
 * Callers:
 *     ExitBHMode
 *     RawSetSockOptEndpoint
 *     TcpApplySynOptionsToTcb
 *     TcpSetSockOptListener
 *     TcpSetSockOptTcb
 *     TcpTryToEnterBHMode
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IpNlpSetSessionInfo
 *     memset
 */

__int64 __fastcall InetSetSessionInformationAf(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        int a5,
        __int64 a6,
        __int64 *a7,
        __int64 *a8,
        __int64 *a9,
        unsigned int a10,
        unsigned int a11,
        __int64 *a12,
        int a13,
        __int64 *a14,
        int a15,
        _QWORD *a16,
        _DWORD *a17,
        _DWORD *a18,
        _BYTE *a19,
        _BYTE *a20,
        GUID *a21,
        _DWORD *a22,
        _WORD *a23,
        GUID *a24)
{
  __int64 v28; // rax
  __int64 (__fastcall *v29)(__int64 **); // rax
  int v30; // eax
  unsigned int v31; // ecx
  char v33; // al
  __int64 *v34[20]; // [rsp+28h] [rbp-99h] BYREF

  memset(v34, 0, 0x98uLL);
  v34[0] = *(__int64 **)(a1 + 40);
  LODWORD(v34[3]) = a5;
  v34[2] = a4;
  if ( a6 )
  {
    v34[4] = *(__int64 **)(a6 + 8);
  }
  else
  {
    v34[4] = 0LL;
  }
  v34[13] = a8;
  v34[12] = a9;
  LODWORD(v34[7]) = a10;
  HIDWORD(v34[7]) = a11;
  v34[8] = a12;
  LODWORD(v34[9]) = a13;
  v34[10] = a14;
  LODWORD(v34[11]) = a15;
  v34[1] = a7;
  v28 = *(_QWORD *)(a1 + 48);
  v34[6] = a2;
  v34[15] = a3;
  v29 = *(__int64 (__fastcall **)(__int64 **))(v28 + 256);
  if ( v29 == IpNlpSetSessionInfo )
  {
    v30 = IpNlpSetSessionInfo(v34);
  }
  else
  {
    v30 = v29(v34);
  }
  v31 = v30;
  if ( v30 >= 0 )
  {
    if ( a16 )
    {
      *a16 = LODWORD(v34[11]);
    }
    if ( a17 )
    {
      *a17 = v34[14];
    }
    if ( a18 )
    {
      *a18 = HIDWORD(v34[14]);
    }
    if ( a19 )
    {
      *a19 = v34[16];
    }
    if ( a20 )
    {
      v33 = BYTE1(v34[16]);
      *a20 = BYTE1(v34[16]);
      if ( v33 == 1 )
      {
        if ( a21 )
        {
          a21->Data1 = HIDWORD(v34[16]);
        }
        if ( a22 )
        {
          *a22 = v34[17];
        }
        if ( a23 )
        {
          *a23 = WORD2(v34[17]);
        }
        if ( a24 )
        {
          a24->Data1 = (unsigned int)v34[18];
        }
      }
    }
  }
  return v31;
}
