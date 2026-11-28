/*
 * XREFs of ShellExec_RunDLLA @ 0x180277670
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1801DBAA8 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ShellExec_RunDLLW @ 0x180277720 (ShellExec_RunDLLW.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1806434F4 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ShellExec_RunDLLA(__int64 a1, __int64 a2, const CHAR *a3, unsigned int a4)
{
  unsigned int v8; // r8d
  _WORD v9[68]; // [rsp+20h] [rbp-D8h] BYREF
  _WORD *v10; // [rsp+A8h] [rbp-50h]
  int v11; // [rsp+B0h] [rbp-48h]

  v9[0] = 0;
  v10 = v9;
  v11 = 65;
  ShStrW::Reset((ShStrW *)v9);
  if ( (int)ShStrW::_SetStr((ShStrW *)v9, a3, v8) >= 0 )
    ShellExec_RunDLLW(a1, a2, v10, a4);
  ShStrW::Reset((ShStrW *)v9);
}
