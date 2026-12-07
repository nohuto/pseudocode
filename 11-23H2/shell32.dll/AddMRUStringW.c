/*
 * XREFs of AddMRUStringW
 * Callers:
 *     ?_AddItem@@YAJPEAXPEBG@Z
 *     ?AddMRUString@CACLMRU@@UEAAJPEBG@Z
 *     ?OKPushed@CRunDlg@@AEAAHXZ
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_xfg_dispatch_icall_nop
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
  {
    return v2(a1, a2);
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}
