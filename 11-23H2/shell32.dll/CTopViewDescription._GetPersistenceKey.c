/*
 * XREFs of ?_GetPersistenceKey@CTopViewDescription@@AEAAJPEAGI@Z
 * Callers:
 *     ?_GetPropertyBag@CTopViewDescription@@AEAAJPEBGKAEBU_GUID@@PEAPEAX@Z
 *     ?ClearUserSettings@CTopViewDescription@@UEAAJXZ
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     IsEqualGUID
 */

__int64 __fastcall CTopViewDescription::_GetPersistenceKey(CTopViewDescription *this, unsigned __int16 *a2)
{
  BOOL v4; // eax
  _BYTE v6[80]; // [rsp+30h] [rbp-B8h] BYREF
  _BYTE v7[80]; // [rsp+80h] [rbp-68h] BYREF

  v4 = IsEqualGUID((_QWORD *)this + 7, &GUID_NULL);
  SHStringFromGUIDW((__int64)this + (-(__int64)v4 & 0xFFFFFFFFFFFFFFF0uLL) + 56, (__int64)v7, 39LL);
  SHStringFromGUIDW((__int64)this + 72, (__int64)v6, 39LL);
  return StringCchPrintfW(
           a2,
           260LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes\\%s\\TopViews\\%s",
           v7,
           v6);
}
