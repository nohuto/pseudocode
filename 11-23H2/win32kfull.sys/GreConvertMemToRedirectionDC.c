/*
 * XREFs of GreConvertMemToRedirectionDC
 * Callers:
 *     ?BltOldRedirectionBitsToNewBitmap@@YAHPEAUtagWND@@PEAUHBITMAP__@@1PEBUtagBITMAP@@2HH@Z
 *     UpdateSpriteArea
 * Callees:
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 */

__int64 __fastcall GreConvertMemToRedirectionDC(__int64 a1, _DWORD *a2)
{
  unsigned int v3; // edi
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rbx
  __int64 v10[4]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v11[32]; // [rsp+40h] [rbp-28h] BYREF
  int v12; // [rsp+78h] [rbp+10h] BYREF

  v3 = 0;
  DCOBJA::DCOBJA((DCOBJA *)v10, a1);
  v4 = v10[0];
  *a2 = 0;
  if ( v4 )
  {
    if ( *(_DWORD *)(v4 + 32) == 1 )
    {
      v5 = *(_QWORD *)(v4 + 48);
      if ( v5 )
      {
        if ( (*(_DWORD *)(v5 + 2096) & 0x400) != 0 )
        {
          *(_DWORD *)(v4 + 36) |= 0x4000u;
          v3 = 1;
          *(_DWORD *)(v10[0] + 36) |= 1u;
          *(_DWORD *)(v10[0] + 32) = 0;
          v4 = v10[0];
          v6 = *(_QWORD *)(v10[0] + 496);
          v7 = *(_DWORD *)(v6 + 112);
          if ( (v7 & 0x800) == 0 && !*(_WORD *)(v6 + 100) )
          {
            *a2 = 1;
            *(_DWORD *)(v6 + 112) = v7 | 0x800;
            v4 = v10[0];
          }
        }
      }
    }
    if ( v4 )
    {
      v12 = 0;
      v8 = *(_QWORD *)v4;
      HmgDecrementShareReferenceCountEx(v4, (__int64)&v12);
      if ( v12 )
      {
        GrepDeleteDC(v8, 0x2000000LL);
      }
    }
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v11);
  return v3;
}
