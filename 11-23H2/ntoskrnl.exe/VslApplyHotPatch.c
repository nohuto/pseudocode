/*
 * XREFs of VslApplyHotPatch
 * Callers:
 *     MiApplyDriverHotPatch
 *     MiLoadHotPatch
 * Callees:
 *     __security_check_cookie
 *     memset
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslApplyHotPatch(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8)
{
  __int64 v12; // rcx
  __int64 result; // rax
  int v14; // ecx
  _OWORD v15[7]; // [rsp+20h] [rbp-81h] BYREF

  memset(v15, 0, 0x68uLL);
  _InterlockedIncrement(&VslpHotpatchStats);
  DWORD2(v15[3]) = a7;
  *((_QWORD *)&v15[0] + 1) = a1;
  LOBYTE(v12) = 2;
  *(_QWORD *)&v15[1] = a2;
  *((_QWORD *)&v15[1] + 1) = a3;
  *(_QWORD *)&v15[2] = a4;
  *((_QWORD *)&v15[2] + 1) = a5;
  *(_QWORD *)&v15[3] = a6;
  result = VslpEnterIumSecureMode(v12, 72LL, 0LL, v15);
  if ( (int)result < 0 )
  {
    _InterlockedIncrement(&dword_140C5F2E8);
  }
  else
  {
    _InterlockedIncrement(&dword_140C5F2E4);
    if ( a8 )
    {
      v14 = v15[2];
      *(_OWORD *)a8 = v15[1];
      *(_DWORD *)(a8 + 16) = v14;
    }
  }
  return result;
}
