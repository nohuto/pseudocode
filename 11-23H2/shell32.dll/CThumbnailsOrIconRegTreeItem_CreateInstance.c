/*
 * XREFs of CThumbnailsOrIconRegTreeItem_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CThumbnailsOrIconRegTreeItem_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rax
  _DWORD *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new(0x10uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[3] = 0;
    v6[2] = 1;
    *(_QWORD *)v6 = &CThumbnailsOrIconRegTreeItem::`vftable';
    v5 = ((__int64 (__fastcall *)(_DWORD *, __int64, _QWORD *))CThumbnailsOrIconRegTreeItem::`vftable')(v6, a2, a3);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
