/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x180215B4C
 * Callers:
 *     ??$_Uninitialized_move@PEAV?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAV?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x180215C7C (--$_Uninitialized_move@PEAV-$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U-$default_delete@.c)
 *     ??1?$vector@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180215E44 (--1-$vector@V-$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U-$default_delete@VIIdleResource.c)
 *     ??1IdleDetector@Diagnostics@Microsoft@@QEAA@XZ @ 0x180215E8C (--1IdleDetector@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Change_array@?$vector@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXQEAV?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@2@_K1@Z @ 0x1802162B0 (-_Change_array@-$vector@V-$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U-$default_delete@VI.c)
 *     _std::vector_std::unique_ptr_Microsoft::Diagnostics::IIdleResource_std::default_delete_Microsoft::Diagnostics::IIdleResource____std::allocator_std::unique_ptr_Microsoft::Diagnostics::IIdleResource_std::default_delete_Microsoft::Diagnostics::IIdleResource_______::_Emplace_reallocate_std::unique_ptr_Microsoft::Diagnostics::IdleDiskResource_std::default_delete_Microsoft::Diagnostics::IdleDiskResource______::_1_::catch$0 @ 0x1803228A9 (_std--vector_std--unique_ptr_Microsoft--Diagnostics--IIdleResource_std--default_delete_Microsoft.c)
 * Callees:
 *     ??1?$unique_ptr@VIdleDiskResource@Diagnostics@Microsoft@@U?$default_delete@VIdleDiskResource@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180215E10 (--1-$unique_ptr@VIdleDiskResource@Diagnostics@Microsoft@@U-$default_delete@VIdleDiskResource@Dia.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::IIdleResource>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = std::unique_ptr<Microsoft::Diagnostics::IdleDiskResource>::~unique_ptr<Microsoft::Diagnostics::IdleDiskResource>(v3);
      v3 += 8LL;
    }
    while ( v3 != a2 );
  }
  return result;
}
