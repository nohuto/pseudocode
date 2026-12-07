/*
 * XREFs of ?_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z
 * Callers:
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ
 * Callees:
 *     ??$_InsertAt@AEBQEAUERROR_QUEUE_ENTRY@@@?$CTSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUERROR_QUEUE_ENTRY@@@@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@V?$CSimpleArrayStandardMergeHelper@PEAUERROR_QUEUE_ENTRY@@@@@@QEAAJAEBQEAUERROR_QUEUE_ENTRY@@_K@Z
 *     ?_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z
 *     ?_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CUploadQueueManager::_ReQueueAndRetry(char *CallbackContext, _QWORD *a2, __int64 a3)
{
  int v3; // esi
  char *v6; // rbx
  __int64 v7; // rbp
  __int64 v8; // rbx
  int inserted; // eax
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+30h] [rbp-38h] BYREF

  v3 = 0;
  if ( (unsigned int)_InterlockedIncrement((volatile signed __int32 *)CallbackContext + 54) >= 3 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &ConnectedSearch_ErrorInstDroppedRetry,
        a3,
        1u,
        &v11);
    }
    CUploadQueueManager::_CleanErrorQueue((__int64)CallbackContext, a2);
  }
  else
  {
    v6 = CallbackContext + 40;
    AcquireSRWLockExclusive((PSRWLOCK)CallbackContext + 5);
    v7 = 0LL;
    v11.Ptr = (ULONGLONG)v6;
    while ( 1 )
    {
      v8 = (unsigned int)v7;
      if ( (unsigned __int64)(unsigned int)v7 >= a2[1] )
      {
        break;
      }
      inserted = CTSimpleArray<ERROR_QUEUE_ENTRY *,4294967294,CTPolicyCoTaskMem<ERROR_QUEUE_ENTRY *>,CSimpleArrayStandardCompareHelper<ERROR_QUEUE_ENTRY *>,CSimpleArrayStandardMergeHelper<ERROR_QUEUE_ENTRY *>>::_InsertAt<ERROR_QUEUE_ENTRY * const &>(
                   (_QWORD *)CallbackContext + 6,
                   (_QWORD *)(*a2 + 8 * v7),
                   (unsigned int)v7);
      v7 = (unsigned int)(v7 + 1);
      v3 = inserted;
      if ( inserted < 0 )
      {
        break;
      }
      *(_QWORD *)(*a2 + 8 * v8) = 0LL;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v11);
    if ( v3 >= 0 && !CallbackContext[200] )
    {
      return (unsigned int)CUploadQueueManager::_ScheduleRetryTimer((RTL_SRWLOCK *)CallbackContext);
    }
  }
  return (unsigned int)v3;
}
