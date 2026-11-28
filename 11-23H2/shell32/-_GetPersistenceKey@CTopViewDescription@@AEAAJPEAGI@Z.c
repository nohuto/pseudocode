/*
 * XREFs of ?_GetPersistenceKey@CTopViewDescription@@AEAAJPEAGI@Z @ 0x180055ED4
 * Callers:
 *     ?_GetPropertyBag@CTopViewDescription@@AEAAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180055DF0 (-_GetPropertyBag@CTopViewDescription@@AEAAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ClearUserSettings@CTopViewDescription@@UEAAJXZ @ 0x180293720 (-ClearUserSettings@CTopViewDescription@@UEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall CTopViewDescription::_GetPersistenceKey(CTopViewDescription *this, unsigned __int16 *a2)
{
  int v4; // eax
  _BYTE v6[80]; // [rsp+30h] [rbp-B8h] BYREF
  _BYTE v7[80]; // [rsp+80h] [rbp-68h] BYREF

  v4 = IsEqualGUID((const GUID *)((char *)this + 56), &GUID_NULL);
  SHStringFromGUIDW((char *)this + (-(__int64)(v4 != 0) & 0xFFFFFFFFFFFFFFF0uLL) + 56, v7, 39LL);
  SHStringFromGUIDW((char *)this + 72, v6, 39LL);
  return StringCchPrintfW(
           a2,
           0x104uLL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes\\%s\\TopViews\\%s",
           v7,
           v6);
}
