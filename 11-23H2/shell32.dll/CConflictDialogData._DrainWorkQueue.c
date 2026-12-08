/*
 * XREFs of ?_DrainWorkQueue@CConflictDialogData@@AEAAXXZ
 * Callers:
 *     ?_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ
 * Callees:
 *     ?_ProcessRequestItem@CConflictDialogData@@AEAAXK@Z
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ
 *     ?RemoveAt@?$CTSimpleArray@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@V?$CSimpleArrayStandardCompareHelper@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@V?$CSimpleArrayStandardMergeHelper@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@@@QEAAJ_K@Z
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_
 *     WPP_SF_D
 */

void __fastcall CConflictDialogData::_DrainWorkQueue(CConflictDialogData *this)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  __int64 v3; // rbx

  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x54u, (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  while ( *((_BYTE *)this + 45) )
  {
    if ( !*((_QWORD *)this + 12) )
    {
      goto LABEL_19;
    }
    v3 = **((_QWORD **)this + 11);
    CTSimpleArray<CConflictDialogData::DIALOG_DATA_WORK_ITEM,4294967294,CTPolicyCoTaskMem<CConflictDialogData::DIALOG_DATA_WORK_ITEM>,CSimpleArrayStandardCompareHelper<CConflictDialogData::DIALOG_DATA_WORK_ITEM>,CSimpleArrayStandardMergeHelper<CConflictDialogData::DIALOG_DATA_WORK_ITEM>>::RemoveAt(
      (_QWORD *)this + 11,
      0LL);
    if ( (_DWORD)v3 )
    {
      if ( (_DWORD)v3 == 1 )
      {
        v2 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
        {
          WPP_SF_D(
            WPP_GLOBAL_Control->Logger,
            0x59u,
            (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids,
            SHIDWORD(v3));
          v2 = WPP_GLOBAL_Control;
        }
        if ( !*((_BYTE *)this + 44) )
        {
          continue;
        }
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
    v2 = WPP_GLOBAL_Control;
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this + 88);
  v2 = WPP_GLOBAL_Control;
LABEL_19:
  if ( v2 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v2->Flags[0] & 8) != 0 )
  {
    WPP_SF_(v2->Logger, 0x55u, (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids);
  }
}
