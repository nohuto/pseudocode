/*
 * XREFs of ?GetSize@CCalendarControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x180254E10
 * Callers:
 *     ?GetSize@CCalendarControl@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x180168F90 (-GetSize@CCalendarControl@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CCalendarControl::GetSize(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, LPARAM a5)
{
  unsigned int v5; // ebx
  int v6; // edx
  int v7; // edx
  HWND v8; // rcx
  LPARAM lParam[2]; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0;
  if ( a2 > 1 || !*(_QWORD *)(a1 + 56) )
    goto LABEL_8;
  v6 = *(_DWORD *)(a1 + 72);
  if ( !v6 || (v7 = v6 - 1) == 0 )
  {
    if ( (unsigned int)SendMessageW(*(HWND *)(a1 + 56), 0x100Fu, 0LL, a5) )
      return v5;
LABEL_8:
    *(_QWORD *)a5 = 0LL;
    return 1;
  }
  if ( v7 != 1 )
    goto LABEL_8;
  v8 = *(HWND *)(a1 + 56);
  *(_OWORD *)lParam = 0LL;
  SendMessageW(v8, 0x1009u, 0LL, (LPARAM)lParam);
  *(_DWORD *)a5 = LODWORD(lParam[1]) - LODWORD(lParam[0]);
  *(_DWORD *)(a5 + 4) = HIDWORD(lParam[1]) - HIDWORD(lParam[0]);
  return v5;
}
