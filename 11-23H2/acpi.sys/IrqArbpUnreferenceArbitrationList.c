/*
 * XREFs of IrqArbpUnreferenceArbitrationList
 * Callers:
 *     IrqArbpPrepareForTestOrConflict
 * Callees:
 *     IcGetPossibleInput
 *     IcRemovePossibleReference
 *     IrqArbGsivFromIrq
 *     LinkNodeGetPossibleGsiv
 *     ProcessorDeleteDeviceIdtAssignment
 *     ProcessorGetDeviceIdtAssignment
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DDq
 *     WPP_RECORDER_SF_i
 */

__int64 __fastcall IrqArbpUnreferenceArbitrationList(__int64 a1, _QWORD **a2)
{
  struct _RTL_RANGE_LIST *v2; // rcx
  _QWORD **v3; // r13
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  PRTL_RANGE i; // rcx
  PVOID UserData; // rbx
  _QWORD *j; // r15
  void **v10; // r14
  int v11; // eax
  unsigned int Start; // esi
  unsigned int v13; // eax
  __int64 v14; // rdx
  unsigned int v15; // edi
  int v16; // r8d
  unsigned int v17; // r12d
  int MessageGuid; // [rsp+20h] [rbp-60h]
  __int128 v20; // [rsp+40h] [rbp-40h] BYREF
  char v21[16]; // [rsp+50h] [rbp-30h]
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+60h] [rbp-20h] BYREF
  PRTL_RANGE Range; // [rsp+C0h] [rbp+40h] BYREF
  _QWORD **v24; // [rsp+C8h] [rbp+48h]

  v24 = a2;
  v2 = *(struct _RTL_RANGE_LIST **)(a1 + 40);
  Range = 0LL;
  v3 = a2;
  *(_OWORD *)v21 = 0LL;
  memset(&Iterator, 0, sizeof(Iterator));
  RtlGetFirstRange(v2, &Iterator, &Range);
  for ( i = Range; Range; i = Range )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDq(WPP_GLOBAL_Control->AutoLogContext, v4, v5, v6, MessageGuid);
      i = Range;
    }
    UserData = i->UserData;
    *((_DWORD *)UserData + 1) &= ~8u;
    for ( j = *v3; v3 != j; j = (_QWORD *)*j )
    {
      v10 = (void **)(j + 4);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_i(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x14u,
          0x14u,
          (LPGUID)&WPP_939ab7ce094a3f0c5044c61116540ed5_Traceguids);
      }
      if ( Range->Owner == *v10 )
      {
        v11 = *((_DWORD *)UserData + 1);
        if ( (v11 & 8) == 0 )
        {
          *((_DWORD *)UserData + 1) = v11 | 8;
          Start = Range->Start;
          if ( LODWORD(Range->Start) <= LODWORD(Range->End) )
          {
            do
            {
              v13 = IrqArbGsivFromIrq(Start);
              v15 = v13;
              if ( v13 < 0xFFF00000 && (int)IcGetPossibleInput(v13, v14, 0LL) >= 0 )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_SF_d(
                    WPP_GLOBAL_Control->AutoLogContext,
                    4u,
                    v16 + 20,
                    v16 + 21,
                    (LPGUID)&WPP_939ab7ce094a3f0c5044c61116540ed5_Traceguids);
                }
                IcRemovePossibleReference(v15, Range->Attributes & 1);
              }
              if ( (int)ProcessorGetDeviceIdtAssignment(*v10, v15, 1, &v20) >= 0 )
              {
                v17 = *(_DWORD *)&v21[4];
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_SF_d(
                    WPP_GLOBAL_Control->AutoLogContext,
                    4u,
                    0x14u,
                    0x16u,
                    (LPGUID)&WPP_939ab7ce094a3f0c5044c61116540ed5_Traceguids);
                }
                ProcessorDeleteDeviceIdtAssignment(*v10, v15, v17, 1);
              }
              ++Start;
            }
            while ( Start <= LODWORD(Range->End) );
            v3 = v24;
          }
          if ( *((_DWORD *)UserData + 2) == 2 )
          {
            LinkNodeGetPossibleGsiv(*((_QWORD *)UserData + 2), 0LL);
            --*(_DWORD *)(*((_QWORD *)UserData + 2) + 28LL);
          }
        }
      }
    }
    RtlGetNextRange(&Iterator, &Range, 1u);
  }
  return 0LL;
}
