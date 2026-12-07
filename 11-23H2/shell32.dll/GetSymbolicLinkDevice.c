/*
 * XREFs of ?GetSymbolicLinkDevice@@YAKPEAXPEBU_GUID@@PEAU_DO_DEVINFO_DATA@@PEAPEAG@Z
 * Callers:
 *     GetUSBDiskSpeedInformation
 * Callees:
 *     __security_check_cookie
 *     _o_malloc_0
 *     free
 *     memcpy_0
 */

__int64 __fastcall GetSymbolicLinkDevice(
        __int64 a1,
        const struct _GUID *a2,
        struct _DO_DEVINFO_DATA *a3,
        unsigned __int16 **a4)
{
  DWORD LastError; // ebx
  __int64 v7; // rdi
  unsigned int v8; // esi
  unsigned int i; // eax
  _DWORD *v10; // rax
  size_t v11; // rsi
  unsigned __int16 *v12; // rax
  unsigned int v14; // [rsp+30h] [rbp-58h] BYREF
  _DWORD v15[8]; // [rsp+38h] [rbp-50h] BYREF

  v15[0] = 32;
  LastError = 0;
  *a4 = 0LL;
  v7 = 0LL;
  if ( (unsigned int)DevObjEnumDeviceInterfaces(a1, (__int64)a3, (__int64)&GUID_DEVINTERFACE_USB_HUB, 0LL, (__int64)v15) )
  {
    v8 = 0;
    v14 = 0;
    for ( i = 0; ; i = v14 )
    {
      if ( i != v8 )
      {
        v8 = i;
        free((void *)v7);
        v10 = o_malloc_0(v8);
        v7 = (__int64)v10;
        if ( !v10 )
        {
          goto LABEL_10;
        }
        *v10 = 8;
      }
      if ( (unsigned int)DevObjGetDeviceInterfaceDetail(a1, (__int64)v15, v7, v8, (__int64)&v14, 0LL) )
      {
        break;
      }
      if ( GetLastError() != 122 )
      {
        goto LABEL_2;
      }
    }
    v11 = v14 - 4;
    v12 = (unsigned __int16 *)o_malloc_0(v11);
    *a4 = v12;
    if ( !v12 )
    {
LABEL_10:
      LastError = 14;
      goto LABEL_13;
    }
    memcpy_0(v12, (const void *)(v7 + 4), (unsigned int)v11);
    (*a4)[(v11 >> 1) - 1] = 0;
  }
  else
  {
LABEL_2:
    LastError = GetLastError();
  }
LABEL_13:
  free((void *)v7);
  return LastError;
}
