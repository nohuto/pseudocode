/*
 * XREFs of ?OnDestroy@CFilterControl@@UEAAJXZ @ 0x180289030
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIFilterControlCallback@@@@YAXPEAPEAUIFilterControlCallback@@@Z @ 0x18028888C (--$SafeRelease@UIFilterControlCallback@@@@YAXPEAPEAUIFilterControlCallback@@@Z.c)
 *     ?_HasFilterStatesChanged@CFilterControl@@AEAAHXZ @ 0x18028A9CC (-_HasFilterStatesChanged@CFilterControl@@AEAAHXZ.c)
 */

__int64 __fastcall CFilterControl::OnDestroy(CFilterControl *this)
{
  __int64 *v1; // rdi
  __int64 v3; // rcx
  __int64 v4; // r8
  _BYTE v6[16]; // [rsp+30h] [rbp-28h] BYREF

  v1 = (__int64 *)((char *)this + 48);
  if ( *((_QWORD *)this + 6) )
  {
    if ( !*((_DWORD *)this + 31)
      && ((unsigned int)CFilterControl::_HasFilterStatesChanged((CFilterControl *)((char *)this - 8))
       || *((_DWORD *)this + 40)
       || *((_DWORD *)this + 39)) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          v3,
          &FilterControl_ApplyingFilter_Info,
          v4,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v6);
      (*(void (__fastcall **)(__int64, _QWORD, char *, _QWORD))(*(_QWORD *)*v1 + 32LL))(
        *v1,
        *((unsigned int *)this + 9),
        (char *)this + 104,
        *((unsigned int *)this + 40));
    }
    else
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v1 + 40LL))(*v1, *((unsigned int *)this + 9));
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v1 + 56LL))(*v1, *((unsigned int *)this + 9));
    SafeRelease<IFilterControlCallback>(v1);
  }
  return 0LL;
}
