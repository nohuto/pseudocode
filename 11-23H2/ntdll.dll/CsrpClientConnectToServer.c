/*
 * XREFs of CsrpClientConnectToServer
 * Callers:
 *     CsrClientConnectToServer
 * Callees:
 *     CsrAllocateCaptureBuffer
 *     CsrAllocateMessagePointer
 *     CsrClientCallServer
 *     CsrFreeCaptureBuffer
 *     memmove
 */

__int64 __fastcall CsrpClientConnectToServer(int a1, void *a2, unsigned int a3)
{
  _DWORD *CaptureBuffer; // rax
  void *v6; // rbx
  unsigned int v7; // ebp
  int v8; // edi
  _PORT_MESSAGE SendMessageW; // [rsp+20h] [rbp-3C8h] BYREF
  int v11; // [rsp+60h] [rbp-388h]
  void *Src; // [rsp+68h] [rbp-380h] BYREF
  unsigned int v13; // [rsp+70h] [rbp-378h]

  v11 = a1;
  v13 = a3;
  CaptureBuffer = CsrAllocateCaptureBuffer(1u, a3);
  v6 = CaptureBuffer;
  if ( !CaptureBuffer )
  {
    return 3221225495LL;
  }
  CsrAllocateMessagePointer((__int64)CaptureBuffer, a3, &Src);
  v7 = a3;
  memmove(Src, a2, a3);
  v8 = CsrClientCallServer((char *)&SendMessageW, (__int64)v6, 0, 24);
  if ( v8 >= 0 )
  {
    memmove(a2, Src, v7);
  }
  CsrFreeCaptureBuffer(v6);
  return (unsigned int)v8;
}
