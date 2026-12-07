/*
 * XREFs of ?DxgkEtwEnableCallback@@YAXKK_K@Z
 * Callers:
 *     McGenControlCallbackV2
 * Callees:
 *     ?CaptureSchedulerLogs@DXGGLOBAL@@QEAAXXZ
 *     ?DxgkDisableStablePowerState@@YAXXZ
 *     ?DxgkEnableClockCalibration@@YAXE@Z
 *     ?DxgkEnableFormattingBuffer@@YAXH@Z
 *     ?DxgkEnableStablePowerState@@YAXXZ
 *     ?DxgkReportGlobalState@@YAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     DpiControlEtwLogging
 *     McTemplateK0qxq_EtwWriteTransfer
 */

void __fastcall DxgkEtwEnableCallback(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // di
  char v5; // bl
  bool v6; // cl
  char v7; // cl
  DXGGLOBAL *Global; // rax
  char v9; // cl

  v4 = a2;
  v5 = 1;
  if ( (_DWORD)a1 != 2 || !bTracingEnabled )
  {
    if ( qword_1C013F870 == g_OldAnyKeywords )
    {
      goto LABEL_11;
    }
    v6 = (qword_1C013F870 & 0x1000) != 0 && (qword_1C013F870 & 0x2000) == 0;
    if ( (g_OldAnyKeywords & 0x1000) != 0 )
    {
      if ( (qword_1C013F870 & 0x1000) == 0 )
      {
        DxgkDisableStablePowerState();
      }
    }
    else if ( (qword_1C013F870 & 0x1000) != 0 && v6 )
    {
      DxgkEnableStablePowerState();
    }
    if ( _bittest64((const signed __int64 *)&g_OldAnyKeywords, 0xAu) )
    {
      if ( (qword_1C013F870 & 0x400) != 0 )
      {
        goto LABEL_9;
      }
      v7 = 0;
    }
    else
    {
      if ( (qword_1C013F870 & 0x400) == 0 )
      {
        goto LABEL_9;
      }
      v7 = 1;
    }
    DpiControlEtwLogging(v7, qword_1C013F870 & 0x3000, v4);
LABEL_9:
    if ( _bittest64((const signed __int64 *)&g_OldAnyKeywords, 0xEu) )
    {
      if ( _bittest64(&qword_1C013F870, 0xEu) )
      {
        goto LABEL_11;
      }
      DxgkEnableFormattingBuffer(0);
      v9 = 0;
    }
    else
    {
      if ( !_bittest64(&qword_1C013F870, 0xEu) )
      {
        goto LABEL_11;
      }
      DxgkEnableFormattingBuffer(1);
      v9 = 1;
    }
    DxgkEnableClockCalibration(v9);
    goto LABEL_11;
  }
  if ( a3 == 0x4000000 )
  {
    Global = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::CaptureSchedulerLogs(Global);
  }
  else
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0qxq_EtwWriteTransfer(a1, a2, a3, a4, qword_1C013F870, a2);
    }
    DxgkReportGlobalState();
  }
LABEL_11:
  if ( (qword_1C013F870 & 0x461C8ED7) == 0 || (qword_1C013F878 & 0xFFFFFFFFB9E37128uLL) != 0 )
  {
    v5 = 0;
  }
  bTracingEnabled = v5;
  g_OldAnyKeywords = qword_1C013F870;
}
