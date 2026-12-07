/*
 * XREFs of _GetPointerDeviceRects
 * Callers:
 *     ?_HitTestEdgyRegion@Edgy@@YA?AUtagHIT_TEST_RESULT@1@AEBUtagEDGY_DATA@@PEAXUtagPOINT@@W4tagPOINTER_DEVICE_TYPE@@H@Z
 *     ?CreateEdgePalmRejectionZones@PalmRejection@@YAHPEAX@Z
 *     ?ProcessInertia@Edgy@@YAXPEBUINERTIA_INFO_INTERNAL@@@Z
 *     NtUserGetHimetricScaleFactorFromPixelLocation
 *     NtUserGetPointerDeviceRects
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     EnsurePointerDeviceHasMonitor
 *     GetScreenRect
 *     MiPGetPhysicalRect
 *     VirtualizeMultiMonDigitizerSize
 */

__int64 __fastcall GetPointerDeviceRects(__int64 a1, _OWORD *a2, __m128i *a3)
{
  unsigned int v6; // r14d
  __int64 v8; // rdx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  int v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h] BYREF
  __m128i v12; // [rsp+30h] [rbp-10h] BYREF
  char v13; // [rsp+78h] [rbp+38h] BYREF

  v10 = 0;
  v11 = 0LL;
  v6 = 1;
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v13);
  if ( (unsigned int)ResolveMouseOrPointerDevice(a1, (__int64)&v11, (__int64)&v10) )
  {
    if ( v10 )
    {
      if ( a3 )
      {
        *a3 = *GetScreenRect(&v12);
      }
      if ( a2 )
      {
        *a2 = *MiPGetPhysicalRect(&v12);
      }
    }
    else
    {
      EnsurePointerDeviceHasMonitor(v11);
      v8 = v11;
      if ( a2 )
      {
        *a2 = *(_OWORD *)(v11 + 176);
        if ( *(_DWORD *)*gpDispInfo > 1u && !*(_DWORD *)(*(_QWORD *)(v8 + 16) + 1336LL) && *(_DWORD *)(v8 + 24) != 7 )
        {
          VirtualizeMultiMonDigitizerSize((__int64)a2);
          v8 = v11;
        }
      }
      if ( a3 )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v8 + 16) + 1336LL) )
        {
          *a3 = *(__m128i *)(v8 + 160);
          CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
          PhysicalToLogicalDPIRect((__int64)a3, (__int64)a3, CurrentThreadDpiAwarenessContext, 0LL);
        }
        else
        {
          *a3 = *GetScreenRect(&v12);
        }
      }
    }
  }
  else
  {
    v6 = 0;
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v13);
  return v6;
}
