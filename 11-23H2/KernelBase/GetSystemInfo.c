/*
 * XREFs of GetSystemInfo @ 0x18003BF90
 * Callers:
 *     ?WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z @ 0x18003BC80 (-WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z.c)
 * Callees:
 *     GetSystemInfoInternal @ 0x18003C018 (GetSystemInfoInternal.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

void __stdcall GetSystemInfo(LPSYSTEM_INFO lpSystemInfo)
{
  _BYTE v2[16]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE SystemInformation[64]; // [rsp+30h] [rbp-58h] BYREF

  if ( NtQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) >= 0
    && NtQuerySystemInformation(SystemProcessorInformation, v2, 0xCu, 0LL) >= 0 )
  {
    GetSystemInfoInternal(SystemInformation, v2, lpSystemInfo);
  }
}
