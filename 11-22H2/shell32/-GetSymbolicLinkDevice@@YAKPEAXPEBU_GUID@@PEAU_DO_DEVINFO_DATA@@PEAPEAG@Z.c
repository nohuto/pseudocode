/*
 * XREFs of ?GetSymbolicLinkDevice@@YAKPEAXPEBU_GUID@@PEAU_DO_DEVINFO_DATA@@PEAPEAG@Z @ 0x180693D9C
 * Callers:
 *     GetUSBDiskSpeedInformation @ 0x1806941EC (GetUSBDiskSpeedInformation.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     free @ 0x1800F0224 (free.c)
 *     _o_malloc_0 @ 0x1800F0248 (_o_malloc_0.c)
 *     memcpy_0 @ 0x180168BC8 (memcpy_0.c)
 */

__int64 __fastcall GetSymbolicLinkDevice(
        void *a1,
        const struct _GUID *a2,
        struct _DO_DEVINFO_DATA *a3,
        unsigned __int16 **a4)
{
  DWORD LastError; // ebx
  _DWORD *v7; // rdi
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
  if ( (unsigned int)DevObjEnumDeviceInterfaces(a1, a3, &GUID_DEVINTERFACE_USB_HUB, 0LL, v15) )
  {
    v8 = 0;
    v14 = 0;
    for ( i = 0; ; i = v14 )
    {
      if ( i != v8 )
      {
        v8 = i;
        free(v7);
        v10 = o_malloc_0(v8);
        v7 = v10;
        if ( !v10 )
          goto LABEL_10;
        *v10 = 8;
      }
      if ( (unsigned int)((__int64 (__fastcall *)(void *, _DWORD *, _DWORD *, _QWORD, unsigned int *, _QWORD))DevObjGetDeviceInterfaceDetail)(
                           a1,
                           v15,
                           v7,
                           v8,
                           &v14,
                           0LL) )
        break;
      if ( GetLastError() != 122 )
        goto LABEL_2;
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
    memcpy_0(v12, v7 + 1, (unsigned int)v11);
    (*a4)[(v11 >> 1) - 1] = 0;
  }
  else
  {
LABEL_2:
    LastError = GetLastError();
  }
LABEL_13:
  free(v7);
  return LastError;
}
