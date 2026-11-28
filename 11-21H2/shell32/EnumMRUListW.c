/*
 * XREFs of EnumMRUListW @ 0x1805DE930
 * Callers:
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1802C2120 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?Next@CMRUEnumHandlers@@QEAAHXZ @ 0x1802EAF30 (-Next@CMRUEnumHandlers@@QEAAHXZ.c)
 *     ?_AddItem@@YAJPEAXPEBG@Z @ 0x1802ED210 (-_AddItem@@YAJPEAXPEBG@Z.c)
 *     ?Initialize@CACLMRU@@UEAAJPEBGK@Z @ 0x18043A180 (-Initialize@CACLMRU@@UEAAJPEBGK@Z.c)
 *     ?Next@CACLMRU@@UEAAJKPEAPEAGPEAK@Z @ 0x18043A2D0 (-Next@CACLMRU@@UEAAJKPEAPEAGPEAK@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BF8D8 (_GetProcFromComCtl32.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall EnumMRUListW(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  __int64 (__fastcall *v4)(__int64, _QWORD, __int64, _QWORD); // rax

  v4 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))qword_180755D60;
  if ( qword_180755D60 == -1 )
  {
    GetProcFromComCtl32(&qword_180755D60, (const CHAR *)0x193);
    v4 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))qword_180755D60;
  }
  if ( v4 )
    return v4(a1, a2, a3, a4);
  else
    return 0xFFFFFFFFLL;
}
