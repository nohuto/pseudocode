/*
 * XREFs of ?Reset@ShStrA@@QEAAXXZ
 * Callers:
 *     ??1ShStrA@@QEAA@XZ
 *     ?SetSize@ShStrA@@QEAAJK@Z
 *     ?WowCreateProcess@CShellExecute@@UEAAJPEBGH0@Z
 * Callees:
 *     <none>
 */

void __fastcall ShStrA::Reset(ShStrA *this)
{
  ShStrA *v2; // rcx

  v2 = (ShStrA *)*((_QWORD *)this + 9);
  if ( v2 != this )
  {
    LocalFree(v2);
  }
  *(_BYTE *)this = 0;
  *((_QWORD *)this + 9) = this;
  *((_DWORD *)this + 20) = 65;
}
