/*
 * XREFs of PciFpbpClearBusNumberDecodeUpstream
 * Callers:
 *     PciFpbConfigureChildrenBusNumbers
 *     PciFpbReleaseBusNumberRange
 * Callees:
 *     __security_check_cookie
 *     PciFpbCopyResourceDescriptor
 *     PciFpbDestroyResourceDescriptor
 *     PciFpbInitializeResourceDescriptor
 *     PciFpbpChangeBusNumberRange
 *     PciFpbpRemoveBusNumbers
 *     PciFpbResourceDescriptorFindNextConsecutiveRange
 */

_QWORD *__fastcall PciFpbpClearBusNumberDecodeUpstream(__int64 a1, __int64 a2, char a3)
{
  char v6; // di
  __int64 v7; // rsi
  char i; // r8
  unsigned __int64 j; // rdx
  unsigned __int64 v10; // rbx
  __int64 NextConsecutiveRange; // rax
  __int64 v12; // rdi
  unsigned __int64 v14; // [rsp+20h] [rbp-50h] BYREF
  _OWORD v15[3]; // [rsp+28h] [rbp-48h] BYREF
  int v16; // [rsp+58h] [rbp-18h]

  v16 = 0;
  memset(v15, 0, sizeof(v15));
  PciFpbInitializeResourceDescriptor(1, (__int64)v15);
  v6 = 1;
  if ( a2 )
  {
    v6 = 0;
    PciFpbCopyResourceDescriptor(a2, (__int64)v15);
  }
  v7 = *(_QWORD *)(a1 + 8);
  for ( i = v6; ; i = 0 )
  {
    PciFpbpRemoveBusNumbers(a1, v15, i, a3);
    _InterlockedOr((volatile signed __int32 *)(a1 + 196), 1u);
    a1 = *(_QWORD *)(a1 + 16);
    if ( !a1 )
    {
      break;
    }
  }
  v14 = 0LL;
  for ( j = 0LL; ; j = v12 + v10 )
  {
    NextConsecutiveRange = PciFpbResourceDescriptorFindNextConsecutiveRange((__int64)v15, j, &v14, 0);
    v12 = NextConsecutiveRange;
    if ( !NextConsecutiveRange )
    {
      break;
    }
    v10 = v14;
    PciFpbpChangeBusNumberRange((_DWORD *)(v7 + 56), v14, NextConsecutiveRange + v14 - 1, 1);
    v14 = v12 + v10;
  }
  return PciFpbDestroyResourceDescriptor((__int64)v15);
}
