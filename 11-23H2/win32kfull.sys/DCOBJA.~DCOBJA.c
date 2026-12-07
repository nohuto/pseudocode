/*
 * XREFs of ??1DCOBJA@@QEAA@XZ
 * Callers:
 *     DxgkEngGetClientRect
 *     DxgkEngIsRedirectionDC
 *     GreCancelDC
 *     GreHintDCWnd
 *     GreSelectRedirectionBitmap
 * Callees:
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 */

void __fastcall DCOBJA::~DCOBJA(__int64 **this)
{
  __int64 *v2; // rcx
  __int64 v3; // rdi
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = *this;
  if ( v2 )
  {
    v4 = 0;
    v3 = *v2;
    HmgDecrementShareReferenceCountEx((__int64)v2, (__int64)&v4);
    if ( v4 )
    {
      GrepDeleteDC(v3, 0x2000000LL);
    }
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)(this + 4));
}
