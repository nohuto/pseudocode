/*
 * XREFs of ?GetSize@CCompressedSourceBitmap@@UEAAJPEAI0@Z
 * Callers:
 *     ?GetSize@CCompressedSourceBitmap@@WBI@EAAJPEAI0@Z
 * Callees:
 *     ??1?$CGuard@VCMTALock@@@@QEAA@XZ
 *     ?EnsureWICBitmapFrame@CCompressedSourceBitmap@@IEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CCompressedSourceBitmap::GetSize(CCompressedSourceBitmap *this, unsigned int *a2, unsigned int *a3)
{
  bool v6; // zf
  unsigned int v7; // ebx
  int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 42) && *((_DWORD *)this + 43)
    || (v9 = CCompressedSourceBitmap::EnsureWICBitmapFrame((CCompressedSourceBitmap *)((char *)this - 16)),
        v10 = v9,
        v9 >= 0) )
  {
    v6 = *((_BYTE *)this + 144) == 0;
    v11 = (__int64)this + 96;
    if ( !v6 )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 104));
    }
    if ( a2 && a3 )
    {
      *a2 = *((_DWORD *)this + 42);
      *a3 = *((_DWORD *)this + 43);
      if ( *((_BYTE *)this + 144) )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 104));
      }
      return 0;
    }
    else
    {
      CGuard<CMTALock>::~CGuard<CMTALock>(&v11);
      v7 = -2147024809;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024809, 0x74u);
    }
    return v7;
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x70u);
    return v10;
  }
}
