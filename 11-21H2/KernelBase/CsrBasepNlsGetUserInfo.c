/*
 * XREFs of CsrBasepNlsGetUserInfo @ 0x18007C5B8
 * Callers:
 *     UpdateNlsInfoCache @ 0x18003646C (UpdateNlsInfoCache.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 */

__int64 __fastcall CsrBasepNlsGetUserInfo(void *a1)
{
  struct _CSR_CAPTURE_BUFFER *CaptureBuffer; // rax
  struct _CSR_CAPTURE_BUFFER *v3; // rbx
  NTSTATUS v4; // edi
  _BYTE ApiMessage[64]; // [rsp+20h] [rbp-3D8h] BYREF
  PVOID CapturedData; // [rsp+60h] [rbp-398h] BYREF
  int v8; // [rsp+68h] [rbp-390h]

  CaptureBuffer = CsrAllocateCaptureBuffer(1u, 0x67Cu);
  v3 = CaptureBuffer;
  if ( !CaptureBuffer )
    return 3221225495LL;
  CsrCaptureMessageBuffer(CaptureBuffer, 0LL, 0x67Cu, &CapturedData);
  v8 = 1660;
  v4 = CsrClientCallServer(ApiMessage, v3, (CSR_API_NUMBER)0x1001B, 0x10u);
  if ( v4 >= 0 )
    memcpy_0(a1, CapturedData, 0x67CuLL);
  CsrFreeCaptureBuffer(v3);
  return (unsigned int)v4;
}
