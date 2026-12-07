/*
 * XREFs of ??1?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@QEAA@XZ
 * Callers:
 *     _CImmersiveWindowMessageService::RequestPointerDeviceNotification_::_1_::dtor$1
 *     _CMessageNotificationHolder::CMessageNotificationHolder_::_1_::dtor$1
 *     _CMessageNotificationHolder::CMessageNotificationHolder_::_1_::dtor$1_0
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ
 */

// attributes: thunk
void __fastcall CCoSimpleArray<unsigned int,4294967294,CSimpleArrayStandardCompareHelper<unsigned int>>::~CCoSimpleArray<unsigned int,4294967294,CSimpleArrayStandardCompareHelper<unsigned int>>(
        __int64 a1)
{
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll(a1);
}
