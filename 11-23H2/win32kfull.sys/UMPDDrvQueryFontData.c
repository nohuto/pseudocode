/*
 * XREFs of ?UMPDDrvQueryFontData@@YAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAU_GLYPHDATA@@PEAXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0XUMPDOBJ@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ??1XUMPDOBJ@@QEAA@XZ
 *     ?GetKernelPtr@UMPDOBJ@@QEAAPEAXPEAX@Z
 *     ?pfo@UMPDOBJ@@QEAAHPEAPEAU_FONTOBJ@@@Z
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 *     ?ThunkMemBlock@UMPDOBJ@@QEAAHPEAPEAXK@Z
 *     ?UMPDAcquireRFONTSem@@YAXAEAVRFONTOBJ@@PEAVUMPDOBJ@@KKPEBH@Z
 *     ?UMPDReleaseRFONTSem@@YAHAEAVRFONTOBJ@@PEAVUMPDOBJ@@PEAK2PEAPEAH@Z
 *     __security_check_cookie
 *     Feature_1280462139__private_IsEnabledDeviceUsage
 *     Feature_3149292857__private_IsEnabledDeviceUsage
 *     Feature_581860666__private_IsEnabledDeviceUsage
 *     memmove
 *     memset_0
 *     UIntAdd
 *     UIntMult
 */

