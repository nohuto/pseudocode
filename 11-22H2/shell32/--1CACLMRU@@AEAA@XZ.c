/*
 * XREFs of ??1CACLMRU@@AEAA@XZ @ 0x1801CA0E0
 * Callers:
 *     ?Release@CACLMRU@@UEAAKXZ @ 0x1801CA220 (-Release@CACLMRU@@UEAAKXZ.c)
 * Callees:
 *     FreeMRUList @ 0x1801E008C (FreeMRUList.c)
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
