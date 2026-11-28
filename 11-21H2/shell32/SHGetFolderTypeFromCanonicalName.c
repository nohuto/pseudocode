/*
 * XREFs of SHGetFolderTypeFromCanonicalName @ 0x18004E6D0
 * Callers:
 *     ?GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18004DAA8 (-GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     SHGetFolderTypeFromCanonicalName @ 0x18004E6D0 (SHGetFolderTypeFromCanonicalName.c)
 *     GetFolderType @ 0x18025472C (GetFolderType.c)
 * Callees:
 *     ?EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z @ 0x18001E87C (-EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z.c)
 *     SHGetFolderTypeFromCanonicalName @ 0x18004E6D0 (SHGetFolderTypeFromCanonicalName.c)
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall SHGetFolderTypeFromCanonicalName(const WCHAR *a1, GUID *a2)
{
  __int64 v4; // rax
  int Error; // ebx
  LPCWSTR *v7; // r14
  unsigned int v8; // edi
  _QWORD v9[2]; // [rsp+20h] [rbp-58h] BYREF
  const WCHAR *v10; // [rsp+30h] [rbp-48h] BYREF
  GUID v11; // [rsp+38h] [rbp-40h]

  *a2 = FOLDERTYPEID_Invalid;
  if ( InitOnceExecuteOnce(&stru_1807581F8, (PINIT_ONCE_FN)_InitFolderTypeMapping, 0LL, 0LL)
    || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    if ( g_pftdCache )
    {
      v10 = a1;
      v9[0] = _FindFolderTypeFromCanonicalNameCB;
      v9[1] = &v10;
      v11 = FOLDERTYPEID_Invalid;
      CByteHashTable::EnumCallback(
        g_pftdCache,
        (int (*)(const unsigned __int8 *, unsigned int, const unsigned __int8 *, unsigned int, void *))CStructHashTable<_GUID,IFolderTypeDescription *>::s_EnumCallback,
        v9);
      *a2 = v11;
    }
    v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&FOLDERTYPEID_Invalid.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 )
      v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)FOLDERTYPEID_Invalid.Data4;
    if ( v4 )
    {
      return 0;
    }
    else
    {
      Error = -2147467259;
      v7 = (LPCWSTR *)off_1806549E0;
      v8 = 0;
      while ( StrCmpICW(*v7, a1) )
      {
        ++v8;
        v7 += 2;
        if ( v8 >= 4 )
          return (unsigned int)Error;
      }
      return (unsigned int)SHGetFolderTypeFromCanonicalName(off_1806549E0[2 * v8 + 1], a2);
    }
  }
  return (unsigned int)Error;
}
