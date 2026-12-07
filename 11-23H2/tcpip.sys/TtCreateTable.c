/*
 * XREFs of TtCreateTable
 * Callers:
 *     IppCreateInterface
 *     IppInitializeIprLockedSet
 *     IppInitializeMfeSet
 *     IppInitializeNeighborSet
 *     IppInitializeReassembler
 *     Ipv6pInitializeRouterContext
 * Callees:
 *     <none>
 */

PVOID __fastcall TtCreateTable(int a1, __int16 a2, char a3)
{
  unsigned __int16 v5; // dx
  unsigned __int16 v6; // bx
  SIZE_T v7; // rdx
  PVOID result; // rax
  __int64 v9; // rdi
  _QWORD *v10; // rax
  __int64 ExtendedParametersCount; // [rsp+20h] [rbp-38h]
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-28h] BYREF

  v5 = ((unsigned __int16)(((unsigned __int16)(a2 - 1) >> 1) | (a2 - 1)) >> 2) | ((unsigned __int16)(a2 - 1) >> 1) | (a2 - 1);
  v6 = ((v5 >> 4) | v5 | ((unsigned __int16)((v5 >> 4) | v5) >> 8)) + 1;
  if ( v6 >= 4u )
  {
    if ( v6 >= 0x8000u )
    {
      v6 = 0x8000;
    }
  }
  else
  {
    v6 = 4;
  }
  ExtendedParameters.Reserved2 = 0LL;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  v7 = 24LL * v6 + 80;
  if ( !a3 )
  {
    v7 = 24LL * v6 + 56;
  }
  result = ExAllocatePool3(POOL_FLAG_NON_PAGED, v7, 'ttpI', &ExtendedParameters, 1u);
  v9 = (__int64)result;
  if ( result )
  {
    LODWORD(ExtendedParametersCount) = a1;
    RtlInitializeTimerWheel((__int64)result, v6, 1LL, 0LL, ExtendedParametersCount);
    if ( a3 )
    {
      v10 = (_QWORD *)(24LL * v6 + 56 + v9);
      v10[2] = 0LL;
      v10[1] = v10;
      *v10 = v10;
    }
    RtlSuspendTimerWheel(v9);
    return (PVOID)v9;
  }
  return result;
}
