/*
 * XREFs of ??$SafeRelease@UICancelMethodCalls@@@@YAXPEAPEAUICancelMethodCalls@@@Z @ 0x18042C2B8
 * Callers:
 *     ??1CShellUrl@@AEAA@XZ @ 0x18042C328 (--1CShellUrl@@AEAA@XZ.c)
 *     ??1CACLIShellFolder@@AEAA@XZ @ 0x1804403DC (--1CACLIShellFolder@@AEAA@XZ.c)
 *     ??1CACLMulti@@IEAA@XZ @ 0x180483DE0 (--1CACLMulti@@IEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<ICancelMethodCalls>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
