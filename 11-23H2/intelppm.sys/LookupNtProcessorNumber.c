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
  unsigned int v2; // ebx
  ULONG ActiveProcessorCount; // ebp
  int ProcessorIdByNtNumber; // edi
  unsigned int v6; // ebx
  unsigned int v7; // ebp
  char v8[4]; // [rsp+28h] [rbp-20h]
  char v9[4]; // [rsp+30h] [rbp-18h]
  int v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = 0;
  v2 = 0;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  if ( ActiveProcessorCount )
  {
    while ( 1 )
    {
      ProcessorIdByNtNumber = HalGetProcessorIdByNtNumber(v2, (__int64)&v10);
      if ( ProcessorIdByNtNumber >= 0 && v10 == a1[12] )
      {
        break;
      }
      if ( ++v2 >= ActiveProcessorCount )
      {
        goto LABEL_12;
      }
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
      WdfDriverGlobals,
      qword_1C001F018,
      0LL);
    if ( (unsigned int)KeCheckProcessorAffinityEx((__int64)&unk_1C001F420, v2) )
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
      a1[14] = v2;
      KeAddProcessorAffinityEx((__int64)&unk_1C001F420, v2);
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
      WdfDriverGlobals,
      qword_1C001F018);
  }
  else
  {
LABEL_12:
    if ( _bittest64(Globals, 0x2Du) && (v6 = 0, (v7 = HalPrivateDispatchTable[145](0xFFFFFFFFLL)) != 0) )
    {
      while ( 1 )
      {
        ProcessorIdByNtNumber = ((__int64 (__fastcall *)(_QWORD, int *))HalPrivateDispatchTable[146])(v6, &v10);
        if ( ProcessorIdByNtNumber >= 0 && v10 == a1[12] )
        {
          break;
        }
        if ( ++v6 >= v7 )
        {
          return (unsigned int)-1073741275;
        }
      }
      a1[14] = -1;
      a1[18] = v6;
    }
    else
    {
      return (unsigned int)-1073741275;
    }
  }
  return (unsigned int)ProcessorIdByNtNumber;
}
