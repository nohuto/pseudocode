/*
 * XREFs of CCommonPlacesFolder_CreateInstance @ 0x180365300
 * Callers:
 *     SHELL32_CCommonPlacesFolder_CreateInstance @ 0x1803148E0 (SHELL32_CCommonPlacesFolder_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CCommonPlaceFolder@@QEAA@XZ @ 0x180361CDC (--0CCommonPlaceFolder@@QEAA@XZ.c)
 */

__int64 __fastcall CCommonPlacesFolder_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // ebx
  CCommonPlaceFolder *v6; // rax
  CCommonPlaceFolder *v7; // rax
  CCommonPlaceFolder *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CCommonPlaceFolder *)operator new(0xA8uLL);
  if ( v6 )
  {
    v7 = CCommonPlaceFolder::CCommonPlaceFolder(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = (***((__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))v7 + 3))(*((_QWORD *)v7 + 3), a2, a3);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v8 + 3) + 16LL))(*((_QWORD *)v8 + 3));
    }
  }
  return v5;
}
