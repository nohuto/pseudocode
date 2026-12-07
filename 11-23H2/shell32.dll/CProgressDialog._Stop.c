/*
 * XREFs of ?_Stop@CProgressDialog@@AEAAJXZ
 * Callers:
 *     ?Stop@CProgressDialog@@UEAAJXZ
 *     ?StopProgressDialog@CProgressDialog@@UEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z
 */

__int64 __fastcall CProgressDialog::_Stop(CProgressDialog *this)
{
  HWND v2; // rcx

  SafeRelease<IShellItem>((__int64 *)this + 34);
  SafeRelease<IShellItem>((__int64 *)this + 35);
  SafeRelease<IShellItem>((__int64 *)this + 36);
  v2 = (HWND)*((_QWORD *)this + 13);
  *((_DWORD *)this + 30) = 1;
  SendMessageW(v2, 0x8001u, 0LL, 0LL);
  *((_QWORD *)this + 13) = 0LL;
  return 0LL;
}
