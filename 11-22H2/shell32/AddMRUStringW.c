/*
 * XREFs of AddMRUStringW @ 0x18068BF9C
 * Callers:
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x18031C384 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ?_AddItem@@YAJPEAXPEBG@Z @ 0x18033FDB0 (-_AddItem@@YAJPEAXPEBG@Z.c)
 *     ?AddMRUString@CACLMRU@@UEAAJPEBG@Z @ 0x1804C0C30 (-AddMRUString@CACLMRU@@UEAAJPEBG@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18008E804 (_GetProcFromComCtl32.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall AddMRUStringW(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v2)(__int64, __int64); // rax

  v2 = (__int64 (__fastcall *)(__int64, __int64))qword_180824D80;
  if ( qword_180824D80 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180824D80, (const CHAR *)0x191);
    v2 = (__int64 (__fastcall *)(__int64, __int64))qword_180824D80;
  }
  if ( v2 )
    return v2(a1, a2);
  else
    return 0xFFFFFFFFLL;
}
