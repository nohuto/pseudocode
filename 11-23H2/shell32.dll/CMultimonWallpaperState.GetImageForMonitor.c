/*
 * XREFs of ?GetImageForMonitor@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@PEAUHMONITOR__@@PEAM@Z
 * Callers:
 *     ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z
 * Callees:
 *     DPA_GetPtr
 */

HDPA __fastcall CMultimonWallpaperState::GetImageForMonitor(HDPA *this, HMONITOR a2, float *a3)
{
  HDPA result; // rax
  unsigned int v7; // edi
  unsigned int v8; // ebx
  PVOID Ptr; // rcx
  int v10; // xmm0_4

  result = *this;
  if ( *this )
  {
    v7 = *(_DWORD *)result;
    v8 = 0;
    result = 0LL;
    if ( v7 )
    {
      while ( 1 )
      {
        Ptr = DPA_GetPtr(*this, v8);
        result = 0LL;
        if ( Ptr )
        {
          if ( *((HMONITOR *)Ptr + 186) == a2 )
          {
            break;
          }
        }
        if ( ++v8 >= v7 )
        {
          return result;
        }
      }
      if ( *((_BYTE *)Ptr + 1508) )
      {
        v10 = *((_DWORD *)Ptr + 378);
      }
      else
      {
        v10 = FLOAT_80_0;
      }
      *(_DWORD *)a3 = v10;
      return (HDPA)Ptr;
    }
  }
  return result;
}
