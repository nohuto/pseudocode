/*
 * XREFs of ?Release@CStringData@ATL@@QEAAXXZ
 * Callers:
 *     ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 *     ??1CSid@ATL@@UEAA@XZ
 *     ?Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z
 *     ?Empty@?$CSimpleStringT@G$0A@@ATL@@QEAAXXZ
 *     ?LoadAccount@CSid@ATL@@QEAA_NPEBU_SID@@PEBG@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall ATL::CStringData::Release(ATL::CStringData *this)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 4, 0xFFFFFFFF) <= 1 )
  {
    (*(void (__fastcall **)(_QWORD, ATL::CStringData *))(**(_QWORD **)this + 8LL))(*(_QWORD *)this, this);
  }
}
