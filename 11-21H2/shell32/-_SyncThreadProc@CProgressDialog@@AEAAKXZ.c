/*
 * XREFs of ?_SyncThreadProc@CProgressDialog@@AEAAKXZ @ 0x18001A6FC
 * Callers:
 *     ?s_SyncThreadProc@CProgressDialog@@CAKPEAX@Z @ 0x18001A6F0 (-s_SyncThreadProc@CProgressDialog@@CAKPEAX@Z.c)
 * Callees:
 *     SHFusionCreateDialogParam @ 0x18001A7FC (SHFusionCreateDialogParam.c)
 *     ?Create@CProgressDialogUI@@SAJPEAPEAVElement@DirectUI@@HPEAVCProgressDialog@@@Z @ 0x18001AD50 (-Create@CProgressDialogUI@@SAJPEAPEAVElement@DirectUI@@HPEAVCProgressDialog@@@Z.c)
 *     SHActivateContext @ 0x180059A74 (SHActivateContext.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?InitializeDirectUI@@YAJXZ @ 0x1800BF48C (-InitializeDirectUI@@YAJXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CProgressDialog::_SyncThreadProc(CProgressDialog *this, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  int v5; // eax
  int inited; // eax
  __int64 v7; // rcx
  __int64 DialogParam; // rax
  bool v9; // zf
  DWORD v11; // ebx
  DWORD CurrentThreadId; // eax
  ULONG_PTR ulCookie; // [rsp+30h] [rbp-38h] BYREF
  struct DirectUI::Element *v14[2]; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v15[16]; // [rsp+48h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(this, &ShellTask_ProgressDialog_SyncDialogThread_Start, a3, 1LL, v14);
  _InterlockedIncrement((volatile signed __int32 *)this + 18);
  *((_QWORD *)this + 13) = 0LL;
  if ( (unsigned int)SHActivateContext(&ulCookie) )
  {
    v5 = InitializeDirectUI();
    *((_DWORD *)this + 22) = v5;
    if ( v5 >= 0 )
    {
      inited = InitThread(2LL);
      *((_DWORD *)this + 23) = inited;
      if ( inited >= 0 && (int)CProgressDialogUI::Create(v14, *((_DWORD *)this + 36) == 0, this) >= 0 )
      {
        DialogParam = SHFusionCreateDialogParam(
                        v7,
                        1151LL,
                        *((_QWORD *)this + 12),
                        CProgressDialogUI::DialogProc,
                        v14[0]);
        if ( DialogParam )
        {
          v9 = *((_QWORD *)this + 12) == 0LL;
          *((_QWORD *)this + 13) = DialogParam;
          if ( !v9 && (*((_BYTE *)this + 116) & 1) == 0 )
          {
            v11 = *((_DWORD *)this + 76);
            CurrentThreadId = GetCurrentThreadId();
            *((_DWORD *)this + 77) = AttachThreadInput(CurrentThreadId, v11, 0);
          }
        }
      }
    }
    if ( ulCookie )
      DeactivateActCtx(0, ulCookie);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v15, &ShellTask_ProgressDialog_SyncDialogThread_Stop, v4, 1LL, v15);
  return 1LL;
}
