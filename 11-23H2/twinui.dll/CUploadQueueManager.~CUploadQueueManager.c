/*
 * XREFs of ??1CUploadQueueManager@@EEAA@XZ
 * Callers:
 *     ??_GCUploadQueueManager@@EEAAPEAXI@Z
 * Callees:
 *     ??1CRetryTimerRegistration@@QEAA@XZ
 *     ?_CleanDefaultUserQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAUXLS_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUXLS_QUEUE_ENTRY@@@@@@@Z
 *     ?_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z
 *     ?_CleanLayoutQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAULAYOUT_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAULAYOUT_QUEUE_ENTRY@@@@@@@Z
 *     ?_ClearTimer@CUploadQueueManager@@AEAAX_N@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CUploadQueueManager::~CUploadQueueManager(CUploadQueueManager *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  CRetryTimerRegistration *v5; // rdi

  *(_QWORD *)this = &CUploadQueueManager::`vftable';
  CUploadQueueManager::_ClearTimer((RTL_SRWLOCK *)this, 1);
  CUploadQueueManager::_CleanErrorQueue(v2, (_QWORD *)this + 6);
  CUploadQueueManager::_CleanDefaultUserQueue(v3, (_QWORD *)this + 16);
  CUploadQueueManager::_CleanLayoutQueue(v4, (__int64 *)this + 11);
  v5 = (CRetryTimerRegistration *)*((_QWORD *)this + 26);
  *((_QWORD *)this + 26) = 0LL;
  if ( v5 )
  {
    CRetryTimerRegistration::~CRetryTimerRegistration(v5);
    operator delete((__int64)v5);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 23);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 22);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 128);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 88);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 48);
  *((_DWORD *)this + 9) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 3);
}
