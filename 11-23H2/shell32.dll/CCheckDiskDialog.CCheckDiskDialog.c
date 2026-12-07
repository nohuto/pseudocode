/*
 * XREFs of ??0CCheckDiskDialog@@AEAA@XZ
 * Callers:
 *     ?CreateInstance@CCheckDiskDialog@@SAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     __security_check_cookie
 *     InitCommonControlsEx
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
