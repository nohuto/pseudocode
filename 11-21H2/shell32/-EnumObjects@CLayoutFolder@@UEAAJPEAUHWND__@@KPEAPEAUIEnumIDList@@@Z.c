/*
 * XREFs of ?EnumObjects@CLayoutFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1803661F0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CLayoutFolderEnum@@UEAAKXZ @ 0x1803679F0 (-Release@CLayoutFolderEnum@@UEAAKXZ.c)
 */

__int64 __fastcall CLayoutFolder::EnumObjects(CLayoutFolder *this, HWND a2, __int64 a3, struct IEnumIDList **a4)
{
  CLayoutFolderEnum *v6; // rax
  CLayoutFolderEnum *v7; // rbx
  unsigned int v8; // edi

  v6 = (CLayoutFolderEnum *)operator new(0x28uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 2) = 0LL;
    *(_QWORD *)v6 = &CLayoutFolderEnum::`vftable'{for `IEnumIDList'};
    *((_QWORD *)v6 + 1) = &CLayoutFolderEnum::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v6 + 4) = (char *)this - 40;
    *((_DWORD *)v6 + 6) = 1;
    _InterlockedIncrement((volatile signed __int32 *)this + 12);
    v8 = QISearch(v6, &stru_18062E850, &GUID_000214f2_0000_0000_c000_000000000046, (void **)a4);
    CLayoutFolderEnum::Release(v7);
  }
  else
  {
    *a4 = 0LL;
    return (unsigned int)-2147024882;
  }
  return v8;
}
