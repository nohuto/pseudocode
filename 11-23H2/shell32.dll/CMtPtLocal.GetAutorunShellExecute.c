/*
 * XREFs of ?GetAutorunShellExecute@CMtPtLocal@@QEAAJPEAGK@Z
 * Callers:
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CMtPtLocal::GetAutorunShellExecute(CMtPtLocal *this, unsigned __int16 *a2)
{
  __int64 v2; // rax
  int v4; // [rsp+30h] [rbp-18h] BYREF

  v2 = *(_QWORD *)this;
  v4 = 520;
  return (*(unsigned int (__fastcall **)(CMtPtLocal *, const unsigned __int16 *, const WCHAR *, unsigned __int16 *, int *))(v2 + 88))(
           this,
           L"shell\\AutoRun",
           L"ShellExecute",
           a2,
           &v4) == 0
       ? 0x80004005
       : 0;
}
