/*
 * XREFs of ?EnumObjects@CCommandFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180445DB0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@?$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ @ 0x180163AC0 (-Release@-$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ.c)
 */

__int64 __fastcall CCommandFolder::EnumObjects(CCommandFolder *this, HWND a2, int a3, struct IEnumIDList **a4)
{
  _DWORD *v7; // rax
  _DWORD *v8; // rbx
  unsigned int v9; // edi

  *a4 = 0LL;
  v7 = operator new(0x30uLL);
  v8 = v7;
  if ( v7 )
  {
    v7[3] = 0;
    v7[2] = 1;
    *((_QWORD *)v7 + 3) = 0LL;
    *(_QWORD *)v7 = &CCommandFolderEnum::`vftable'{for `CEnumAny<IEnumIDList,_ITEMID_CHILD *>'};
    *((_QWORD *)v7 + 2) = &CCommandFolderEnum::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v7 + 4) = this;
    v7[11] = a3;
    _InterlockedIncrement((volatile signed __int32 *)this + 14);
    v9 = QISearch(
           v7,
           &`CCommandFolderEnum::QueryInterface'::`2'::qit,
           &GUID_000214f2_0000_0000_c000_000000000046,
           (void **)a4);
    CEnumAny<IEnumUICommand,IUICommand *>::Release(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
