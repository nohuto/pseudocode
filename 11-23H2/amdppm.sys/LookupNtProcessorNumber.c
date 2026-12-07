/*
 * XREFs of LookupNtProcessorNumber
 * Callers:
 *     GetLpIndex
 *     GetNtProcessorNumber
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall LookupNtProcessorNumber(_DWORD *a1)
{
  ULONG ActiveProcessorCount; // ebp
  unsigned int i; // ebx
  int ProcessorIdByNtNumber; // edi
  unsigned int v5; // ebp
  unsigned int j; // ebx
  char v8[4]; // [rsp+28h] [rbp-20h]
  char v9[4]; // [rsp+30h] [rbp-18h]
  int v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = 0;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  for ( i = 0; i < ActiveProcessorCount; ++i )
  {
    ProcessorIdByNtNumber = HalGetProcessorIdByNtNumber(i, (__int64)&v10);
    if ( ProcessorIdByNtNumber >= 0 && v10 == a1[12] )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
        WdfDriverGlobals,
        qword_1C00124D8,
        0LL);
      if ( (unsigned int)KeCheckProcessorAffinityEx((__int64)&unk_1C00128E0, i) )
      {
        ProcessorIdByNtNumber = -1073741811;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v9 = v10;
          *(_DWORD *)v8 = a1[13];
          WPP_RECORDER_SF_DD(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            (ULONG)1,
            0x31u,
            (LPGUID)&WPP_9a67812f3be535b726a3611c121e2d7f_Traceguids,
            *(_DWORD *)v8,
            *(_DWORD *)v9);
        }
      }
      else
      {
        a1[14] = i;
        KeAddProcessorAffinityEx((__int64)&unk_1C00128E0, i);
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
        WdfDriverGlobals,
        qword_1C00124D8);
      return (unsigned int)ProcessorIdByNtNumber;
    }
  }
  if ( _bittest64(Globals, 0x2Du) )
  {
    v5 = HalPrivateDispatchTable[145](0xFFFFFFFFLL);
    for ( j = 0; j < v5; ++j )
    {
      ProcessorIdByNtNumber = ((__int64 (__fastcall *)(_QWORD, int *))HalPrivateDispatchTable[146])(j, &v10);
      if ( ProcessorIdByNtNumber >= 0 && v10 == a1[12] )
      {
        a1[14] = -1;
        a1[18] = j;
        return (unsigned int)ProcessorIdByNtNumber;
      }
    }
  }
  return (unsigned int)-1073741275;
}
