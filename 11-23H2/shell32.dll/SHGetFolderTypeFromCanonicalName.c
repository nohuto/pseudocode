/*
 * XREFs of SHGetFolderTypeFromCanonicalName
 * Callers:
 *     ?GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     GetFolderType
 *     SHGetFolderTypeFromCanonicalName
 * Callees:
 *     ?EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z
 *     __security_check_cookie
 *     IsEqualGUID
 *     ResultFromKnownLastError
 *     SHGetFolderTypeFromCanonicalName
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
  if ( InitOnceExecuteOnce(&stru_18082A810, _InitFolderTypeMapping, 0LL, 0LL)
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
        {
          return (unsigned int)Error;
        }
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
