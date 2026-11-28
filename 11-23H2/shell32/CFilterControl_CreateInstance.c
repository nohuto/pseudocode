/*
 * XREFs of CFilterControl_CreateInstance @ 0x18028B6E0
 * Callers:
 *     ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@_N@Z @ 0x18011CC50 (-_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CFilterControl@@UEAAKXZ @ 0x180289620 (-Release@CFilterControl@@UEAAKXZ.c)
 */

__int64 __fastcall CFilterControl_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CFilterControl *v6; // rax
  CFilterControl *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CFilterControl *)operator new(0xB8uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 3) = 0LL;
    *((_QWORD *)v6 + 7) = 0LL;
    *((_QWORD *)v6 + 8) = 0LL;
    *((_QWORD *)v6 + 9) = 0LL;
    *((_QWORD *)v6 + 12) = 0LL;
    *((_QWORD *)v6 + 13) = 0LL;
    *((_QWORD *)v6 + 17) = 0LL;
    *((_DWORD *)v6 + 42) = 0;
    *(_QWORD *)v6 = &CFilterControl::`vftable'{for `IFilterControl'};
    *((_QWORD *)v6 + 1) = &CFilterControl::`vftable'{for `IListViewPopupCallback'};
    *((_QWORD *)v6 + 2) = &CFilterControl::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v6 + 8) = 1;
    v5 = QISearch(v6, &stru_1806DF2D0, a2, a3);
    CFilterControl::Release(v7);
  }
  return v5;
}
