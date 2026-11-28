/*
 * XREFs of ??0CBitBucketEnum@@QEAA@PEAVCBitBucket@@PEAUIRecycleBinManager@@K@Z @ 0x18038A7C4
 * Callers:
 *     ?EnumObjects@CBitBucket@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18038BB50 (-EnumObjects@CBitBucket@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
CBitBucketEnum *__fastcall CBitBucketEnum::CBitBucketEnum(
        CBitBucketEnum *this,
        struct CBitBucket *a2,
        struct IRecycleBinManager *a3,
        int a4)
{
  *(_QWORD *)this = &CBitBucketEnum::`vftable';
  *((_DWORD *)this + 2) = 1;
  *((_QWORD *)this + 2) = a2;
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 9) = a4;
  *((_QWORD *)this + 5) = a3;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 20);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 8LL))(*((_QWORD *)this + 5));
  return this;
}
