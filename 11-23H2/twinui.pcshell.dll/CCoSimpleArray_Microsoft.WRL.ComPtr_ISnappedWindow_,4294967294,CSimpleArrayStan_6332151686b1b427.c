/*
 * XREFs of ??1?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@QEAA@XZ
 * Callers:
 *     _CShellSnapComponent::GetAdjacentSnappedViews_::_1_::dtor$2
 *     _CShellSnapComponent::GetSnappedViewFromToolWindow_::_1_::dtor$2
 *     _CSnapAssistControllerBase::_RetrieveSnappedWindowsForMonitor_::_1_::dtor$1
 *     _HotkeyHandler::DetermineRectForSnapAction_::_1_::dtor$0
 *     _SnapServiceProvider::GetSnapRectForDesktopMode_::_1_::dtor$2
 *     _std::_Uninitialized_move_ParsedTaskbarLayout___std::allocator_ParsedTaskbarLayout____::_1_::dtor$1
 *     _std::vector_ParsedTaskbarLayout_std::allocator_ParsedTaskbarLayout___::_Emplace_reallocate_ParsedTaskbarLayout__::_1_::dtor$0
 *     _std::vector_ParsedTaskbarLayout_std::allocator_ParsedTaskbarLayout___::emplace_back_ParsedTaskbarLayout__::_1_::dtor$0
 *     _TaskbarLayoutPolicyManager::GetTaskbarLayout_::_1_::dtor$1
 *     _TaskbarLayoutPolicyManager::PopulateAndSetPinned_::_1_::dtor$1
 *     _winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent::GetUnoccludedSnappedWindowsForWindow_::_1_::dtor$4
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@@@VComPtrCompareHelper@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@@@@@QEAAXXZ
 */

// attributes: thunk
void __fastcall CCoSimpleArray<Microsoft::WRL::ComPtr<ISnappedWindow>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ISnappedWindow>>>::~CCoSimpleArray<Microsoft::WRL::ComPtr<ISnappedWindow>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ISnappedWindow>>>(
        __int64 a1)
{
  CTSimpleArray<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>>,ComPtrCompareHelper,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>>>::RemoveAll(a1);
}
