/*
 * XREFs of ?_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ
 * Callers:
 *     ?OnInterruptingComplete@COperationStatusTile@@UEAAXXZ
 * Callees:
 *     ?_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z
 *     ?_ReleaseCopyConflictInterfaces@COperationStatusTile@@AEAAXPEAVElement@DirectUI@@@Z
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CEventSource_IOperationStatusSink_::s_CallSinksAdaptor__lambda_5c1b4b37e1ca1062a2a46d72ef3635b9___
 *     McTemplateU0q_EtwEventWriteTransfer
 */

void __fastcall COperationStatusTile::_HandleInterruptComplete(COperationStatusTile *this)
{
  int v1; // ebp
  __int64 v3; // rbx
  unsigned __int16 v4; // ax
  COperationStatusTile *v5; // rcx
  struct DirectUI::Element *Descendent; // rbx
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // ax
  unsigned __int64 v9; // rbx
  __int64 v10; // rsi
  COperationStatusTile *i; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_DWORD *)this + 54);
  v3 = *((_QWORD *)this + 19);
  v4 = StrToID((__int64)L"eltInterruptPane");
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v3, v4);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v7 = StrToID((__int64)L"eltConfirmationInterrupt");
    if ( DirectUI::Element::FindDescendent((__int64)Descendent, v7) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      {
        goto LABEL_9;
      }
      McTemplateU0q_EtwEventWriteTransfer(
        (__int64)v5,
        &OperationManager_ConfirmationFinished_Info,
        *((unsigned int *)this + 24));
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v8 = StrToID((__int64)L"eltConflictInterrupt");
      if ( DirectUI::Element::FindDescendent((__int64)Descendent, v8) )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          McTemplateU0q_EtwEventWriteTransfer(
            (__int64)v5,
            &OperationManager_ConflictFinished_Info,
            *((unsigned int *)this + 24));
        }
      }
    }
  }
LABEL_9:
  COperationStatusTile::_ReleaseCopyConflictInterfaces(v5, Descendent);
  v9 = 0LL;
  for ( i = this; v9 < *((_QWORD *)this + 14); ++v9 )
  {
    v10 = *(_QWORD *)(*((_QWORD *)this + 13) + 8 * v9);
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      CEventSource_IOperationStatusSink_::s_CallSinksAdaptor__lambda_5c1b4b37e1ca1062a2a46d72ef3635b9___(
        v10,
        (__int64)&i);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  if ( (unsigned int)(v1 - 8) > 2 && (int)COperationStatusTile::_StartAnimation((__int64)this, 3u) < 0 )
  {
    COperationStatusTile::_CompleteSwitchFromInterrupt(this, 0LL);
  }
  CoTaskMemFree(*((LPVOID *)this + 48));
  *((_QWORD *)this + 48) = 0LL;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 40LL))(*((_QWORD *)this + 45));
}
