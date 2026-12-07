/*
 * XREFs of NtUserfnINOUTLPUAHMEASUREMENUITEM
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     memset_0
 */

__int64 __fastcall NtUserfnINOUTLPUAHMEASUREMENUITEM(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        _OWORD *a4,
        __int64 a5,
        char a6)
{
  _BYTE *v10; // rdx
  __int64 result; // rax
  __int128 v12; // [rsp+50h] [rbp-A8h] BYREF
  __int128 v13; // [rsp+60h] [rbp-98h]
  __int128 v14; // [rsp+70h] [rbp-88h]
  __int128 v15; // [rsp+80h] [rbp-78h]
  __int128 v16; // [rsp+90h] [rbp-68h]
  __int128 v17; // [rsp+A0h] [rbp-58h]
  __int128 v18; // [rsp+B0h] [rbp-48h]

  memset_0(&v12, 0, 0x70uLL);
  PtiCurrentShared();
  v10 = a4;
  if ( (unsigned __int64)a4 >= MmUserProbeAddress )
  {
    v10 = (_BYTE *)MmUserProbeAddress;
  }
  *v10 = *v10;
  v10[111] = v10[111];
  v12 = *a4;
  v13 = a4[1];
  v14 = a4[2];
  v15 = a4[3];
  v16 = a4[4];
  v17 = a4[5];
  v18 = a4[6];
  result = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int128 *, __int64))mpFnidPfn[(a6 + 6) & 0x1F])(
             a1,
             a2,
             a3,
             &v12,
             a5);
  *a4 = v12;
  a4[1] = v13;
  a4[2] = v14;
  a4[3] = v15;
  a4[4] = v16;
  a4[5] = v17;
  a4[6] = v18;
  return result;
}
