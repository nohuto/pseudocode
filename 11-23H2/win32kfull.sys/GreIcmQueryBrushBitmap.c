/*
 * XREFs of ?GreIcmQueryBrushBitmap@@YAHPEAUHDC__@@PEAUHBRUSH__@@PEAUtagBITMAPINFO@@PEAXPEAK4PEAH@Z
 * Callers:
 *     NtGdiIcmBrushInfo
 * Callees:
 *     ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1BRUSHSELOBJ@@QEAA@XZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     GreGetBitmapBitsSize
 *     GreGetDIBitsInternal
 *     memset_0
 */

__int64 __fastcall GreIcmQueryBrushBitmap(
        __int64 a1,
        __int64 a2,
        struct tagBITMAPINFO *a3,
        __int64 a4,
        unsigned int *a5,
        unsigned int *a6,
        int *a7)
{
  unsigned int DIBitsInternal; // ebx
  unsigned int v8; // r15d
  int v9; // ebp
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r8
  unsigned int BitmapBitsSize; // edi
  LONG biHeight; // r9d
  int v18; // [rsp+30h] [rbp-C8h]
  int v19; // [rsp+30h] [rbp-C8h]
  __int64 v20[6]; // [rsp+50h] [rbp-A8h] BYREF
  _QWORD v21[4]; // [rsp+80h] [rbp-78h] BYREF
  _BYTE v22[88]; // [rsp+A0h] [rbp-58h] BYREF

  DIBitsInternal = 0;
  v8 = 0;
  v9 = 0;
  if ( !a3 || !a6 || !a7 || !a5 )
  {
    return 0LL;
  }
  DCOBJ::DCOBJ((DCOBJ *)v21, a1);
  v12 = v21[0];
  if ( v21[0] && (*(_DWORD *)(v21[0] + 120LL) & 1) != 0 )
  {
    BRUSHSELOBJ::BRUSHSELOBJ((BRUSHSELOBJ *)v20, a2);
    if ( !v20[0] )
    {
      goto LABEL_22;
    }
    if ( (*(_DWORD *)(v20[0] + 40) & 0x80u) == 0 )
    {
      goto LABEL_22;
    }
    v8 = *(_DWORD *)(v20[0] + 84);
    if ( v8 )
    {
      goto LABEL_22;
    }
    if ( BRUSH::hFindIcmDIB(v20[0], *(_QWORD *)(*(_QWORD *)(v21[0] + 976LL) + 248LL)) )
    {
      v9 = 1;
    }
    else
    {
      memset_0(&a3->bmiHeader.biWidth, 0, 0x424uLL);
      v13 = v20[0];
      a3->bmiHeader.biSize = 44;
      DIBitsInternal = GreGetDIBitsInternal(
                         a1,
                         *(_QWORD *)(v13 + 24),
                         v14,
                         0,
                         0LL,
                         &a3->bmiHeader.biSize,
                         v18,
                         0,
                         0x428u);
      if ( DIBitsInternal )
      {
        BitmapBitsSize = GreGetBitmapBitsSize((__int64)a3);
        if ( BitmapBitsSize )
        {
          if ( a4 )
          {
            if ( BitmapBitsSize > *a5 )
            {
              goto LABEL_22;
            }
            biHeight = -a3->bmiHeader.biHeight;
            if ( a3->bmiHeader.biHeight >= 0 )
            {
              biHeight = a3->bmiHeader.biHeight;
            }
            DIBitsInternal = GreGetDIBitsInternal(
                               a1,
                               *(_QWORD *)(v20[0] + 24),
                               a4,
                               biHeight,
                               a4,
                               &a3->bmiHeader.biSize,
                               v19,
                               BitmapBitsSize,
                               0x428u);
          }
          else
          {
            DIBitsInternal = 1;
          }
          *a5 = BitmapBitsSize;
          goto LABEL_22;
        }
        DIBitsInternal = 0;
      }
    }
LABEL_22:
    BRUSHSELOBJ::~BRUSHSELOBJ((BRUSHSELOBJ *)v20);
    v12 = v21[0];
  }
  *a6 = v8;
  *a7 = v9;
  if ( v12 )
  {
    XDCOBJ::vUnlockFast((XDCOBJ *)v21);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v22);
  return DIBitsInternal;
}
