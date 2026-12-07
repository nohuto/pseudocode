/*
 * XREFs of ?HandleShellHook@UwpWindowReadyState@@QEAAX_K@Z
 * Callers:
 *     ?HandlePresentationReadinessChange@UwpWindowWrapperBase@@UEAAX_K@Z
 * Callees:
 *     ??$WindowReadiness_ExtraPositionAcknowledgment@AEAPEAUHWND__@@@ViewManagerInteropTraceLogging@@SAXAEAPEAUHWND__@@@Z
 *     ??$WindowReadiness_PendingPositionRemoved@AEBQEAUHWND__@@AEA_K@ViewManagerInteropTraceLogging@@SAXAEBQEAUHWND__@@AEA_K@Z
 *     ??R?$_Func_class@X_N@std@@QEBAX_N@Z
 *     ?_WaitForUnfreezeIfNecessary@UwpWindowReadyState@@AEAAXXZ
 *     ?Clear@WaitFlags@UwpWindowReadyState@@QEAAXPEBV2@W4UwpWindowReadinessWaitFlags@@@Z
 */

void __fastcall UwpWindowReadyState::HandleShellHook(UwpWindowReadyState *this, __int64 a2)
{
  int *v2; // rdi
  int v4; // r8d
  _QWORD *v5; // rsi
  __int64 v6; // rax

  v2 = (int *)((char *)this + 8);
  if ( *(_QWORD *)this && !*v2 )
  {
    return;
  }
  if ( a2 != 31 )
  {
    if ( a2 == 36 )
    {
      v4 = 4;
    }
    else
    {
      if ( a2 != 38 )
      {
        goto LABEL_8;
      }
      v4 = 2;
    }
    goto LABEL_7;
  }
  v5 = (_QWORD *)((char *)this + 16);
  v6 = *((_QWORD *)this + 2);
  if ( v6 )
  {
    *v5 = v6 - 1;
    ViewManagerInteropTraceLogging::WindowReadiness_PendingPositionRemoved<HWND__ * const &,unsigned __int64 &>(
      (__int64 *)this,
      (_DWORD *)this + 4);
    if ( !*v5 )
    {
      v4 = 8;
LABEL_7:
      UwpWindowReadyState::WaitFlags::Clear(v2, (__int64 *)this, v4);
    }
  }
  else
  {
    ViewManagerInteropTraceLogging::WindowReadiness_ExtraPositionAcknowledgment<HWND__ * &>((__int64 *)this);
  }
LABEL_8:
  if ( *(_QWORD *)this )
  {
    if ( !*v2 )
    {
      UwpWindowReadyState::_WaitForUnfreezeIfNecessary(this);
    }
    if ( *(_QWORD *)this )
    {
      if ( !*v2 )
      {
        std::_Func_class<void,bool>::operator()((__int64)this + 40, 1);
      }
    }
  }
}
