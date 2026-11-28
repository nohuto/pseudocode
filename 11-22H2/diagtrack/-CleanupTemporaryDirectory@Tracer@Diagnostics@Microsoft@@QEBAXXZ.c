/*
 * XREFs of ?CleanupTemporaryDirectory@Tracer@Diagnostics@Microsoft@@QEBAXXZ @ 0x180086EDC
 * Callers:
 *     ?TryCleanupTemporaryDirectory@TraceSlot@Diagnostics@Microsoft@@QEBAXXZ @ 0x18026CE60 (-TryCleanupTemporaryDirectory@TraceSlot@Diagnostics@Microsoft@@QEBAXXZ.c)
 * Callees:
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180086FC0 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::Tracer::CleanupTemporaryDirectory(Microsoft::Diagnostics::Tracer *this)
{
  _QWORD *v1; // rcx
  __int64 v2; // rax
  _QWORD *v3; // rdx
  _QWORD v4[2]; // [rsp+20h] [rbp-69h] BYREF
  _QWORD v5[2]; // [rsp+30h] [rbp-59h] BYREF
  _BYTE v6[80]; // [rsp+40h] [rbp-49h] BYREF
  _QWORD v7[7]; // [rsp+90h] [rbp+7h] BYREF
  _QWORD *v8; // [rsp+C8h] [rbp+3Fh]

  v7[0] = off_180372F18;
  v8 = v7;
  v6[64] = 0;
  v4[0] = L"*.*";
  v4[1] = 3LL;
  v1 = (_QWORD *)((char *)this + 128);
  if ( v1[3] >= 8uLL )
    v1 = (_QWORD *)*v1;
  v5[0] = v1;
  v2 = -1LL;
  do
    ++v2;
  while ( *((_WORD *)v1 + v2) );
  v5[1] = v2;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(v5, v4, v7, v6);
  if ( v8 )
  {
    v3 = v7;
    LOBYTE(v3) = v8 != v7;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v8 + 32LL))(v8, v3);
  }
}
