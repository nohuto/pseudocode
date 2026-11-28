/*
 * XREFs of ?Reset@ShStrW@@QEAAXXZ @ 0x1801DAEE0
 * Callers:
 *     ??1ShStrW@@QEAA@XZ @ 0x1800F8BB8 (--1ShStrW@@QEAA@XZ.c)
 *     ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z @ 0x1800FE430 (-SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x1801DAF20 (-SetSize@ShStrW@@QEAAJK@Z.c)
 * Callees:
 *     LocalFree_0 @ 0x1800104C2 (LocalFree_0.c)
 */

void __fastcall ShStrW::Reset(ShStrW *this)
{
  ShStrW *v2; // rcx

  v2 = (ShStrW *)*((_QWORD *)this + 17);
  if ( v2 != this )
    LocalFree_0(v2);
  *((_QWORD *)this + 17) = this;
  *(_WORD *)this = 0;
  *((_DWORD *)this + 36) = 65;
}
