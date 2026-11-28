/*
 * XREFs of InetResolveSetSockOptSs @ 0x1C009A60C
 * Callers:
 *     RawSetSockOptEndpoint @ 0x1C0099EB4 (RawSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C009A2D0 (TcpSetSockOptListener.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C0086CA0 (InetFindAndReferenceAf.c)
 *     InetInitializeSessionInformationAf @ 0x1C00ACAE4 (InetInitializeSessionInformationAf.c)
 */

__int64 __fastcall InetResolveSetSockOptSs(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        char a5,
        int a6,
        _QWORD *a7,
        _QWORD *a8,
        _QWORD *a9,
        _QWORD *a10)
{
  _QWORD *v11; // rcx
  __int64 v12; // r8
  _QWORD *v13; // rdi
  int v14; // r8d
  char *v16; // rax

  if ( a4 && !a5 )
  {
    *a7 = a2;
    *a9 = a1 + 1;
LABEL_7:
    v11 = a10;
    v12 = a2;
    v13 = a1;
    if ( !a10 )
      goto LABEL_8;
    v16 = (char *)a1 + 12;
    goto LABEL_22;
  }
  if ( a6 )
  {
    if ( a5 )
    {
      *a7 = 0LL;
      *a9 = 0LL;
      if ( a10 )
        *a10 = 0LL;
      return (unsigned int)-1073741808;
    }
    *a7 = a2;
    *a9 = a1 + 1;
    goto LABEL_7;
  }
  if ( !a1[3] )
    a1[3] = InetFindAndReferenceAf(a3, 2u);
  v12 = a1[3];
  v13 = a1 + 2;
  *a7 = v12;
  *a9 = a1 + 4;
  v11 = a10;
  if ( a10 )
  {
    v16 = (char *)a1 + 36;
LABEL_22:
    *v11 = v16;
  }
LABEL_8:
  if ( !v12 )
    return (unsigned int)-1073741808;
  if ( *v13 )
  {
    v14 = 0;
    *a8 = *v13;
  }
  else
  {
    v14 = InetInitializeSessionInformationAf(v12, v13);
    if ( v14 >= 0 )
      *a8 = *v13;
  }
  return (unsigned int)v14;
}
