/*
 * XREFs of ?_InsertCreateLibraryItem@CIncludeInLibrary@@AEAAJXZ
 * Callers:
 *     ?Show@CIncludeInLibrary@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 *     Shell_GetCachedImageIndexW
 */

__int64 __fastcall CIncludeInLibrary::_InsertCreateLibraryItem(CIncludeInLibrary *this)
{
  int CachedImageIndexW; // eax
  __int64 v3; // rcx
  _DWORD v5[6]; // [rsp+30h] [rbp-288h] BYREF
  WCHAR *v6; // [rsp+48h] [rbp-270h]
  int v7; // [rsp+54h] [rbp-264h]
  WCHAR Buffer[264]; // [rsp+90h] [rbp-228h] BYREF

  LoadStringW(g_hinst, 0x8714u, Buffer, 260);
  memset_0(v5, 0, 0x58uLL);
  v5[0] = 3;
  CachedImageIndexW = Shell_GetCachedImageIndexW(L"imageres.dll", -1001, 0);
  v3 = *((_QWORD *)this + 8);
  v7 = CachedImageIndexW;
  v6 = Buffer;
  return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _DWORD *))(*(_QWORD *)v3 + 32LL))(v3, 2LL, 0LL, v5);
}
