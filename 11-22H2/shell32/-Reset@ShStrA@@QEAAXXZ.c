/*
 * XREFs of ?Reset@ShStrA@@QEAAXXZ @ 0x180656A9C
 * Callers:
 *     ??1ShStrA@@QEAA@XZ @ 0x1802722BC (--1ShStrA@@QEAA@XZ.c)
 *     ?WowCreateProcess@CShellExecute@@UEAAJPEBGH0@Z @ 0x1802764D0 (-WowCreateProcess@CShellExecute@@UEAAJPEBGH0@Z.c)
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x180656AD8 (-SetSize@ShStrA@@QEAAJK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ShStrA::Reset(ShStrA *this)
{
  ShStrA *v2; // rcx

  v2 = (ShStrA *)*((_QWORD *)this + 9);
  if ( v2 != this )
    LocalFree(v2);
  *(_BYTE *)this = 0;
  *((_QWORD *)this + 9) = this;
  *((_DWORD *)this + 20) = 65;
}
