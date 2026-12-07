/*
 * XREFs of ?GetThreadPointerData@CTouchProcessor@@QEAA_KPEAUtagTHREADINPUTPOINTERLIST@@GPEAKPEAHPEAPEAUHWND__@@@Z
 * Callers:
 *     ?GetPointerCursorId@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GPEAK@Z
 *     ?GetPointerFrameInfoInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GKHKPEAI1PEAE@Z
 *     ?GetPointerFrameTimesInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIPEAUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 *     ?GetPointerInfoHistoryInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GKKPEAIPEAE@Z
 *     ?GetPointerInfoInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GKKPEAUtagPOINTER_INFO@@@Z
 *     ?GetPointerMessagePoint@CTouchProcessor@@QEAAHGPEAUtagPOINT@@@Z
 *     ?GetPointerRawDataInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIIPEBUtagPOINTER_DEVICE_PROPERTY@@IPEAJ@Z
 *     ?GetPointerTransform@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIPEAUtagINPUT_TRANSFORM@@@Z
 *     ?ReferenceFrameFromId@CTouchProcessor@@QEAAPEBUCPointerInputFrame@@G@Z
 *     NtUserGetPointerType
 * Callees:
 *     _guard_dispatch_icall_nop
 */

unsigned __int64 __fastcall CTouchProcessor::GetThreadPointerData(
        CTouchProcessor *this,
        struct tagTHREADINPUTPOINTERLIST *a2,
        unsigned __int16 a3,
        unsigned int *a4,
        int *a5,
        HWND *a6)
{
  __int64 i; // rbx

  i = 0LL;
  if ( !qword_1C028EA60 )
  {
    goto LABEL_6;
  }
  if ( (int)qword_1C028EA60(this) >= 0 )
  {
    if ( !qword_1C028EA68 )
    {
      goto LABEL_6;
    }
    i = qword_1C028EA68(a2, a3);
  }
  if ( !i )
  {
LABEL_6:
    for ( i = *(_QWORD *)a2; (struct tagTHREADINPUTPOINTERLIST *)i != a2; i = *(_QWORD *)i )
    {
      if ( *(_WORD *)(i + 16) == a3 )
      {
        goto LABEL_11;
      }
    }
    return 0LL;
  }
LABEL_11:
  if ( (*(_DWORD *)(i + 48) & 8) != 0 )
  {
    return 0LL;
  }
  if ( a4 )
  {
    *a4 = *(_DWORD *)(i + 20);
  }
  if ( a5 )
  {
    *a5 = -(*(_DWORD *)(i + 48) & 1);
  }
  if ( a6 )
  {
    *a6 = *(HWND *)(i + 40);
  }
  return *(_QWORD *)(i + 24);
}
