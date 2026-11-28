/*
 * XREFs of ??1CACLMRU@@AEAA@XZ @ 0x180171680
 * Callers:
 *     ?Release@CACLMRU@@UEAAKXZ @ 0x1801716F0 (-Release@CACLMRU@@UEAAKXZ.c)
 * Callees:
 *     FreeMRUList @ 0x1805DEAB8 (FreeMRUList.c)
 */

void __fastcall CACLMRU::~CACLMRU(CACLMRU *this)
{
  HKEY v2; // rcx

  *(_QWORD *)this = &CACLMRU::`vftable'{for `IEnumString'};
  *((_QWORD *)this + 1) = &CACLMRU::`vftable'{for `IACList'};
  *((_QWORD *)this + 2) = &CACLMRU::`vftable'{for `IShellACLCustomMRU'};
  *((_QWORD *)this + 3) = &CACLMRU::`vftable'{for `IShellACLCustomMRU2'};
  v2 = (HKEY)*((_QWORD *)this + 5);
  if ( v2 )
    RegCloseKey(v2);
  if ( *((_QWORD *)this + 8) )
    FreeMRUList();
}
