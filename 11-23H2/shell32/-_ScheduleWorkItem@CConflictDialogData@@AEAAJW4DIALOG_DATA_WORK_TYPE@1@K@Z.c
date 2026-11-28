/*
 * XREFs of ?_ScheduleWorkItem@CConflictDialogData@@AEAAJW4DIALOG_DATA_WORK_TYPE@1@K@Z @ 0x18058E674
 * Callers:
 *     ?CancelRequest@CConflictDialogData@@UEAAJK@Z @ 0x180586570 (-CancelRequest@CConflictDialogData@@UEAAJK@Z.c)
 *     ?Cleanup@CConflictDialogData@@UEAAJXZ @ 0x180586640 (-Cleanup@CConflictDialogData@@UEAAJXZ.c)
 *     ?GetInterruptResponseAndCleanup@CConflictDialogData@@UEAAJPEAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z @ 0x1805875D0 (-GetInterruptResponseAndCleanup@CConflictDialogData@@UEAAJPEAPEAUOPERATION_INTERRUPT_RESPONSE_AG.c)
 *     ?RequestConflictData@CConflictDialogData@@UEAAJK@Z @ 0x1805889B0 (-RequestConflictData@CConflictDialogData@@UEAAJK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1801AF56C (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?RemoveAt@?$CTSimpleArray@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@V?$CSimpleArrayStandardCompareHelper@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@V?$CSimpleArrayStandardMergeHelper@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@@@QEAAJ_K@Z @ 0x1801D5F50 (-RemoveAt@-$CTSimpleArray@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@$0PPPPPPPO@V-$CTPolicyCoTa.c)
 *     WPP_SF_D @ 0x18026E1E8 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x18026E248 (WPP_SF_DD.c)
 *     WPP_SF_d @ 0x18026E858 (WPP_SF_d_ea_18026E858.c)
 */

__int64 __fastcall CConflictDialogData::_ScheduleWorkItem(__int64 a1, int a2, int a3)
{
  char v6; // al
  unsigned __int64 v7; // rdx
  int Error; // ebx
  __int64 v9; // rdx
  _QWORD *v10; // rdx

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Bu, (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids, a2);
  v6 = 1;
  if ( a2 == 1 )
  {
    v7 = 0LL;
    if ( *(_QWORD *)(a1 + 96) )
    {
      while ( *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8 * v7) != __PAIR64__(a3, 0) )
      {
        if ( ++v7 >= *(_QWORD *)(a1 + 96) )
          goto LABEL_13;
      }
      CTSimpleArray<CConflictDialogData::DIALOG_DATA_WORK_ITEM,4294967294,CTPolicyCoTaskMem<CConflictDialogData::DIALOG_DATA_WORK_ITEM>,CSimpleArrayStandardCompareHelper<CConflictDialogData::DIALOG_DATA_WORK_ITEM>,CSimpleArrayStandardMergeHelper<CConflictDialogData::DIALOG_DATA_WORK_ITEM>>::RemoveAt(
        (_QWORD *)(a1 + 88),
        v7);
      v6 = 0;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x5Cu,
          (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids,
          a3);
        return 0;
      }
    }
  }
  Error = 0;
  if ( v6 )
  {
LABEL_13:
    v9 = *(_QWORD *)(a1 + 96);
    Error = 0;
    if ( v9 != *(_QWORD *)(a1 + 112)
      || (Error = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                    a1 + 88,
                    v9 + 1),
          Error >= 0) )
    {
      v10 = (_QWORD *)(*(_QWORD *)(a1 + 88) + 8 * (*(_QWORD *)(a1 + 96))++);
      if ( v10 )
        *v10 = __PAIR64__(a3, a2);
    }
    if ( Error >= 0 )
    {
      if ( *(_QWORD *)(a1 + 96) != 1LL )
        return (unsigned int)Error;
      if ( SetEvent(*(HANDLE *)(a1 + 120)) )
        return 0;
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
        return (unsigned int)Error;
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Du,
        (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids,
        Error);
  }
  return (unsigned int)Error;
}
