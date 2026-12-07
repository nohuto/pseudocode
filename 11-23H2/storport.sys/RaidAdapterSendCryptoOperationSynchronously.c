/*
 * XREFs of RaidAdapterSendCryptoOperationSynchronously
 * Callers:
 *     RaidAdapterProgramCryptoKeyRoutine
 * Callees:
 *     RaCallMiniportAdapterControl
 *     RaidDriverGetName
 *     RaidIsAdapterControlSupported
 */

__int64 __fastcall RaidAdapterSendCryptoOperationSynchronously(__int64 a1, __int64 a2, _WORD *a3)
{
  __int64 result; // rax
  __int64 v6; // rcx
  _DWORD v7[2]; // [rsp+30h] [rbp-28h] BYREF
  _WORD *v8; // [rsp+38h] [rbp-20h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+40h] [rbp-18h] BYREF

  if ( !*(_QWORD *)(a1 + 5544) || !(unsigned int)RaidIsAdapterControlSupported(a1, 18) )
  {
    return 3221225659LL;
  }
  if ( *a3 != 1 || a3[1] != 40 )
  {
    return 3221225485LL;
  }
  v7[0] = 1;
  v7[1] = 40;
  v8 = a3;
  result = RaCallMiniportAdapterControl(a1 + 336, 18LL, (__int64)v7);
  if ( (_DWORD)result )
  {
    v6 = *(_QWORD *)(a1 + 16);
    *(_OWORD *)BugCheckParameter2 = 0LL;
    RaidDriverGetName(v6, (__int64)BugCheckParameter2);
    KeBugCheckEx(0xF0u, 4uLL, BugCheckParameter2[1], 1uLL, 0LL);
  }
  return result;
}
