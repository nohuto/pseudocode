/*
 * XREFs of GreConvertRedirectionToMemDC
 * Callers:
 *     ?BltOldRedirectionBitsToNewBitmap@@YAHPEAUtagWND@@PEAUHBITMAP__@@1PEBUtagBITMAP@@2HH@Z
 *     UpdateSpriteArea
 * Callees:
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 */

__int64 __fastcall GreConvertRedirectionToMemDC(__int64 a1, int a2)
{
  unsigned int v3; // ebx
  __int64 *v4; // r8
  __int64 v5; // rax
  __int64 v6; // rdi
  _QWORD v8[4]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v9[40]; // [rsp+40h] [rbp-28h] BYREF
  int v10; // [rsp+80h] [rbp+18h] BYREF

  v3 = 0;
  DCOBJA::DCOBJA((DCOBJA *)v8, a1);
  v4 = (__int64 *)v8[0];
  if ( v8[0] )
  {
    if ( !*(_DWORD *)(v8[0] + 32LL) )
    {
      v5 = *(_QWORD *)(v8[0] + 48LL);
      if ( v5 )
      {
        if ( (*(_DWORD *)(v5 + 2096) & 0x400) != 0 )
        {
          *(_DWORD *)(v8[0] + 36LL) &= ~0x4000u;
          v3 = 1;
          *(_DWORD *)(v8[0] + 36LL) &= ~1u;
          *(_DWORD *)(v8[0] + 32LL) = 1;
          if ( a2 )
          {
            *(_DWORD *)(*(_QWORD *)(v8[0] + 496LL) + 112LL) &= ~0x800u;
          }
          v4 = (__int64 *)v8[0];
        }
      }
    }
    if ( v4 )
    {
      v10 = 0;
      v6 = *v4;
      HmgDecrementShareReferenceCountEx((__int64)v4, (__int64)&v10);
      if ( v10 )
      {
        GrepDeleteDC(v6, 0x2000000LL);
      }
    }
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v9);
  return v3;
}
