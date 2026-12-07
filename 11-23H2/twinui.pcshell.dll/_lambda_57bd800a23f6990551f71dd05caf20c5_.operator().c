/*
 * XREFs of _lambda_57bd800a23f6990551f71dd05caf20c5_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_57bd800a23f6990551f71dd05caf20c5___::Run
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0dd_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 *     McTemplateU0qq_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
int __fastcall lambda_57bd800a23f6990551f71dd05caf20c5_::operator()(__int64 *a1)
{
  __int64 v1; // rax
  unsigned int *v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // rcx
  unsigned int i; // ebx
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v1 = *a1;
  v2 = *(unsigned int **)(*a1 + 8);
  v3 = *((_QWORD *)v2 + 1);
  if ( v3 )
  {
    LODWORD(v1) = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 24LL))(v3, &v9);
    if ( (int)v1 >= 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        LODWORD(v1) = McTemplateU0dd_EventWriteTransfer(v4, &ImmersiveShell_AppManager_ZbandChange_Start, v2[1], *v2);
      }
      for ( i = 0; i < v9; ++i )
      {
        v10 = 0LL;
        LODWORD(v1) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**((_QWORD **)v2 + 1) + 32LL))(
                        *((_QWORD *)v2 + 1),
                        i,
                        &GUID_0c40987c_7026_499e_adad_c164c0ffee84,
                        &v10);
        if ( (int)v1 >= 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            McTemplateU0q_EventWriteTransfer(v6, &ImmersiveShell_AppManager_ZbandChanged_Start, i);
          }
          LODWORD(v1) = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, v2[1], *v2);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            LODWORD(v1) = McTemplateU0qq_EventWriteTransfer(v7, &ImmersiveShell_AppManager_ZbandChanged_Stop, i, v1);
          }
        }
        v4 = v10;
        if ( v10 )
        {
          v10 = 0LL;
          LODWORD(v1) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
        }
      }
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        LODWORD(v1) = McTemplateU0dd_EventWriteTransfer(v4, &ImmersiveShell_AppManager_ZbandChange_Stop, v2[1], *v2);
      }
    }
  }
  return v1;
}
