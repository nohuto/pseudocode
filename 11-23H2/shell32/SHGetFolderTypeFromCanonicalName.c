/*
 * XREFs of SHGetFolderTypeFromCanonicalName @ 0x1802974A0
 * Callers:
 *     ?GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800318B4 (-GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     GetFolderType @ 0x180296DA0 (GetFolderType.c)
 *     SHGetFolderTypeFromCanonicalName @ 0x1802974A0 (SHGetFolderTypeFromCanonicalName.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z @ 0x1802937D4 (-EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z.c)
 *     SHGetFolderTypeFromCanonicalName @ 0x1802974A0 (SHGetFolderTypeFromCanonicalName.c)
 */

__int64 __fastcall SHGetFolderTypeFromCanonicalName(const WCHAR *a1, GUID *a2)
{
  signed int Error; // ebx
  LPCWSTR *v5; // rsi
  unsigned int v6; // edi
  _QWORD v8[2]; // [rsp+20h] [rbp-58h] BYREF
  const WCHAR *v9; // [rsp+30h] [rbp-48h] BYREF
  GUID v10; // [rsp+38h] [rbp-40h]

  *a2 = FOLDERTYPEID_Invalid;
  if ( InitOnceExecuteOnce(&stru_18082A810, (PINIT_ONCE_FN)_InitFolderTypeMapping, 0LL, 0LL)
    || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    if ( g_pftdCache )
    {
      v9 = a1;
      v8[0] = _FindFolderTypeFromCanonicalNameCB;
      v8[1] = &v9;
      v10 = FOLDERTYPEID_Invalid;
      CByteHashTable::EnumCallback(
        g_pftdCache,
        (int (*)(const unsigned __int8 *, unsigned int, const unsigned __int8 *, unsigned int, void *))CStructHashTable<_GUID,IFolderTypeDescription *>::s_EnumCallback,
        v8);
      *a2 = v10;
    }
    if ( IsEqualGUID(a2, &FOLDERTYPEID_Invalid) )
    {
      Error = -2147467259;
      v5 = (LPCWSTR *)off_180708690;
      v6 = 0;
      while ( StrCmpICW(*v5, a1) )
      {
        ++v6;
        v5 += 2;
        if ( v6 >= 4 )
          return (unsigned int)Error;
      }
      return (unsigned int)SHGetFolderTypeFromCanonicalName(off_180708690[2 * v6 + 1], a2);
    }
    else
    {
      return 0;
    }
  }
  return (unsigned int)Error;
}
