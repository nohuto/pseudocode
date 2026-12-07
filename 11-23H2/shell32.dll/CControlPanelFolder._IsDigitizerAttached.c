/*
 * XREFs of ?_IsDigitizerAttached@CControlPanelFolder@@CA_NXZ
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     __security_check_cookie
 */

bool CControlPanelFolder::_IsDigitizerAttached(void)
{
  char v0; // bl
  POINTER_DEVICE_INFO *v1; // rax
  POINTER_DEVICE_INFO *v2; // rdi
  int v3; // edx
  UINT32 deviceCount; // [rsp+20h] [rbp-18h] BYREF

  v0 = 0;
  deviceCount = 0;
  if ( !GetPointerDevices(&deviceCount, 0LL) )
  {
LABEL_10:
    LOBYTE(v1) = v0;
    return (char)v1;
  }
  v1 = (POINTER_DEVICE_INFO *)operator new(saturated_mul(deviceCount, 0x438uLL));
  v2 = v1;
  if ( v1 )
  {
    if ( GetPointerDevices(&deviceCount, v1) )
    {
      v3 = 0;
      if ( deviceCount )
      {
        while ( (unsigned int)(v2[v3].pointerDeviceType - 1) > 2 )
        {
          if ( ++v3 >= deviceCount )
          {
            goto LABEL_9;
          }
        }
        v0 = 1;
      }
    }
LABEL_9:
    CZeroInitNew::operator delete(v2);
    goto LABEL_10;
  }
  return (char)v1;
}
