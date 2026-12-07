/*
 * XREFs of NtUserfnOUTDWORDINDWORD
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall NtUserfnOUTDWORDINDWORD(__int64 a1, unsigned int a2, _DWORD *a3, __int64 a4, __int64 a5, char a6)
{
  __int64 v10; // r8
  _DWORD v12[6]; // [rsp+30h] [rbp-18h] BYREF

  v12[0] = 0;
  PtiCurrentShared();
  v10 = ((__int64 (__fastcall *)(__int64, _QWORD, _DWORD *, __int64, __int64))mpFnidPfn[(a6 + 6) & 0x1F])(
          a1,
          a2,
          v12,
          a4,
          a5);
  if ( (unsigned __int64)a3 >= MmUserProbeAddress )
  {
    a3 = (_DWORD *)MmUserProbeAddress;
  }
  *a3 = v12[0];
  return v10;
}
