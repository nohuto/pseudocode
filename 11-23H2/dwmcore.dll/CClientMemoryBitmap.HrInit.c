/*
 * XREFs of ?HrInit@CClientMemoryBitmap@@QEAAJIIAEBUPixelFormatInfo@@IPEAXIPEAUIUnknown@@@Z
 * Callers:
 *     ?HrCreateBitmapFromMemoryEx@@YAJIIAEBUPixelFormatInfo@@IIPEAEPEAUIUnknown@@PEAPEAVIBitmapSource@@@Z
 * Callees:
 *     ??$SetInterface@UIUnknown@@U1@@@YAXAEAPEAUIUnknown@@PEAU0@@Z
 *     ?HrCheckBufferSize@@YAJW4DXGI_FORMAT@@IIII@Z
 *     ?IsValidPixelFormatInfo@@YA_NAEBUPixelFormatInfo@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CClientMemoryBitmap::HrInit(
        CClientMemoryBitmap *this,
        unsigned int a2,
        int a3,
        const struct PixelFormatInfo *a4,
        unsigned int a5,
        void *a6,
        unsigned int a7,
        struct IUnknown *a8)
{
  __int64 v12; // rcx
  unsigned int v13; // r8d
  signed __int32 v14; // eax
  __int64 v15; // rcx
  unsigned int v16; // ebx
  unsigned int v18; // [rsp+20h] [rbp-28h]

  if ( !IsValidPixelFormatInfo(a4) || !a2 || !v13 || !a6 || !a7 )
  {
    v18 = 31;
    goto LABEL_13;
  }
  if ( v13 >= 0x7FFFFFFF / a7 )
  {
    v18 = 36;
LABEL_13:
    v16 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, 0x80070057, v18, 0LL);
    return v16;
  }
  v14 = HrCheckBufferSize(*(_DWORD *)a4, a7, a2, v13, a5);
  v16 = v14;
  if ( v14 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, v14, 0x2Du, 0LL);
  }
  else
  {
    SetInterface<IUnknown,IUnknown>((_QWORD *)this + 22, (__int64)a8);
    *((_DWORD *)this + 26) = a2;
    *((_DWORD *)this + 27) = a3;
    *((_QWORD *)this + 15) = *(_QWORD *)a4;
    *((_DWORD *)this + 32) = *((_DWORD *)a4 + 2);
    *((_QWORD *)this + 20) = a6;
    *((_DWORD *)this + 42) = a7;
  }
  return v16;
}