__int64 __fastcall UMPDDrvQueryFontData(
        struct DHPDEV__ *a1,
        struct _FONTOBJ *a2,
        int a3,
        UINT a4,
        struct _GLYPHDATA *a5,
        unsigned __int64 a6,
        size_t Size)
{
  UMPDOBJ *v9; // rbx
  void *v10; // r13
  struct _FONTOBJ *v11; // rsi
  RECTL rclInk; // xmm0
  POINTQF ptqD; // xmm1
  int v14; // eax
  UINT v15; // esi
  char *KernelPtr; // rax
  int v17; // ecx
  signed int v18; // edx
  UINT v19; // edi
  HRESULT v20; // eax
  size_t v22; // [rsp+20h] [rbp-E0h]
  UINT v23; // [rsp+30h] [rbp-D0h] BYREF
  UINT puResult[2]; // [rsp+38h] [rbp-C8h] BYREF
  UINT v25; // [rsp+40h] [rbp-C0h]
  struct UMPDOBJ *v26; // [rsp+48h] [rbp-B8h] BYREF
  struct _FONTOBJ *v27; // [rsp+50h] [rbp-B0h]
  _DWORD v28[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+68h] [rbp-98h]
  __int64 v30; // [rsp+70h] [rbp-90h]
  struct DHPDEV__ *v31; // [rsp+78h] [rbp-88h]
  struct _FONTOBJ *v32; // [rsp+80h] [rbp-80h] BYREF
  int v33; // [rsp+88h] [rbp-78h]
  UINT v34; // [rsp+8Ch] [rbp-74h]
  void *v35; // [rsp+90h] [rbp-70h] BYREF
  void *v36; // [rsp+98h] [rbp-68h] BYREF
  int v37; // [rsp+A0h] [rbp-60h]
  int v38; // [rsp+A4h] [rbp-5Ch]
  _BYTE v39[8]; // [rsp+B0h] [rbp-50h] BYREF
  HGLYPH hg; // [rsp+B8h] [rbp-48h]
  FIX fxD; // [rsp+BCh] [rbp-44h]
  FIX fxA; // [rsp+C0h] [rbp-40h]
  FIX fxAB; // [rsp+C4h] [rbp-3Ch]
  FIX fxInkTop; // [rsp+C8h] [rbp-38h]
  FIX fxInkBottom; // [rsp+CCh] [rbp-34h]
  RECTL v46; // [rsp+D0h] [rbp-30h]
  POINTQF v47; // [rsp+E0h] [rbp-20h]

  v29 = 0LL;
  v38 = 0;
  v23 = 0;
  puResult[0] = a4;
  v27 = a2;
  XUMPDOBJ::XUMPDOBJ((XUMPDOBJ *)&v26);
  memset_0(v39, 0, 0x40uLL);
  v9 = v26;
  v29 = 0LL;
  v38 = 0;
  if ( !v26 )
  {
    goto LABEL_30;
  }
  v28[0] = 72;
  v28[1] = 28;
  v30 = *(_QWORD *)v26;
  v31 = a1;
  v33 = a3;
  v10 = (void *)(a6 & -(__int64)((_DWORD)Size != 0));
  v34 = puResult[0];
  v11 = v27;
  v32 = v27;
  v35 = a5;
  v36 = v10;
  v37 = Size;
  if ( (unsigned int)Feature_581860666__private_IsEnabledDeviceUsage() && a5 )
  {
    memset_0(v39, 0, 0x40uLL);
    rclInk = a5->rclInk;
    hg = a5->hg;
    ptqD = a5->ptqD;
    fxD = a5->fxD;
    fxA = a5->fxA;
    fxAB = a5->fxAB;
    fxInkTop = a5->fxInkTop;
    fxInkBottom = a5->fxInkBottom;
    v35 = v39;
    v46 = rclInk;
    v47 = ptqD;
  }
  if ( !(unsigned int)UMPDOBJ::ThunkMemBlock(v9, (const void **)&v35, 0x40u)
    || !(unsigned int)UMPDOBJ::ThunkMemBlock(v9, (const void **)&v36, Size)
    || !(unsigned int)UMPDOBJ::pfo(v9, (__m128i **)&v32) )
  {
LABEL_30:
    v15 = -1;
    goto LABEL_31;
  }
  *(_QWORD *)puResult = v11;
  UMPDReleaseRFONTSem((struct RFONTOBJ *)puResult, v9, 0LL, 0LL, 0LL);
  LODWORD(v22) = 4;
  v14 = UMPDOBJ::Thunk(v9, v28, 0x48u, &v23, v22);
  v15 = v23;
  if ( v14 == -1 )
  {
    v15 = -1;
  }
  UMPDAcquireRFONTSem((struct RFONTOBJ *)puResult, v9, 0, 0, 0LL);
  *(_QWORD *)puResult = 0LL;
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)puResult);
  if ( v15 != -1 )
  {
    if ( v10 )
    {
      KernelPtr = UMPDOBJ::GetKernelPtr((char **)v9, (char *)v36);
      memmove(v10, KernelPtr, (unsigned int)Size);
      if ( (unsigned int)Feature_3149292857__private_IsEnabledDeviceUsage() )
      {
        if ( a3 == 1 )
        {
          v25 = v15;
          if ( (unsigned int)Size < 0x10
            || (unsigned int)Size < v15
            || (v17 = *(_DWORD *)((a6 & -(__int64)((_DWORD)Size != 0)) + 8), v17 < 0)
            || (v18 = *(_DWORD *)((a6 & -(__int64)((_DWORD)Size != 0)) + 0xC), v18 < 0) )
          {
            v15 = -1;
          }
          else
          {
            puResult[0] = 0;
            v19 = 0;
            v23 = 0;
            if ( UIntMult((unsigned int)(v17 + 7) >> 3, v18, puResult) < 0
              || (v20 = UIntAdd(0x10u, puResult[0], &v23), v19 = v23, v20 < 0)
              || v23 > (unsigned int)Size )
            {
              v15 = -1;
            }
            if ( (unsigned int)Feature_1280462139__private_IsEnabledDeviceUsage() )
            {
              if ( v15 == -1 )
              {
                goto LABEL_31;
              }
              if ( v19 > v25 )
              {
                v15 = -1;
                goto LABEL_31;
              }
            }
          }
        }
      }
    }
    if ( v15 != -1 && a5 )
    {
      *a5 = *(struct _GLYPHDATA *)UMPDOBJ::GetKernelPtr((char **)v9, (char *)v35);
    }
  }
LABEL_31:
  XUMPDOBJ::~XUMPDOBJ(&v26);
  return v15;
}
