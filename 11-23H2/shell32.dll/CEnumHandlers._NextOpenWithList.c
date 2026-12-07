/*
 * XREFs of ?_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z
 * Callers:
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z
 * Callees:
 *     ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z
 *     ?IsProgIdEnabled@DynamicProgIdHelpers@@YA_NAEBV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@PEBG@Z
 *     __security_check_cookie
 */

_BOOL8 __fastcall CEnumHandlers::_NextOpenWithList(CEnumHandlers *this, struct OWL *a2, struct CAssocHandler **a3)
{
  HKEY v4; // rax
  BOOL v5; // edi
  bool v8; // zf
  LSTATUS v9; // eax
  DWORD cchValueName[4]; // [rsp+40h] [rbp-248h] BYREF
  WCHAR ValueName[264]; // [rsp+50h] [rbp-238h] BYREF

  *a3 = 0LL;
  v4 = *(HKEY *)a2;
  v5 = 0;
  while ( v4 && !v5 )
  {
    v8 = *((_DWORD *)a2 + 3) == 128;
    cchValueName[0] = 260;
    if ( v8 || *((_DWORD *)a2 + 3) == 16 )
    {
      v9 = RegEnumKeyExW(v4, *((_DWORD *)a2 + 2), ValueName, cchValueName, 0LL, 0LL, 0LL, 0LL);
    }
    else
    {
      v9 = RegEnumValueW(v4, *((_DWORD *)a2 + 2), ValueName, cchValueName, 0LL, 0LL, 0LL, 0LL);
    }
    if ( v9 )
    {
      RegCloseKey(*(HKEY *)a2);
      *(_QWORD *)a2 = 0LL;
    }
    else
    {
      ++*((_DWORD *)a2 + 2);
      if ( *((_DWORD *)a2 + 3) != 64 || DynamicProgIdHelpers::IsProgIdEnabled((__int64 *)this + 110, ValueName) )
      {
        v5 = (int)_CreateAssocHandler(*((_DWORD *)a2 + 3), *((const unsigned __int16 **)this + 2), ValueName, a3) >= 0;
      }
    }
    v4 = *(HKEY *)a2;
  }
  return v5;
}
