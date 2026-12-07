/*
 * XREFs of GreWatchVisRgnChange
 * Callers:
 *     ?xxxRedrawHungWindow@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 * Callees:
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 */

__int64 __fastcall GreWatchVisRgnChange(__int64 a1, int a2)
{
  __int64 v3; // rbx
  __int64 v5[4]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v6[40]; // [rsp+40h] [rbp-28h] BYREF
  int v7; // [rsp+80h] [rbp+18h] BYREF

  DCOBJA::DCOBJA((DCOBJA *)v5, a1);
  if ( v5[0] )
  {
    if ( a2 )
    {
      *(_DWORD *)(v5[0] + 36) |= 0x20000u;
    }
    else
    {
      *(_DWORD *)(v5[0] + 36) &= ~0x20000u;
    }
    if ( v5[0] )
    {
      v7 = 0;
      v3 = *(_QWORD *)v5[0];
      HmgDecrementShareReferenceCountEx(v5[0], (__int64)&v7);
      if ( v7 )
      {
        GrepDeleteDC(v3, 0x2000000LL);
      }
    }
  }
  return UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v6);
}
