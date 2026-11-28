/*
 * XREFs of ??1CUploadQueueManager@@EEAA@XZ @ 0x1801BAE80
 * Callers:
 *     ??_GCUploadQueueManager@@EEAAPEAXI@Z @ 0x1801BAFD0 (--_GCUploadQueueManager@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18000376C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??1CRetryTimerRegistration@@QEAA@XZ @ 0x1801BAE00 (--1CRetryTimerRegistration@@QEAA@XZ.c)
 *     ?_CleanDefaultUserQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAUXLS_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUXLS_QUEUE_ENTRY@@@@@@@Z @ 0x1801BBDA8 (-_CleanDefaultUserQueue@CUploadQueueManager@@AEAAXPEAV-$CCoSimpleArray@PEAUXLS_QUEUE_ENTRY@@$0PP.c)
 *     ?_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x1801BBDF0 (-_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV-$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPP.c)
 *     ?_CleanLayoutQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAULAYOUT_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAULAYOUT_QUEUE_ENTRY@@@@@@@Z @ 0x1801BBE38 (-_CleanLayoutQueue@CUploadQueueManager@@AEAAXPEAV-$CCoSimpleArray@PEAULAYOUT_QUEUE_ENTRY@@$0PPPP.c)
 *     ?_ClearTimer@CUploadQueueManager@@AEAAX_N@Z @ 0x1801BBEBC (-_ClearTimer@CUploadQueueManager@@AEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CUploadQueueManager::~CUploadQueueManager(CUploadQueueManager *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  CRetryTimerRegistration *v5; // rdi

  *(_QWORD *)this = &CUploadQueueManager::`vftable';
  CUploadQueueManager::_ClearTimer(this, 1);
  CUploadQueueManager::_CleanErrorQueue(v2, (char *)this + 48);
  CUploadQueueManager::_CleanDefaultUserQueue(v3, (char *)this + 128);
  CUploadQueueManager::_CleanLayoutQueue(v4, (char *)this + 88);
  v5 = (CRetryTimerRegistration *)*((_QWORD *)this + 26);
  *((_QWORD *)this + 26) = 0LL;
  if ( v5 )
  {
    CRetryTimerRegistration::~CRetryTimerRegistration(v5);
    operator delete(v5);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 23);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 22);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 128);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 88);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 48);
  *((_DWORD *)this + 9) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 3);
}
