/*
 * XREFs of ??1?$CCoSimpleArray@UENUMERATED_WINDOW@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UENUMERATED_WINDOW@@@@@@QEAA@XZ
 * Callers:
 *     ?ApplyAppendDefaultTaskbarLayout@CPinnedList@@UEAAJXZ
 *     ?VirtualDesktopCollectionChanged@VirtualDesktopPersistence@@UEAAJPEAUIVirtualDesktopCollection@@@Z
 *     _CApplicationManager::OnShellHookMessage_::_1_::dtor$34
 *     _CPinnedList::ApplyAppendDefaultTaskbarLayout_::_1_::dtor$1
 *     _CPinnedList::ApplyInPlaceTaskbarLayout_::_1_::dtor$1
 *     _CPinnedList::ApplyPrependDefaultTaskbarLayout_::_1_::dtor$1
 *     _CPinnedList::ApplyReorderTaskbarLayout_::_1_::dtor$1
 *     _RecoverApplicationWindows_::_1_::dtor$0
 *     _VirtualDesktopPersistence::VirtualDesktopCollectionChanged_::_1_::dtor$1
 * Callees:
 *     <none>
 */

void __fastcall CCoSimpleArray<ENUMERATED_WINDOW,4294967294,CSimpleArrayStandardCompareHelper<ENUMERATED_WINDOW>>::~CCoSimpleArray<ENUMERATED_WINDOW,4294967294,CSimpleArrayStandardCompareHelper<ENUMERATED_WINDOW>>(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
