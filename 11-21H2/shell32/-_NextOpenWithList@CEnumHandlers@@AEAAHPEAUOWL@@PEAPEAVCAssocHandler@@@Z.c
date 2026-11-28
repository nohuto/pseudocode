/*
 * XREFs of ?_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z @ 0x1802EE148
 * Callers:
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x1802EABC0 (-Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?IsProgIdEnabled@DynamicProgIdHelpers@@YA_NAEBV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@PEBG@Z @ 0x1802EA3F0 (-IsProgIdEnabled@DynamicProgIdHelpers@@YA_NAEBV-$ComPtr@UIDynamicProgIdManager@FileAssociations@.c)
 *     ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x1802ED4F8 (-_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 */

_BOOL8 __fastcall CEnumHandlers::_NextOpenWithList(CEnumHandlers *this, struct OWL *a2, struct CAssocHandler **a3)
{
  HKEY v4; // rax
  BOOL v5; // edi
  bool v8; // zf
  LSTATUS v9; // eax
  unsigned int v10; // r8d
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
      v9 = RegEnumKeyExW(v4, *((_DWORD *)a2 + 2), ValueName, cchValueName, 0LL, 0LL, 0LL, 0LL);
    else
      v9 = RegEnumValueW(v4, *((_DWORD *)a2 + 2), ValueName, cchValueName, 0LL, 0LL, 0LL, 0LL);
    if ( v9 )
    {
      RegCloseKey(*(HKEY *)a2);
      *(_QWORD *)a2 = 0LL;
      return v5;
    }
    ++*((_DWORD *)a2 + 2);
    if ( *((_DWORD *)a2 + 3) != 64 || DynamicProgIdHelpers::IsProgIdEnabled((__int64 *)this + 110, ValueName, v10) )
      v5 = (int)_CreateAssocHandler(*((_DWORD *)a2 + 3), *((const unsigned __int16 **)this + 2), ValueName, a3) >= 0;
    v4 = *(HKEY *)a2;
  }
  return v5;
}
