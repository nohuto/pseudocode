/*
 * XREFs of ?OnSimpleVolumeChanged@CMonitor@@EEAAJMHPEBU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0SimpleVolumeChangedContext@@QEAA@PEAVCMonitor@@MHPEBU_GUID@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     WPP_SF_d
 *     WPP_SF_gd
 */

__int64 __fastcall CMonitor::OnSimpleVolumeChanged(CMonitor *this, float a2, __int64 a3, const struct _GUID *a4)
{
  __int64 v4; // rdx
  int v6; // ebx
  SimpleVolumeChangedContext *v8; // rax
  SimpleVolumeChangedContext *v9; // rax
  SimpleVolumeChangedContext *v10; // rbx
  _TP_WORK *ThreadpoolWork; // rax
  signed int LastError; // eax
  int v14; // [rsp+20h] [rbp-28h]

  v6 = a3;
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v14 = a3;
    WPP_SF_gd(*((_QWORD *)WPP_GLOBAL_Control + 2), v4, a3, a2, v14);
  }
  v8 = (SimpleVolumeChangedContext *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v8 )
  {
    goto LABEL_15;
  }
  v9 = SimpleVolumeChangedContext::SimpleVolumeChangedContext(v8, this, a2, v6, a4);
  v10 = v9;
  if ( !v9 )
  {
    goto LABEL_16;
  }
  ThreadpoolWork = CreateThreadpoolWork((PTP_WORK_CALLBACK)CMonitor::DoHandleSimpleVolumeChanged, v9, 0LL);
  *((_QWORD *)v10 + 4) = ThreadpoolWork;
  if ( ThreadpoolWork )
  {
    SubmitThreadpoolWork(ThreadpoolWork);
LABEL_15:
    v10 = 0LL;
    goto LABEL_16;
  }
  LastError = GetLastError();
  if ( LastError > 0 )
  {
    LastError = (unsigned __int16)LastError | 0x80070000;
  }
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x24u,
      (__int64)&WPP_bd59d04cb15c3bed485848ef4f6ee602_Traceguids,
      LastError);
  }
LABEL_16:
  free(v10);
  return 0LL;
}
