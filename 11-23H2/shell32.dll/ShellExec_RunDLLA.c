/*
 * XREFs of ShellExec_RunDLLA
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z
 *     ?Reset@ShStrW@@QEAAXXZ
 *     __security_check_cookie
 *     ShellExec_RunDLLW
 */

// Hidden C++ exception states: #wind=1
void __fastcall ShellExec_RunDLLA(HWND a1, __int64 a2, const CHAR *a3, int a4)
{
  _WORD v8[68]; // [rsp+20h] [rbp-D8h] BYREF
  PWSTR v9; // [rsp+A8h] [rbp-50h]
  int v10; // [rsp+B0h] [rbp-48h]

  v8[0] = 0;
  v9 = v8;
  v10 = 65;
  ShStrW::Reset((ShStrW *)v8);
  if ( (int)ShStrW::_SetStr((ShStrW *)v8, a3) >= 0 )
  {
    ShellExec_RunDLLW(a1, a2, v9, a4);
  }
  ShStrW::Reset((ShStrW *)v8);
}
