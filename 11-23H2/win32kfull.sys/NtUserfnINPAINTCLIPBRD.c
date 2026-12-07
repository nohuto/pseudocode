/*
 * XREFs of NtUserfnINPAINTCLIPBRD
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     memset_0
 */

__int64 __fastcall NtUserfnINPAINTCLIPBRD(__int64 a1, unsigned int a2, __int64 a3, ULONG64 a4, __int64 a5, char a6)
{
  _OWORD v11[4]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v12; // [rsp+80h] [rbp-48h]

  memset_0(v11, 0, 0x48uLL);
  PtiCurrentShared();
  if ( a4 >= MmUserProbeAddress )
  {
    a4 = MmUserProbeAddress;
  }
  v11[0] = *(_OWORD *)a4;
  v11[1] = *(_OWORD *)(a4 + 16);
  v11[2] = *(_OWORD *)(a4 + 32);
  v11[3] = *(_OWORD *)(a4 + 48);
  v12 = *(_QWORD *)(a4 + 64);
  return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _OWORD *, __int64))mpFnidPfn[(a6 + 6) & 0x1F])(
           a1,
           a2,
           a3,
           v11,
           a5);
}
