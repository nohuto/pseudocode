/*
 * XREFs of AddMRUStringW @ 0x18068B55C
 * Callers:
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x18031BB94 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ?_AddItem@@YAJPEAXPEBG@Z @ 0x18033F5C0 (-_AddItem@@YAJPEAXPEBG@Z.c)
 *     ?AddMRUString@CACLMRU@@UEAAJPEBG@Z @ 0x1804C05A0 (-AddMRUString@CACLMRU@@UEAAJPEBG@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800CA228 (_GetProcFromComCtl32.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall AddMRUStringW(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v2)(__int64, __int64); // rax

  v2 = (__int64 (__fastcall *)(__int64, __int64))qword_180824DD0;
  if ( qword_180824DD0 == -1 )
  {
    GetProcFromComCtl32(&qword_180824DD0, (const CHAR *)0x191);
    v2 = (__int64 (__fastcall *)(__int64, __int64))qword_180824DD0;
  }
  if ( v2 )
    return v2(a1, a2);
  else
    return 0xFFFFFFFFLL;
}
