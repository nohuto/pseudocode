/*
 * XREFs of ?GetBitmapSourceNoRef@CImmersiveIconicResource@CImmersiveIconicBitmapRegistry@@QEAAPEAVCBitmapSource@@H@Z
 * Callers:
 *     ?_RegisterIconicRepresentation@CImmersiveIconicBitmapRegistry@@AEAAJPEAVCImmersiveIconicResource@1@PEAUHWND__@@HW4DEVICE_SCALE_FACTOR@@_NPEAW4IconicRepresentationType@@4@Z
 *     ?GetIconicRepresentationTypeClosestToSize@CImmersiveIconicResource@CImmersiveIconicBitmapRegistry@@QEAA?AW4IconicRepresentationType@@HW4DEVICE_SCALE_FACTOR@@@Z
 *     ?Initialize@CImmersiveWindowIconic@@IEAAJPEAVCWindowData@@HW4DEVICE_SCALE_FACTOR@@_N@Z
 *     ?LoadIconW@CImmersiveWindowIconic@@AEAAJXZ
 *     ?SetBitmapResource@CImmersiveIconicResource@CImmersiveIconicBitmapRegistry@@QEAAXPEAVCBitmapSource@@@Z
 * Callees:
 *     <none>
 */

struct CBitmapSource *__fastcall CImmersiveIconicBitmapRegistry::CImmersiveIconicResource::GetBitmapSourceNoRef(
        CImmersiveIconicBitmapRegistry::CImmersiveIconicResource *this,
        int a2)
{
  __int64 v2; // rdi
  unsigned int v5; // ebp
  __int64 v6; // rbx
  __int64 v7; // rbx

  v2 = 0LL;
  v5 = 0;
  if ( *((_DWORD *)this + 8) )
  {
    while ( 1 )
    {
      v6 = *((_QWORD *)this + 1);
      if ( *(_QWORD *)(v6 + 8LL * v5) )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v6 + 8LL * v5) + 24LL) > MulDiv(a2, 8, 10) )
        {
          v7 = *((_QWORD *)this + 1);
          if ( *(_DWORD *)(*(_QWORD *)(v7 + 8LL * v5) + 24LL) < MulDiv(a2, 12, 10) )
          {
            break;
          }
        }
      }
      if ( ++v5 >= *((_DWORD *)this + 8) )
      {
        return (struct CBitmapSource *)v2;
      }
    }
    return *(struct CBitmapSource **)(*((_QWORD *)this + 1) + 8LL * v5);
  }
  return (struct CBitmapSource *)v2;
}
