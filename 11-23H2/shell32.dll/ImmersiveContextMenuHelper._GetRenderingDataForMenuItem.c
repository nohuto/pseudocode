/*
 * XREFs of ?_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YAJW4ScaleType@DPIToPPIHelpers@@UtagMENUITEMINFOW@@PEBGPEAUtagPOINT@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@PEAUContextMenuRenderingData@@W4ImmersiveContextMenuOptions@@PEAPEAU7@@Z
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GContextMenuRenderingData@@QEAAPEAXI@Z
 *     ?_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YAIPEAUtagPOINT@@@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 */

__int64 __fastcall ImmersiveContextMenuHelper::_GetRenderingDataForMenuItem(
        int a1,
        tagMENUITEMINFOW *a2,
        const unsigned __int16 *a3,
        POINT *a4,
        _QWORD *a5,
        __int64 a6,
        char a7,
        int **a8)
{
  int *v12; // rax
  int *v13; // rbx
  struct tagPOINT *v14; // rdx
  int v15; // esi
  HBITMAP hbmpItem; // rcx
  HBITMAP v17; // rax
  int DpiForMonitorFromPoint; // eax
  UINT fType; // edx
  int *v20; // rax
  int v21; // ecx

  *a8 = 0LL;
  v12 = (int *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v12;
  if ( v12 )
  {
    *(_QWORD *)v12 = 0LL;
    *((_QWORD *)v12 + 1) = 0LL;
    *((_QWORD *)v12 + 2) = 0LL;
    v12[6] = 0;
    v12[7] = 181;
    *((_QWORD *)v12 + 4) = 0LL;
    *((_QWORD *)v12 + 5) = 0LL;
    *((_QWORD *)v12 + 6) = 0LL;
    v12[14] = 0;
    *((_QWORD *)v12 + 10) = 0LL;
    v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v12,
            a3,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v15 < 0 )
    {
      ContextMenuRenderingData::`scalar deleting destructor'((ContextMenuRenderingData *)v13);
    }
    else
    {
      if ( a1 == 1 )
      {
        hbmpItem = a2->hbmpItem;
        v13[7] = hbmpItem != 0LL ? 77 : -1;
        DeleteObject(hbmpItem);
      }
      else
      {
        v17 = a2->hbmpItem;
        v13[7] = -1;
        *((_QWORD *)v13 + 4) = v17;
      }
      *((_QWORD *)v13 + 5) = a2->hbmpChecked;
      *((_QWORD *)v13 + 6) = a2->hbmpUnchecked;
      if ( a6 )
      {
        DpiForMonitorFromPoint = *(_DWORD *)(a6 + 64);
      }
      else if ( a5[1] )
      {
        DpiForMonitorFromPoint = *(_DWORD *)(*(_QWORD *)*a5 + 64LL);
      }
      else
      {
        DpiForMonitorFromPoint = ImmersiveContextMenuHelper::_GetDpiForMonitorFromPoint(a4, v14);
      }
      v13[16] = DpiForMonitorFromPoint;
      fType = a2->fType;
      v20 = v13 + 6;
      if ( (fType & 0x800) != 0 )
      {
        *v20 = 2048;
        v21 = 2560;
      }
      else if ( a2->hSubMenu )
      {
        *v20 = 16;
        v21 = 528;
      }
      else
      {
        *v20 = 0;
        v21 = 512;
      }
      if ( (fType & 0x200) != 0 )
      {
        *v20 = v21;
      }
      *((_BYTE *)v13 + 68) = byte_18082C558;
      v13[14] = 0;
      *((_BYTE *)v13 + 69) = (a7 & 8) != 0;
      v13[15] = a1;
      *a8 = v13;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v15;
}
