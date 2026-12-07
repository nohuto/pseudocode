/*
 * XREFs of ??_M@YAXPEAX_K1P6AX0@Z@Z
 * Callers:
 *     ??1ApplicationSpecificEndpointInfo@@UEAA@XZ
 *     ??1CStreamClassPolicyGains@@QEAA@XZ
 *     _ApplicationSpecificEndpointInfo::ApplicationSpecificEndpointInfo_::_1_::dtor$5
 *     _CStreamClassPolicyGains::CStreamClassPolicyGains_::_1_::dtor$1
 * Callees:
 *     ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall `eh vector destructor iterator'(char *a1, __int64 a2, __int64 a3, void (*a4)(void *))
{
  __int64 v4; // rbx
  char *i; // rdi

  v4 = a3;
  for ( i = &a1[a3 * a2]; v4--; _guard_xfg_dispatch_icall_fptr((__int64)i) )
  {
    i -= a2;
  }
}
