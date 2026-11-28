/*
 * XREFs of ??1CDefaultProgramsMatches@@QEAA@XZ @ 0x1802E79F4
 * Callers:
 *     _CEnumHandlers::CEnumHandlers_::_1_::dtor$1 @ 0x1802E76B9 (_CEnumHandlers--CEnumHandlers_--_1_--dtor$1.c)
 *     _CEnumHandlers::CEnumHandlers_::_1_::dtor$2 @ 0x1802E76C9 (_CEnumHandlers--CEnumHandlers_--_1_--dtor$2.c)
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x1802E7A54 (--1CEnumHandlers@@AEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CDefaultProgramsMatches::~CDefaultProgramsMatches(LPVOID *this)
{
  HKEY v2; // rcx

  CoTaskMemFree(*this);
  CoTaskMemFree(this[1]);
  CoTaskMemFree(this[2]);
  v2 = (HKEY)this[5];
  if ( v2 )
  {
    RegCloseKey(v2);
    this[5] = 0LL;
  }
}
