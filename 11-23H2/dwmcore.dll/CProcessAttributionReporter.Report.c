/*
 * XREFs of ?Report@CProcessAttributionReporter@@QEAAXXZ
 * Callers:
 *     ?ProcessFrame@CPartitionVerticalBlankScheduler@@QEAAXXZ
 * Callees:
 *     ?EnumerateChangedProcessAttributions@CProcessAttributionManager@@AEAAXAEAVCProcessAttributionObserver@@PEAXV?$function@$$A6AXPEAXK_KPEBGW4ProcessAttributionFlags@@AEBUProcessAttributionResourceCounters@@@Z@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0qQR0qQR2qQR4qQR6qQR8_EventWriteTransfer
 *     std::_Func_impl_no_alloc__lambda_b496c46762585f0fe68863cd1dbbffab__void_void___unsigned_long_unsigned___int64_unsigned_short_const___enum_ProcessAttributionFlags_ProcessAttributionResourceCounters_const_&_::_Copy
 */

void __fastcall CProcessAttributionReporter::Report(CProcessAttributionReporter *this)
{
  __int64 v1; // rdi
  CProcessAttributionManager::Record ***v3; // rbx
  _QWORD *v4; // rdx
  _QWORD v5[7]; // [rsp+60h] [rbp-88h] BYREF
  _QWORD *v6; // [rsp+98h] [rbp-50h]
  __int64 v7[7]; // [rsp+A0h] [rbp-48h] BYREF
  _QWORD *v8; // [rsp+D8h] [rbp-10h]

  v1 = *((_QWORD *)this + 15);
  v8 = 0LL;
  v5[0] = off_1802CE268;
  v6 = v5;
  v3 = *(CProcessAttributionManager::Record ****)(v1 + 8);
  v8 = std::_Func_impl_no_alloc__lambda_b496c46762585f0fe68863cd1dbbffab__void_void___unsigned_long_unsigned___int64_unsigned_short_const___enum_ProcessAttributionFlags_ProcessAttributionResourceCounters_const___::_Copy(
         (__int64)v5,
         v7);
  CProcessAttributionManager::EnumerateChangedProcessAttributions(v3, v1, (__int64)this, v7);
  if ( v6 )
  {
    v4 = v5;
    LOBYTE(v4) = v6 != v5;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v6 + 32LL))(v6, v4);
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20000) != 0 )
  {
    McTemplateU0qQR0qQR2qQR4qQR6qQR8_EventWriteTransfer(
      (__int64)(*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) >> 2,
      (__int64)(*((_QWORD *)this + 7) - *((_QWORD *)this + 6)) >> 2,
      (unsigned int)((__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 2),
      *(_QWORD *)this,
      (__int64)(*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) >> 2,
      *((_QWORD *)this + 3),
      (__int64)(*((_QWORD *)this + 7) - *((_QWORD *)this + 6)) >> 2,
      *((_QWORD *)this + 6),
      (__int64)(*((_QWORD *)this + 10) - *((_QWORD *)this + 9)) >> 2,
      *((_QWORD *)this + 9),
      (__int64)(*((_QWORD *)this + 13) - *((_QWORD *)this + 12)) >> 2,
      *((_QWORD *)this + 12));
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20000) != 0 )
    {
      *((_QWORD *)this + 1) = *(_QWORD *)this;
      *((_QWORD *)this + 4) = *((_QWORD *)this + 3);
      *((_QWORD *)this + 7) = *((_QWORD *)this + 6);
      *((_QWORD *)this + 10) = *((_QWORD *)this + 9);
      *((_QWORD *)this + 13) = *((_QWORD *)this + 12);
    }
  }
}
