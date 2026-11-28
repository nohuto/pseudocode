/*
 * XREFs of ??1?$unique_ptr@VIdleDiskResource@Diagnostics@Microsoft@@U?$default_delete@VIdleDiskResource@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180215E10
 * Callers:
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x180215B4C (--$_Destroy_range@V-$allocator@V-$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U-$default_de.c)
 *     ??0IdleDetector@Diagnostics@Microsoft@@QEAA@XZ @ 0x180215CBC (--0IdleDetector@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::IdleDetector::IdleDetector_::_1_::dtor$6 @ 0x18032293B (_Microsoft--Diagnostics--IdleDetector--IdleDetector_--_1_--dtor$6.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::IdleDiskResource>::~unique_ptr<Microsoft::Diagnostics::IdleDiskResource>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (**v1)(v1, 1LL);
  return result;
}
