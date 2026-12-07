/*
 * XREFs of EnumMRUListW
 * Callers:
 *     ?_AddItem@@YAJPEAXPEBG@Z
 *     ?Initialize@CACLMRU@@UEAAJPEBGK@Z
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z
 *     ?Next@CACLMRU@@UEAAJKPEAPEAGPEAK@Z
 *     ?Next@CMRUEnumHandlers@@QEAAHXZ
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall EnumMRUListW(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  __int64 (__fastcall *v4)(__int64, _QWORD, __int64, _QWORD); // rax

  v4 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))qword_180824DB8;
  if ( qword_180824DB8 == -1 )
  {
    GetProcFromComCtl32(&qword_180824DB8, (const CHAR *)0x193);
    v4 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))qword_180824DB8;
  }
  if ( v4 )
  {
    return v4(a1, a2, a3, a4);
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}
