/*
 * XREFs of ?GreIcmSetBrushBitmap@@YAHPEAUHDC__@@PEAUHBRUSH__@@PEAUtagBITMAPINFO@@PEAX@Z
 * Callers:
 *     NtGdiIcmBrushInfo
 * Callees:
 *     ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1BRUSHSELOBJ@@QEAA@XZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     GreCreateDIBitmapReal
 */

__int64 __fastcall GreIcmSetBrushBitmap(__int64 a1, __int64 a2, struct tagBITMAPINFO *a3, __int64 a4)
{
  unsigned int v8; // edi
  __int64 v9; // r10
  __int64 v10; // rbx
  __int64 DIBitmapReal; // r8
  _QWORD v13[6]; // [rsp+70h] [rbp-78h] BYREF
  _QWORD v14[4]; // [rsp+A0h] [rbp-48h] BYREF
  _BYTE v15[32]; // [rsp+C0h] [rbp-28h] BYREF

  v8 = 0;
  DCOBJ::DCOBJ((DCOBJ *)v14, a1);
  v9 = v14[0];
  if ( v14[0] )
  {
    if ( (*(_DWORD *)(v14[0] + 120LL) & 1) != 0 )
    {
      BRUSHSELOBJ::BRUSHSELOBJ((BRUSHSELOBJ *)v13, a2);
      v10 = v13[0];
      if ( v13[0] )
      {
        if ( (*(_DWORD *)(v13[0] + 40LL) & 0x80u) != 0 )
        {
          DIBitmapReal = GreCreateDIBitmapReal(
                           a1,
                           6u,
                           a4,
                           &a3->bmiHeader.biSize,
                           0,
                           0x428u,
                           0x7FFFFFu,
                           0LL,
                           0,
                           0LL,
                           1,
                           0LL,
                           0LL);
          if ( DIBitmapReal )
          {
            v8 = BRUSH::bAddIcmDIB(v10, *(_QWORD *)(*(_QWORD *)(v14[0] + 976LL) + 248LL), DIBitmapReal);
          }
        }
      }
      BRUSHSELOBJ::~BRUSHSELOBJ((BRUSHSELOBJ *)v13);
      v9 = v14[0];
    }
    if ( v9 )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v14);
    }
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v15);
  return v8;
}
