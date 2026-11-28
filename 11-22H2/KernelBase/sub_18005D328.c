/*
 * XREFs of sub_18005D328 @ 0x18005D328
 * Callers:
 *     sub_18005CA90 @ 0x18005CA90 (sub_18005CA90.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

__int64 __fastcall sub_18005D328(void *a1)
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
    memcpy(a1, CapturedData, 0x67CuLL);
  CsrFreeCaptureBuffer(v3);
  return (unsigned int)v4;
}
