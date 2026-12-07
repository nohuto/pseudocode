/*
 * XREFs of HMCreateHandleForObject
 * Callers:
 *     ?OnRIMDeviceCreated@CHidInput@@EEAA_NPEAURawInputManagerDeviceObject@@PEAUDEVICEINFO@@@Z
 *     ?RIMDeviceCallback_Created@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 * Callees:
 *     ?GetEtwUserHandleType@@YA?AW4EtwUserHandleType@@E@Z
 *     ?HMGrowHandleTable@@YAHXZ
 *     EtwTraceUserCreateHandle
 *     RawInputManagerDeviceObjectReference
 */

__int64 __fastcall HMCreateHandleForObject(__int64 a1, unsigned __int8 a2)
{
  __int64 v4; // rcx
  __int64 *v5; // r8
  _QWORD *v6; // r14
  __int64 v7; // rsi
  char *v8; // rdx
  bool v9; // cc
  char *v10; // rax
  signed int v11; // edx
  signed int v12; // ecx
  int EtwUserHandleType; // eax
  __int64 v15; // rbx

  if ( a2 != 19 && a2 != 22 || !a1 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    if ( a2 != 1 )
    {
      v4 = qword_1C0285DF0;
      if ( qword_1C0285DF0 )
      {
        break;
      }
    }
    v4 = qword_1C0285DE8;
    if ( qword_1C0285DE8 )
    {
      v5 = &qword_1C0285DE8;
      goto LABEL_7;
    }
    if ( !(unsigned int)HMGrowHandleTable() )
    {
      return 0LL;
    }
  }
  v5 = &qword_1C0285DF0;
LABEL_7:
  v6 = gpKernelHandleTable;
  v7 = 3 * v4;
  v8 = (char *)qword_1C0285EA8 + 32 * v4;
  v9 = (unsigned int)v4 <= giheLast;
  *v5 = *((_QWORD *)gpKernelHandleTable + 3 * v4);
  if ( !v9 )
  {
    giheLast = v4;
  }
  v8[24] = a2;
  v6[3 * v4] = a1;
  v10 = (char *)qword_1C0285EA8 + v4 * (unsigned int)dword_1C0285EB0;
  v11 = v4 | (*((unsigned __int16 *)v10 + 13) << 16);
  v12 = v11 | 0x80000000;
  if ( v10[25] >= 0 )
  {
    v12 = v11;
  }
  *(_QWORD *)a1 = v12;
  if ( ++giheCount > (unsigned int)giheCountPeak )
  {
    giheCountPeak = giheCount;
  }
  EtwUserHandleType = GetEtwUserHandleType(a2);
  EtwTraceUserCreateHandle(*(_QWORD *)a1, EtwUserHandleType, 0);
  if ( a2 == 19 )
  {
    RawInputManagerDeviceObjectReference(*(void **)(a1 + 32));
  }
  else
  {
    v15 = *(_QWORD *)(a1 + 16);
    RawInputManagerDeviceObjectReference(*(void **)(v15 + 32));
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
  }
  v6[v7 + 2] = 0LL;
  return v6[v7];
}
