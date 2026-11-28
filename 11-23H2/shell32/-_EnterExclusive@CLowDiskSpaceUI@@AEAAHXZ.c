/*
 * XREFs of ?_EnterExclusive@CLowDiskSpaceUI@@AEAAHXZ @ 0x1802D1B6C
 * Callers:
 *     ?s_ThreadProc@CLowDiskSpaceUI@@CAKPEAX@Z @ 0x1802D3220 (-s_ThreadProc@CLowDiskSpaceUI@@CAKPEAX@Z.c)
 * Callees:
 *     SHCreateSharedMutex @ 0x1800989A0 (SHCreateSharedMutex.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_EnterExclusive(CLowDiskSpaceUI *this)
{
  HANDLE *v1; // rdi
  unsigned int v2; // ebx
  __int64 v3; // rcx
  unsigned __int16 v5[32]; // [rsp+20h] [rbp-58h] BYREF

  v1 = (HANDLE *)((char *)this + 24);
  v2 = 0;
  if ( *((_QWORD *)this + 3)
    || (StringCchPrintfW(v5, 32LL, L"LowDiskOn%C", *((unsigned __int16 *)this + 6)), SHCreateSharedMutex(v3, v5, v1),
                                                                                     *v1) )
  {
    if ( !WaitForSingleObject(*v1, 0) )
      return 1;
  }
  return v2;
}
