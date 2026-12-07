/*
 * XREFs of s_PerformAction
 * Callers:
 *     SettingsInvokeHelper__lambda_b619fd2409beff434e2a7f791af964b9___::Invoke
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0q_EventWriteTransfer
 */

int __fastcall s_PerformAction(__int64 a1, unsigned int a2, int a3, __int64 a4)
{
  _QWORD *v8; // rax
  unsigned int v9; // ebx
  void *v10; // rdi

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &Accounts_Launch_ProviderCommand_Start, a2);
  }
  v8 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = 0;
  v10 = v8;
  if ( v8 )
  {
    *v8 = a1;
    *((_DWORD *)v8 + 3) = a2;
    *((_BYTE *)v8 + 8) = a3 == 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 296LL))(a4);
    LODWORD(v8) = QueueUserWorkItem(
                    (LPTHREAD_START_ROUTINE)lambda_8a9ced8c9015d6faee9eac4da21e7ca9_::_lambda_invoker_cdecl_,
                    v10,
                    0);
    if ( !(_DWORD)v8 )
    {
      v9 = -2147467259;
      LODWORD(v8) = operator delete((__int64)v10);
    }
  }
  else
  {
    v9 = -2147024882;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    LODWORD(v8) = McTemplateU0q_EventWriteTransfer(
                    &MICROSOFT_TWINUI_PUBLISHER_Context,
                    &Accounts_Launch_ProviderCommand_Stop,
                    v9);
  }
  return (int)v8;
}
