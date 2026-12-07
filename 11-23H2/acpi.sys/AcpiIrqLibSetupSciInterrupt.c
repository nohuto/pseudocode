/*
 * XREFs of AcpiIrqLibSetupSciInterrupt
 * Callers:
 *     OSInterruptVector
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     IcAddPossibleReference
 *     IcClearPossibleData
 *     IcCopyData
 *     IcCopyInputStateToDeviceState
 *     IcRemapInputs
 *     IcSetPossibleInput
 *     IrqArbGetDeviceIrql
 *     IrqLibpSetSciConnectionData
 *     IrqPolicyGetDistributionDisposition
 *     ProcessorCopyData
 */

int __fastcall AcpiIrqLibSetupSciInterrupt(unsigned __int16 a1, _DEVICE_OBJECT *a2)
{
  ULONGLONG v2; // rdi
  _DWORD *Pool2; // rax
  _DWORD *UserData; // rbx
  int result; // eax
  _DWORD *v7; // rsi
  char v8; // bp
  ULONGLONG v9; // rdx
  char v10; // al
  bool v11; // zf
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int128 v15; // [rsp+50h] [rbp-78h] BYREF
  __int128 v16; // [rsp+60h] [rbp-68h]
  _OWORD v17[2]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v18; // [rsp+90h] [rbp-38h]

  v2 = a1;
  memset(v17, 0, sizeof(v17));
  v18 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x78uLL, 'IpcA');
  UserData = Pool2;
  if ( !Pool2 )
  {
    return -1073741670;
  }
  Pool2[12] = 0;
  v7 = Pool2 + 8;
  Pool2[8] = 0;
  *Pool2 = 1;
  v8 = 3;
  Pool2[2] = 1;
  v9 = v2;
  Pool2[11] = 2;
  if ( (unsigned int)v2 < 0x10 )
  {
    LODWORD(v2) = *((_DWORD *)&IsaVectorOverrides + 2 * v2);
    v10 = *((_BYTE *)&IsaVectorOverrides + 8 * v9 + 4);
    if ( v10 != -1 )
    {
      v8 = *((_BYTE *)&IsaVectorOverrides + 8 * v9 + 4);
      v11 = (v10 & 1) == 0;
      v12 = UserData[11];
      if ( v11 )
      {
        v12 = 1;
      }
      UserData[11] = v12;
    }
  }
  UserData[22] = v2;
  IrqLibSciGsiv = v2;
  RtlAddRange(RangeList, v9, v9, 0, 0x12u, UserData, a2);
  result = ((__int64 (__fastcall *)(_DEVICE_OBJECT *, _QWORD, _QWORD, _OWORD *, int, _DWORD, int, int, __int128 *))ProcessorReserveIdtEntries)(
             a2,
             0LL,
             (unsigned int)IrqLibSciGsiv,
             v17,
             1,
             0,
             1,
             1,
             &v15);
  if ( result >= 0 )
  {
    *(_OWORD *)(UserData + 14) = v15;
    UserData[9] = DWORD1(v16);
    result = IrqArbGetDeviceIrql(v7, (_BYTE *)UserData + 40);
    if ( result >= 0 )
    {
      IcClearPossibleData();
      result = IcSetPossibleInput(v2, (__int64)&v15, v8, 0);
      if ( result >= 0 )
      {
        IcAddPossibleReference(v2, 0);
        result = ProcessorCopyData(0);
        if ( result >= 0 )
        {
          result = IcRemapInputs();
          if ( result >= 0 )
          {
            IcCopyInputStateToDeviceState((__int64)&IrqLibArbiterInstance, 0);
            result = IcCopyData(0);
            if ( result >= 0 )
            {
              result = IrqLibpSetSciConnectionData((__int64)v7, a2);
              if ( result >= 0 )
              {
                IrqPolicyGetDistributionDisposition(v14, v13);
                return 0;
              }
            }
          }
        }
      }
    }
  }
  return result;
}
