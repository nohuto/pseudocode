/*
 * XREFs of ?Lock@CSystemMemoryBitmap@@UEAAJPEBUWICRect@@W4WICBitmapLockFlags@@PEAPEAVIBitmapLock@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCCriticalSection@@@@QEAA@XZ
 *     ?GetPixelFormatSize@@YAEW4DXGI_FORMAT@@@Z
 *     ?GetRequiredBufferSize@@YAIW4DXGI_FORMAT@@IPEBUWICRect@@@Z
 *     ?HrCheckPixelRect@CBitmap@@IEAAJPEBUWICRect@@PEAV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?HrLock@CBitmap@@IEAAJIIAEBUPixelFormatInfo@@IIPEAXW4WICBitmapLockFlags@@PEAPEAVIBitmapLock@@_NPEAUIUnknown@@@Z
 *     ?HrLockUnaligned@CBitmap@@IEAAJIIAEBUPixelFormatInfo@@IIIIPEAXW4WICBitmapLockFlags@@PEAPEAVIBitmapLock@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 */

__int64 __fastcall CSystemMemoryBitmap::Lock(
        CSystemMemoryBitmap *this,
        const struct WICRect *a2,
        enum WICBitmapLockFlags a3,
        struct IBitmapLock **a4)
{
  signed __int32 v6; // eax
  __int64 v7; // rcx
  int v8; // ebx
  unsigned __int8 PixelFormatSize; // al
  int v10; // esi
  unsigned int v11; // r14d
  unsigned int v12; // r9d
  unsigned int v13; // r13d
  int v14; // ecx
  unsigned __int8 *v15; // rbx
  unsigned int RequiredBufferSize; // r8d
  int v17; // r11d
  struct IUnknown *v18; // rcx
  signed __int32 v19; // eax
  __int64 v20; // rcx
  signed __int32 v22; // eax
  __int64 v23; // rcx
  void *v24; // [rsp+30h] [rbp-59h]
  int v26; // [rsp+64h] [rbp-25h]
  WICRect v28; // [rsp+70h] [rbp-19h] BYREF
  _RTL_CRITICAL_SECTION *v29; // [rsp+80h] [rbp-9h] BYREF
  __int128 v30; // [rsp+88h] [rbp-1h] BYREF

  v29 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  v30 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v6 = CBitmap::HrCheckPixelRect((__int64)this - 24, &a2->X, (int *)&v30);
  v8 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v7, 0LL, 0, v6, 0x5Eu, 0LL);
  }
  PixelFormatSize = GetPixelFormatSize(*((_DWORD *)this + 24));
  v10 = v30 * PixelFormatSize;
  v11 = ((_BYTE)v30 * PixelFormatSize) & 7;
  if ( v8 >= 0 )
  {
    v12 = *((_DWORD *)this + 36);
    v13 = DWORD2(v30) - v30;
    v28.X = 0;
    v28.Y = 0;
    v26 = HIDWORD(v30) - DWORD1(v30);
    v28.Height = HIDWORD(v30) - DWORD1(v30);
    v14 = *((_DWORD *)this + 24);
    v28.Width = DWORD2(v30) - v30;
    v15 = (unsigned __int8 *)(*((_QWORD *)this + 17) + v10 / 8 + (__int64)(int)(DWORD1(v30) * v12));
    RequiredBufferSize = GetRequiredBufferSize(v14, v12, &v28);
    if ( v11 )
    {
      LODWORD(v24) = *((_DWORD *)this + 36);
      v22 = CBitmap::HrLockUnaligned(
              (CSystemMemoryBitmap *)((char *)this - 24),
              v13,
              v26,
              (CSystemMemoryBitmap *)((char *)this + 96),
              v11,
              DWORD2(v30) * v17 - v10,
              v24,
              RequiredBufferSize,
              v15,
              a3,
              a4);
      v8 = v22;
      if ( v22 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v23, 0LL, 0, v22, 0xA5u, 0LL);
      }
    }
    else
    {
      if ( this == (CSystemMemoryBitmap *)24 )
      {
        v18 = 0LL;
      }
      else
      {
        v18 = (struct IUnknown *)((char *)this + *(int *)(*((_QWORD *)this - 2) + 4LL) - 16);
      }
      v19 = CBitmap::HrLock(
              (CSystemMemoryBitmap *)((char *)this - 24),
              v13,
              v26,
              (CSystemMemoryBitmap *)((char *)this + 96),
              *((_DWORD *)this + 36),
              RequiredBufferSize,
              v15,
              a3,
              a4,
              0,
              v18);
      v8 = v19;
      if ( v19 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v20, 0LL, 0, v19, 0x91u, 0LL);
      }
    }
  }
  CGuard<CCriticalSection>::~CGuard<CCriticalSection>(&v29);
  return (unsigned int)v8;
}
