/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     GetImageTuple
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(
        unsigned __int64 ReturnAddress,
        unsigned int BucketArg1,
        const char *BucketArg2,
        unsigned int a4,
        unsigned int hasArgs)
{
  KIRQL v6; // al
  _LIST_ENTRY *Flink; // rcx
  KIRQL v8; // r14
  _LIST_ENTRY *v9; // rdi
  _LIST_ENTRY *Pool2; // rax
  ULONG TimeIncrement; // eax
  _LIST_ENTRY *v12; // rax
  _LIST_ENTRY *v13; // rcx
  signed __int64 v14; // rcx
  int ImageTuple; // eax
  _LIST_ENTRY *v16; // r10
  __int64 v17; // r12
  int v18; // r15d
  unsigned int v19; // ebx
  unsigned int Flink_high; // eax
  int Blink; // edi
  const char *v22; // r14
  const char *v23; // rdx
  KIRQL CurrentIrql; // al
  unsigned int v25; // edi
  const _GUID *v26; // r8
  ULONG cData; // r10d
  KIRQL v28; // al
  _LIST_ENTRY *v29; // rcx
  __int64 v30; // [rsp+40h] [rbp-C0h]
  unsigned int SizeOfImage; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int Timestamp; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int _tlgTemp3; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int _tlgTemp5; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int _tlgTemp6; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int _tlgTemp7; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v37; // [rsp+68h] [rbp-98h] BYREF
  unsigned int _tlgTemp9; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int _tlgTemp10; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v40; // [rsp+74h] [rbp-8Ch]
  unsigned int _tlgTemp0; // [rsp+78h] [rbp-88h] BYREF
  unsigned int _tlgTemp1; // [rsp+7Ch] [rbp-84h] BYREF
  unsigned int _tlgTemp2; // [rsp+80h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+90h] [rbp-70h] BYREF
  unsigned int *p_tlgTemp10; // [rsp+B0h] [rbp-50h]
  __int64 v46; // [rsp+B8h] [rbp-48h]
  unsigned int *p_tlgTemp9; // [rsp+C0h] [rbp-40h]
  __int64 v48; // [rsp+C8h] [rbp-38h]
  unsigned int *v49; // [rsp+D0h] [rbp-30h]
  __int64 v50; // [rsp+D8h] [rbp-28h]
  unsigned int *p_tlgTemp7; // [rsp+E0h] [rbp-20h]
  __int64 v52; // [rsp+E8h] [rbp-18h]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int *p_tlgTemp6; // [rsp+100h] [rbp+0h]
  __int64 v55; // [rsp+108h] [rbp+8h]
  unsigned int *p_tlgTemp5; // [rsp+110h] [rbp+10h]
  __int64 v57; // [rsp+118h] [rbp+18h]
  unsigned int *p_tlgTemp3; // [rsp+120h] [rbp+20h]
  __int64 v59; // [rsp+128h] [rbp+28h]
  _EVENT_DATA_DESCRIPTOR _tlgData[14]; // [rsp+130h] [rbp+30h] BYREF

  v37 = a4;
  if ( !_InterlockedExchangeAdd(&g_AssertsOperational, 0) )
  {
    return;
  }
  v6 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
  Flink = g_MicrosoftTelemetryAssertsTriggeredList.Flink;
  v8 = v6;
  if ( &g_MicrosoftTelemetryAssertsTriggeredList == g_MicrosoftTelemetryAssertsTriggeredList.Flink )
  {
LABEL_5:
    Pool2 = (_LIST_ENTRY *)ExAllocatePool2(0x42uLL, 0x30uLL, 'trsA');
    v9 = Pool2;
    if ( !Pool2 )
    {
$Done_72:
      KeReleaseSpinLock(&g_AssertSpinLock, v8);
      return;
    }
    Pool2->Flink = (_LIST_ENTRY *)ReturnAddress;
    TimeIncrement = KeQueryTimeIncrement();
    LODWORD(v9[1].Flink) = 0;
    HIDWORD(v9[1].Flink) = 0;
    LODWORD(v9[1].Blink) = 0;
    v9->Blink = (_LIST_ENTRY *)(((__int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad * TimeIncrement)
                                                             * (__int128)0x346DC5D63886594BLL) >> 64) >> 11)
                              + ((unsigned __int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad
                                                                                * TimeIncrement)
                                                                      * (__int128)0x346DC5D63886594BLL) >> 64) >> 63)
                              - 60001);
    v12 = v9 + 2;
    v13 = g_MicrosoftTelemetryAssertsTriggeredList.Flink;
    if ( g_MicrosoftTelemetryAssertsTriggeredList.Flink->Blink != &g_MicrosoftTelemetryAssertsTriggeredList )
    {
      __fastfail(3u);
    }
    v12->Flink = g_MicrosoftTelemetryAssertsTriggeredList.Flink;
    v9[2].Blink = &g_MicrosoftTelemetryAssertsTriggeredList;
    v13->Blink = v12;
    g_MicrosoftTelemetryAssertsTriggeredList.Flink = v9 + 2;
  }
  else
  {
    while ( 1 )
    {
      v9 = Flink - 2;
      if ( Flink[-2].Flink == (_LIST_ENTRY *)ReturnAddress )
      {
        break;
      }
      Flink = Flink->Flink;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList == Flink )
      {
        goto LABEL_5;
      }
    }
  }
  ++LODWORD(v9[1].Flink);
  ++HIDWORD(v9[1].Flink);
  Timestamp = 0;
  SizeOfImage = 0;
  v14 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
  if ( v14 / 10000 - (unsigned __int64)v9->Blink <= 0xEA60 )
  {
    goto $Done_72;
  }
  ImageTuple = GetImageTuple((_IMAGE_DOS_HEADER *)v14, &Timestamp, &SizeOfImage);
  v17 = SizeOfImage;
  v18 = ImageTuple;
  if ( ImageTuple
    && ReturnAddress >= 0x1C0000000LL
    && 0x1C0000000LL + (unsigned __int64)SizeOfImage > 0x1C0000000LL
    && ReturnAddress <= 0x1C0000000LL + (unsigned __int64)SizeOfImage )
  {
    v19 = ReturnAddress - 0xC0000000;
  }
  else
  {
    v19 = 0;
  }
  SizeOfImage = (unsigned int)v9[1].Flink;
  Flink_high = HIDWORD(v9[1].Flink);
  v9->Blink = v16;
  Blink = (int)v9[1].Blink;
  v40 = Flink_high;
  KeReleaseSpinLock(&g_AssertSpinLock, v8);
  v22 = "<unknown>";
  if ( Tlgmtakm_hTelemetryAssertProv.LevelPlus1 > 5 && tlgKeywordOn(&Tlgmtakm_hTelemetryAssertProv, 0x400000000000uLL) )
  {
    _tlgTemp0 = 10;
    _tlgData[2].Ptr = (unsigned __int64)&_tlgTemp0;
    v23 = "<unknown>";
    *(_QWORD *)&_tlgData[2].Size = 4LL;
    _tlgData[3].Ptr = (unsigned __int64)&_tlgTemp1;
    _tlgTemp1 = v19;
    *(_QWORD *)&_tlgData[3].Size = 4LL;
    _tlgData[4].Ptr = (unsigned __int64)&_tlgTemp2;
    _tlgTemp2 = v18 != 0 ? Timestamp : 0;
    *(_QWORD *)&_tlgData[4].Size = 4LL;
    _tlgData[5].Ptr = (unsigned __int64)&_tlgTemp3;
    _tlgTemp3 = v18 != 0 ? v17 : 0;
    *(_QWORD *)&_tlgData[5].Size = 4LL;
    if ( g_ModuleName )
    {
      v23 = (const char *)g_ModuleName;
    }
    tlgCreate1Sz_char(&_tlgData[6], v23);
    _tlgData[7].Ptr = (unsigned __int64)&_tlgTemp5;
    _tlgTemp6 = v40;
    _tlgData[8].Ptr = (unsigned __int64)&_tlgTemp6;
    _tlgTemp5 = SizeOfImage;
    *(_QWORD *)&_tlgData[7].Size = 4LL;
    *(_QWORD *)&_tlgData[8].Size = 4LL;
    CurrentIrql = KeGetCurrentIrql();
    *(_QWORD *)&_tlgData[9].Size = 4LL;
    _tlgTemp7 = CurrentIrql;
    _tlgData[9].Ptr = (unsigned __int64)&_tlgTemp7;
    tlgCreate1Sz_char(&_tlgData[10], "wdf01000.sys");
    _tlgData[11].Ptr = (unsigned __int64)&_tlgTemp9;
    _tlgTemp10 = hasArgs;
    _tlgTemp9 = v37;
    _tlgData[12].Ptr = (unsigned __int64)&_tlgTemp10;
    *(_QWORD *)&_tlgData[11].Size = 4LL;
    *(_QWORD *)&_tlgData[12].Size = 4LL;
    tlgCreate1Sz_char(&_tlgData[13], "<unknown>");
    tlgWriteTransfer_EtwWriteTransfer(
      &Tlgmtakm_hTelemetryAssertProv,
      (char *)&tlgEvent_3._tlgChannel,
      0LL,
      0LL,
      0xEu,
      _tlgData);
  }
  if ( Tlgmtakm_hTelemetryAssertDiagTrack_KMProv.LevelPlus1 && !Blink && !KeGetCurrentIrql() )
  {
    LODWORD(v30) = 0;
    v25 = DbgkWerCaptureLiveKernelDump(
            (__int64)L"TELASSERT",
            465LL,
            v19,
            (__int64)g_ModuleName,
            Timestamp,
            v17,
            0LL,
            0LL,
            v30);
    if ( Tlgmtakm_hTelemetryAssertProv.LevelPlus1 > 5 && tlgKeywordOn(&Tlgmtakm_hTelemetryAssertProv, 0x400000000000uLL) )
    {
      v46 = 4LL;
      p_tlgTemp10 = &_tlgTemp10;
      _tlgTemp10 = 10;
      p_tlgTemp9 = &_tlgTemp9;
      _tlgTemp9 = v19;
      v48 = 4LL;
      v49 = &v37;
      v37 = v18 != 0 ? Timestamp : 0;
      v50 = 4LL;
      v52 = 4LL;
      _tlgTemp7 = v18 != 0 ? v17 : 0;
      p_tlgTemp7 = &_tlgTemp7;
      if ( g_ModuleName )
      {
        v22 = (const char *)g_ModuleName;
      }
      tlgCreate1Sz_char(&pDesc, v22);
      _tlgTemp6 = SizeOfImage;
      v55 = 4LL;
      p_tlgTemp6 = &_tlgTemp6;
      _tlgTemp5 = v40;
      p_tlgTemp5 = &_tlgTemp5;
      p_tlgTemp3 = &_tlgTemp3;
      v57 = 4LL;
      _tlgTemp3 = v25;
      v59 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        &Tlgmtakm_hTelemetryAssertProv,
        (char *)&tlgEvent_5._tlgChannel,
        v26,
        0LL,
        cData,
        &pData);
    }
    if ( !v25 )
    {
      v28 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
      v29 = g_MicrosoftTelemetryAssertsTriggeredList.Flink;
      v8 = v28;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList != g_MicrosoftTelemetryAssertsTriggeredList.Flink )
      {
        while ( v29[-2].Flink != (_LIST_ENTRY *)ReturnAddress )
        {
          v29 = v29->Flink;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v29 )
          {
            goto $Done_72;
          }
        }
        ++LODWORD(v29[-1].Blink);
      }
      goto $Done_72;
    }
  }
}
