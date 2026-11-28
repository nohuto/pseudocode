/*
 * XREFs of InetResolveSetSockOptSs @ 0x1C00A26A4
 * Callers:
 *     RawSetSockOptEndpoint @ 0x1C00A1EC4 (RawSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C00A231C (TcpSetSockOptListener.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C00451A4 (InetFindAndReferenceAf.c)
 *     InetInitializeSessionInformationAf @ 0x1C00AF734 (InetInitializeSessionInformationAf.c)
 */

__int64 __fastcall InetResolveSetSockOptSs(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        char a5,
        int a6,
        __int64 *a7,
        _QWORD *a8,
        _QWORD *a9,
        _QWORD *a10)
{
  _QWORD *v12; // rcx
  __int64 v13; // r8
  _QWORD *v14; // rdi
  int v15; // r8d
  char *v17; // rax

  if ( a4 && !a5 )
  {
    *a7 = a2;
    *a9 = a1 + 1;
LABEL_5:
    v12 = a10;
    v13 = a2;
    v14 = a1;
    if ( !a10 )
      goto LABEL_6;
    v17 = (char *)a1 + 12;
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
    goto LABEL_5;
  }
  v13 = a1[3];
  if ( !v13 )
  {
    v13 = InetFindAndReferenceAf(a3, 2u);
    a1[3] = v13;
  }
  v14 = a1 + 2;
  *a7 = v13;
  *a9 = a1 + 4;
  v12 = a10;
  if ( a10 )
  {
    v17 = (char *)a1 + 36;
LABEL_22:
    *v12 = v17;
  }
LABEL_6:
  if ( !v13 )
    return (unsigned int)-1073741808;
  if ( *v14 )
  {
    v15 = 0;
    *a8 = *v14;
  }
  else
  {
    v15 = InetInitializeSessionInformationAf(v13, v14);
    if ( v15 >= 0 )
      *a8 = *v14;
  }
  return (unsigned int)v15;
}
