/*
 * XREFs of _lambda_6b79eb4b576a38d0be641e968c7b0b59_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6b79eb4b576a38d0be641e968c7b0b59___::Run
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0dddd_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_6b79eb4b576a38d0be641e968c7b0b59_::operator()(unsigned int *a1)
{
  _DWORD *v2; // r15
  unsigned int i; // esi
  __int64 v4; // rdi
  int (__fastcall *v5)(__int64, _QWORD, GUID *, __int64 *); // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  v2 = a1 + 3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0dddd_EventWriteTransfer((__int64)a1, (const EVENT_DESCRIPTOR *)"y", a1[2], 0, *v2, 0);
  }
  for ( i = 0; i < a1[4]; ++i )
  {
    v8 = 0LL;
    v4 = *(_QWORD *)a1;
    v5 = *(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(**(_QWORD **)a1 + 32LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v8);
    if ( v5(v4, i, &GUID_8ec4fc3a_ddb1_4e84_a7fc_210ec0ffee84, &v8) >= 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        McTemplateU0q_EventWriteTransfer(v6, &ImmersiveShell_AppManager_ModeChanged_Start, i);
      }
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, (unsigned int)*v2);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        McTemplateU0q_EventWriteTransfer(v7, &ImmersiveShell_AppManager_ModeChanged_Stop, i);
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v8);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0dddd_EventWriteTransfer((__int64)a1, &ImmersiveShell_AppManager_ModeChange_Stop, a1[2], 0, *v2, 0);
  }
}
