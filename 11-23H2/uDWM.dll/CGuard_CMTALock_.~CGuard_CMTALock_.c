/*
 * XREFs of ??1?$CGuard@VCMTALock@@@@QEAA@XZ
 * Callers:
 *     ?CopyPixels@CBitmap@@UEAAJPEBUWICRect@@IIPEAE@Z
 *     ?GetDataPointer@CBitmapLock@@UEAAJPEAIPEAPEAE@Z
 *     ?GetPixelFormat@CBitmapLock@@UEAAJPEAU_GUID@@@Z
 *     ?GetPixelFormatInfo@CBitmapLock@@UEBA?AUPixelFormatInfo@@XZ
 *     ?GetResolution@CBitmap@@UEAAJPEAN0@Z
 *     ?GetSize@CBitmap@@UEAAJPEAI0@Z
 *     ?GetSize@CBitmapLock@@UEAAJPEAI0@Z
 *     ?GetSize@CCompressedSourceBitmap@@UEAAJPEAI0@Z
 *     ?GetStride@CBitmapLock@@UEAAJPEAI@Z
 *     ?Lock@CBitmap@@UEAAJPEBUWICRect@@KPEAPEAUIWICBitmapLock@@@Z
 *     ?Lock@CWICBitmapWrapper@@UEAAJPEBUWICRect@@W4WICBitmapLockFlags@@PEAPEAVIBitmapLock@@@Z
 *     ?SetResolution@CBitmap@@UEAAJNN@Z
 *     ?UnlockState@CBitmap@@UEAAJW4WICBitmapLockFlags@@@Z
 *     ?UnlockState@CCompressedSourceBitmap@@UEAAJW4WICBitmapLockFlags@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CGuard<CMTALock>::~CGuard<CMTALock>(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    if ( *(_BYTE *)(v2 + 48) )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)(v2 + 8));
    }
    *a1 = 0LL;
  }
}
