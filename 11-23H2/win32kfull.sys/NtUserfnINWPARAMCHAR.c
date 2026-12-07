/*
 * XREFs of NtUserfnINWPARAMCHAR
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall_nop
 *     RtlMBMessageWParamCharToWCS
 */

__int64 __fastcall NtUserfnINWPARAMCHAR(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        int a7)
{
  CHAR v11[24]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  v12 = a3;
  PtiCurrentShared();
  if ( a7 )
  {
    if ( a2 == 47 || a2 == 288 )
    {
      *(_QWORD *)v11 = (unsigned __int16)v12;
      RtlMBMessageWParamCharToWCS(a2, v11);
      v12 = (WORD1(v12) << 16) | *(unsigned __int16 *)v11;
    }
    else
    {
      RtlMBMessageWParamCharToWCS(a2, (CHAR *)&v12);
    }
  }
  return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64))mpFnidPfn[(a6 + 6) & 0x1F])(
           a1,
           a2,
           v12,
           a4,
           a5);
}
