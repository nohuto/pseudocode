/*
 * XREFs of ?_DrainWorkQueue@CConflictDialogData@@AEAAXXZ @ 0x1804F2B5C
 * Callers:
 *     ?_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ @ 0x1804F29C0 (-_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x180058274 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x18020CF24 (WPP_SF_.c)
 *     WPP_SF_D @ 0x18020CF50 (WPP_SF_D.c)
 *     ?RemoveAt@?$CTSimpleArray@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@V?$CSimpleArrayStandardCompareHelper@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@V?$CSimpleArrayStandardMergeHelper@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@@@QEAAJ_K@Z @ 0x1804EFC54 (-RemoveAt@-$CTSimpleArray@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@$0PPPPPPPO@V-$CTPolicyCoTa.c)
 *     ?_ProcessRequestItem@CConflictDialogData@@AEAAXK@Z @ 0x1804F508C (-_ProcessRequestItem@CConflictDialogData@@AEAAXK@Z.c)
 */

void __fastcall CConflictDialogData::_DrainWorkQueue(CConflictDialogData *this)
{
  _UNKNOWN **v2; // rcx
  __int64 v3; // rbx

  v2 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x54u, (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids);
    v2 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  while ( *((_BYTE *)this + 45) )
  {
    if ( !*((_QWORD *)this + 12) )
      goto LABEL_19;
    v3 = **((_QWORD **)this + 11);
    CTSimpleArray<CConflictDialogData::DIALOG_DATA_WORK_ITEM,4294967294,CTPolicyCoTaskMem<CConflictDialogData::DIALOG_DATA_WORK_ITEM>,CSimpleArrayStandardCompareHelper<CConflictDialogData::DIALOG_DATA_WORK_ITEM>,CSimpleArrayStandardMergeHelper<CConflictDialogData::DIALOG_DATA_WORK_ITEM>>::RemoveAt(
      (_QWORD *)this + 11,
      0LL);
    if ( (_DWORD)v3 )
    {
      if ( (_DWORD)v3 == 1 )
      {
        v2 = (_UNKNOWN **)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x59u,
            (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
            SHIDWORD(v3));
          v2 = (_UNKNOWN **)WPP_GLOBAL_Control;
        }
        if ( !*((_BYTE *)this + 44) )
          continue;
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 80LL))(*((_QWORD *)this + 9), HIDWORD(v3));
      }
      else if ( (_DWORD)v3 == 2 )
      {
        *((_BYTE *)this + 45) = 0;
      }
    }
    else
    {
      CConflictDialogData::_ProcessRequestItem(this, HIDWORD(v3));
    }
    v2 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this + 88);
  v2 = (_UNKNOWN **)WPP_GLOBAL_Control;
LABEL_19:
  if ( v2 != &WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 8) != 0 )
    WPP_SF_((__int64)v2[2], 0x55u, (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids);
}
