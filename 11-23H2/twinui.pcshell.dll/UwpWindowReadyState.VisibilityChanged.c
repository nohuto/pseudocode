/*
 * XREFs of ?VisibilityChanged@UwpWindowReadyState@@QEAAXW4EventPhase@@W4Visibility@@@Z
 * Callers:
 *     ?OnSetWindowInternal@UwpWindowWrapper@@AEAAXPEAUIWindow@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     ?SendVisibilityToWindow@LegacyUwpWindowWrapper@@AEAAXW4Visibility@@@Z
 *     ?SetRegistration@UwpWindowWrapperBase@@UEAAXV?$shared_ptr@UViewEventRegistration@@@std@@W4ViewInitializationScenario@@@Z
 *     ?v_OnViewVisibilityChanged@UwpWindowWrapper@@EEAAXW4EventPhase@@W4Visibility@@@Z
 * Callees:
 *     ??R?$_Func_class@X_N@std@@QEBAX_N@Z
 *     ?_WaitForUnfreezeIfNecessary@UwpWindowReadyState@@AEAAXXZ
 *     ?Clear@WaitFlags@UwpWindowReadyState@@QEAAXPEBV2@W4UwpWindowReadinessWaitFlags@@@Z
 *     ?IsReadyForPresentation@UwpWindowReadyState@@QEAA_NXZ
 *     ?Set@WaitFlags@UwpWindowReadyState@@QEAAXPEBV2@W4UwpWindowReadinessWaitFlags@@@Z
 */

void __fastcall UwpWindowReadyState::VisibilityChanged(__int64 a1, int a2, int a3)
{
  _DWORD *v3; // rsi
  char v5; // di
  char v6; // bp
  int v7; // r8d
  UwpWindowReadyState *v8; // rcx

  v3 = (_DWORD *)(a1 + 8);
  v5 = 1;
  v6 = *(_QWORD *)a1 && !*v3;
  if ( a3 == 1 )
  {
    if ( a2 )
    {
      UwpWindowReadyState::WaitFlags::Clear((int *)(a1 + 8), (__int64 *)a1, 1);
      if ( UwpWindowReadyState::IsReadyForPresentation((UwpWindowReadyState *)a1) )
      {
        UwpWindowReadyState::_WaitForUnfreezeIfNecessary(v8);
      }
    }
    else if ( *(_BYTE *)(a1 + 24) && (*(_BYTE *)v3 & 1) != 0 )
    {
      v7 = 2;
      goto LABEL_7;
    }
  }
  else if ( a2 )
  {
    v7 = 1;
LABEL_7:
    UwpWindowReadyState::WaitFlags::Set((int *)(a1 + 8), (__int64 *)a1, v7);
  }
  if ( !*(_QWORD *)a1 || *v3 )
  {
    v5 = 0;
  }
  if ( v6 != v5 )
  {
    std::_Func_class<void,bool>::operator()(a1 + 40, v5);
  }
}
