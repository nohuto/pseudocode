/*
 * XREFs of VslSetupLiveDumpBufferInSk
 * Callers:
 *     HvlPrepareLivedumpDescriptor
 * Callees:
 *     __security_check_cookie
 *     memset
 *     VslpAddLiveDumpBufferChunk
 *     VslpEnterIumSecureMode
 *     VslpLiveDumpStart
 *     VslpSetupLiveDumpBuffer
 */

__int64 __fastcall VslSetupLiveDumpBufferInSk(
        char **a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        _QWORD *a8,
        _QWORD *a9)
{
  int v13; // ebx
  unsigned int v14; // edi
  __int64 v15; // rcx
  _BYTE v17[112]; // [rsp+40h] [rbp-C8h] BYREF

  v13 = VslpLiveDumpStart(a2, a3, a4);
  if ( v13 >= 0 )
  {
    v14 = a3 + a2;
    if ( v14 )
    {
      do
      {
        v13 = VslpAddLiveDumpBufferChunk(*a1, a4);
        if ( v13 < 0 )
        {
          goto LABEL_6;
        }
        ++a1;
      }
      while ( --v14 );
    }
    v13 = VslpSetupLiveDumpBuffer(a5, a6, a7, a8, a9);
    if ( v13 < 0 )
    {
LABEL_6:
      memset(v17, 0, 0x68uLL);
      LOBYTE(v15) = 2;
      VslpEnterIumSecureMode(v15, 60LL, 0LL, v17);
    }
  }
  return (unsigned int)v13;
}
