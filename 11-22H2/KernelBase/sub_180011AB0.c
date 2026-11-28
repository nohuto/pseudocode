/*
 * XREFs of sub_180011AB0 @ 0x180011AB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180011B28 @ 0x180011B28 (sub_180011B28.c)
 *     GetProcAddress @ 0x180011E40 (GetProcAddress.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180011AB0(__int64 a1, __int64 a2)
{
  FARPROC RtlDisownModuleHeapAllocation; // rax
  unsigned int v3; // ebx
  HMODULE v7; // rax

  RtlDisownModuleHeapAllocation = (FARPROC)qword_1803835B8;
  v3 = 0;
  if ( qword_1803835B8 )
    return ((unsigned int (__fastcall *)(__int64, __int64))RtlDisownModuleHeapAllocation)(a1, a2);
  v7 = (HMODULE)sub_180011B28();
  RtlDisownModuleHeapAllocation = GetProcAddress(v7, "RtlDisownModuleHeapAllocation");
  qword_1803835B8 = (__int64)RtlDisownModuleHeapAllocation;
  if ( RtlDisownModuleHeapAllocation )
    return ((unsigned int (__fastcall *)(__int64, __int64))RtlDisownModuleHeapAllocation)(a1, a2);
  return v3;
}
