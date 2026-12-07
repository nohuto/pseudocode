/*
 * XREFs of ?GetDataFlow@CAudioStream@@UEAA?AW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

_BOOL8 __fastcall CAudioStream::GetDataFlow(CAudioStream *this)
{
  return (*(unsigned __int8 (__fastcall **)(char *))(*((_QWORD *)this - 1) + 64LL))((char *)this - 8) != 0;
}
