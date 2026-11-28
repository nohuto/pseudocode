/*
 * XREFs of CRemovePropertiesDropTarget_CreateInstance @ 0x1803A7290
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CRemovePropertiesDropTarget@@UEAAKXZ @ 0x1803A4CA0 (-Release@CRemovePropertiesDropTarget@@UEAAKXZ.c)
 */

__int64 __fastcall CRemovePropertiesDropTarget_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CRemovePropertiesDropTarget *v6; // rax
  CRemovePropertiesDropTarget *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CRemovePropertiesDropTarget *)operator new(0x20uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 1) = 0LL;
    *((_DWORD *)v6 + 6) = 1;
    *(_QWORD *)v6 = &CRemovePropertiesDropTarget::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v6 + 2) = &CRemovePropertiesDropTarget::`vftable'{for `IDropTarget'};
    v5 = QISearch(v6, &stru_18062EED0, a2, a3);
    CRemovePropertiesDropTarget::Release(v7);
  }
  return v5;
}
