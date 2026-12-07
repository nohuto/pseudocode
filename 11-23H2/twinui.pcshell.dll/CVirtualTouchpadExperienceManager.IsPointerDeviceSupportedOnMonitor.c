/*
 * XREFs of ?IsPointerDeviceSupportedOnMonitor@CVirtualTouchpadExperienceManager@@CA_NPEAUHMONITOR__@@W4tagPOINTER_DEVICE_TYPE@@@Z
 * Callers:
 *     ?ComputeConstraints@CVirtualTouchpadExperienceManager@@AEAAJAEBUTouchpadPositionAnchorInternal@@_N@Z
 *     std::_Func_impl_no_alloc__lambda_6e1b05e5ec2a7c8ac356138a45d8d798__bool_HMONITOR_____::_Do_call
 * Callees:
 *     ??_U@YAPEAX_K@Z
 *     ??_V@YAXPEAX@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 */

char __fastcall CVirtualTouchpadExperienceManager::IsPointerDeviceSupportedOnMonitor(
        HMONITOR a1,
        enum tagPOINTER_DEVICE_TYPE a2)
{
  char v3; // bl
  signed int Error; // eax
  POINTER_DEVICE_INFO *v5; // rdi
  unsigned int v6; // ecx
  __int64 v7; // rdx
  UINT32 deviceCount; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  deviceCount = 0;
  if ( GetPointerDevices(&deviceCount, 0LL)
    || (Error = ResultFromKnownLastError(), (int)(Error + 0x80000000) < 0)
    || Error == -2147024774 )
  {
    if ( deviceCount )
    {
      v5 = (POINTER_DEVICE_INFO *)operator new[](saturated_mul(deviceCount, 0x438uLL));
      if ( GetPointerDevices(&deviceCount, v5) || ResultFromKnownLastError() >= 0 )
      {
        v6 = 0;
        if ( deviceCount )
        {
          while ( 1 )
          {
            v7 = v6;
            if ( v5[v7].monitor == a1 && v5[v7].pointerDeviceType == POINTER_DEVICE_TYPE_TOUCH )
            {
              break;
            }
            if ( ++v6 >= deviceCount )
            {
              goto LABEL_13;
            }
          }
          v3 = 1;
        }
      }
LABEL_13:
      operator delete[](v5);
    }
  }
  return v3;
}
