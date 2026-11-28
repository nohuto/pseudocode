/*
 * XREFs of ??0CCheckDiskDialog@@AEAA@XZ @ 0x1802A7264
 * Callers:
 *     ?CreateInstance@CCheckDiskDialog@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A7BE4 (-CreateInstance@CCheckDiskDialog@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     InitCommonControlsEx @ 0x18068BD4C (InitCommonControlsEx.c)
 */

// Hidden C++ exception states: #wind=1
CCheckDiskDialog *__fastcall CCheckDiskDialog::CCheckDiskDialog(CCheckDiskDialog *this)
{
  INITCOMMONCONTROLSEX picce; // [rsp+28h] [rbp-20h] BYREF

  *(_QWORD *)this = &CCheckDiskDialog::`vftable';
  *((_DWORD *)this + 2) = 1;
  *((_DWORD *)this + 10) = -2147418113;
  *(_QWORD *)((char *)this + 76) = 0LL;
  *(_QWORD *)((char *)this + 84) = 0LL;
  *((_DWORD *)this + 23) = 0;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 32) = 0;
  picce.dwSize = 8;
  picce.dwICC = 32;
  InitCommonControlsEx(&picce);
  return this;
}
