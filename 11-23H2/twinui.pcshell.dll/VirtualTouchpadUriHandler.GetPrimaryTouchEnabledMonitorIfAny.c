/*
 * XREFs of ?GetPrimaryTouchEnabledMonitorIfAny@VirtualTouchpadUriHandler@@CAJPEAPEAUHMONITOR__@@@Z
 * Callers:
 *     ?Execute@VirtualTouchpadUriHandler@@UEAAJXZ
 * Callees:
 *     ??$make_unique_hlocal_nothrow@$$BY0A@UtagPOINTER_DEVICE_INFO@@@wil@@YA?AV?$unique_ptr@$$BY0A@UtagPOINTER_DEVICE_INFO@@U?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@_K@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?second@?$__compressed_pair@PEAUtagPOINTER_DEVICE_INFO@@U?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@QEAAAEAU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@XZ
 */

__int64 __fastcall VirtualTouchpadUriHandler::GetPrimaryTouchEnabledMonitorIfAny(HMONITOR *a1)
{
  signed int Error; // ebx
  __int64 v3; // r8
  const char *v4; // r9
  const char *v5; // r9
  unsigned int LastError; // edi
  unsigned int v7; // ecx
  POINTER_DEVICE_INFO *v8; // rbx
  __int64 v9; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  UINT32 deviceCount; // [rsp+30h] [rbp+8h] BYREF
  POINTER_DEVICE_INFO *pointerDevices; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  Error = 0;
  deviceCount = 0;
  if ( GetPointerDevices(&deviceCount, 0LL)
    || (Error = ResultFromKnownLastError(), (int)(Error + 0x80000000) < 0)
    || Error == -2147024774 )
  {
    if ( deviceCount )
    {
      wil::make_unique_hlocal_nothrow<tagPOINTER_DEVICE_INFO [0]>(&pointerDevices, deviceCount, v3, v4);
      if ( pointerDevices )
      {
        if ( GetPointerDevices(&deviceCount, pointerDevices) )
        {
          v7 = 0;
          v8 = pointerDevices;
          if ( deviceCount )
          {
            while ( 1 )
            {
              v9 = v7;
              if ( pointerDevices[v9].pointerDeviceType == POINTER_DEVICE_TYPE_TOUCH )
              {
                break;
              }
              if ( ++v7 >= deviceCount )
              {
                goto LABEL_13;
              }
            }
            *a1 = pointerDevices[v9].monitor;
          }
LABEL_13:
          LastError = 0;
          goto LABEL_16;
        }
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x48,
                      (__int64)"pcshell\\twinui\\virtualtouchpadurihandler\\lib\\virtualtouchpadurihandler.cpp",
                      v5);
      }
      else
      {
        LastError = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          70LL,
          (__int64)"pcshell\\twinui\\virtualtouchpadurihandler\\lib\\virtualtouchpadurihandler.cpp",
          (const char *)0x8007000ELL);
      }
      v8 = pointerDevices;
LABEL_16:
      pointerDevices = 0LL;
      if ( v8 )
      {
        wistd::__compressed_pair<tagPOINTER_DEVICE_INFO *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>::second((__int64)&pointerDevices);
        LocalFree(v8);
      }
      return LastError;
    }
  }
  if ( Error < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      67LL,
      (__int64)"pcshell\\twinui\\virtualtouchpadurihandler\\lib\\virtualtouchpadurihandler.cpp",
      (const char *)(unsigned int)Error);
  }
  return (unsigned int)Error;
}
