/*
 * XREFs of ?Initialize@DeviceInfo@CRawTouchProcessor@@QEAAJPEAX@Z
 * Callers:
 *     ?_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CRawTouchProcessor::DeviceInfo::Initialize(CRawTouchProcessor::DeviceInfo *this, void *a2)
{
  unsigned int v4; // edi
  char v5; // r12
  char v6; // r15
  void *v7; // rax
  __int64 v8; // rcx
  void *v9; // r14
  size_t v10; // rax
  struct _HIDP_VALUE_CAPS *v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 NumberInputValueCaps; // rdx
  unsigned int pcbSize[4]; // [rsp+20h] [rbp-E0h] BYREF
  _HIDP_CAPS Capabilities; // [rsp+30h] [rbp-D0h] BYREF
  RECT pointerDeviceRect; // [rsp+70h] [rbp-90h] BYREF
  POINTER_DEVICE_INFO pointerDevice; // [rsp+80h] [rbp-80h] BYREF

  v4 = 0;
  v5 = 0;
  v6 = 0;
  if ( !GetPointerDevice(a2, &pointerDevice) )
  {
    return (unsigned int)-2147467259;
  }
  *((_DWORD *)this + 10) = pointerDevice.pointerDeviceType;
  *((_DWORD *)this + 11) = pointerDevice.displayOrientation;
  pcbSize[0] = 0;
  if ( GetRawInputDeviceInfoW(a2, 0x20000005u, 0LL, pcbSize) )
  {
    return (unsigned int)-2147467259;
  }
  if ( !pcbSize[0] )
  {
    return (unsigned int)-2147467259;
  }
  v7 = operator new[](pcbSize[0], (const struct std::nothrow_t *)&std::nothrow);
  v8 = *(_QWORD *)this;
  v9 = v7;
  *(_QWORD *)this = 0LL;
  operator delete(v8);
  *(_QWORD *)this = v9;
  if ( !v9 )
  {
    return (unsigned int)-2147467259;
  }
  if ( !GetRawInputDeviceInfoW(a2, 0x20000005u, v9, pcbSize) )
  {
    return (unsigned int)-2147467259;
  }
  pointerDeviceRect = 0LL;
  if ( !GetPointerDeviceRects(a2, &pointerDeviceRect, (RECT *)((char *)this + 8))
    || HidP_GetCaps((PHIDP_PREPARSED_DATA)v9, &Capabilities) != 1114112 )
  {
    return (unsigned int)-2147467259;
  }
  v10 = 72LL * Capabilities.NumberInputValueCaps;
  if ( !is_mul_ok(Capabilities.NumberInputValueCaps, 0x48uLL) )
  {
    v10 = -1LL;
  }
  v11 = (struct _HIDP_VALUE_CAPS *)operator new[](v10, (const struct std::nothrow_t *)&std::nothrow);
  v12 = (__int64)v11;
  if ( v11
    && HidP_GetValueCaps(HidP_Input, v11, &Capabilities.NumberInputValueCaps, (PHIDP_PREPARSED_DATA)v9) == 1114112
    && Capabilities.NumberInputValueCaps )
  {
    v13 = v12 + 40;
    NumberInputValueCaps = Capabilities.NumberInputValueCaps;
    do
    {
      if ( !*(_BYTE *)(v13 - 28) && *(_WORD *)(v13 - 40) == 1 )
      {
        if ( *(_WORD *)(v13 + 16) == 48 )
        {
          v5 = 1;
          *((_DWORD *)this + 6) = *(_DWORD *)v13;
          *((_DWORD *)this + 7) = *(_DWORD *)(v13 + 4);
        }
        else if ( *(_WORD *)(v13 + 16) == 49 )
        {
          v6 = 1;
          *((_DWORD *)this + 8) = *(_DWORD *)v13;
          *((_DWORD *)this + 9) = *(_DWORD *)(v13 + 4);
        }
      }
      v13 += 72LL;
      --NumberInputValueCaps;
    }
    while ( NumberInputValueCaps );
  }
  operator delete(v12);
  if ( !v5 || !v6 )
  {
    return (unsigned int)-2147467259;
  }
  return v4;
}
