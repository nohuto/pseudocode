/*
 * XREFs of ?GarbageCollect@CUADBLog@@QEAAXPEAH@Z @ 0x180080700
 * Callers:
 *     ?Initialize@CUserAssist@@AEAAJXZ @ 0x1800802D8 (-Initialize@CUserAssist@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_CheckSessionExpired@CUADBLog@@IEAAHXZ @ 0x1800DFFC4 (-_CheckSessionExpired@CUADBLog@@IEAAHXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CUADBLog::GarbageCollect(CUADBLog *this, int *a2)
{
  unsigned int v3; // ecx
  int v4; // eax
  int v5; // ecx
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // r8
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v11[2]; // [rsp+38h] [rbp-20h] BYREF

  if ( a2 )
    *a2 = CUADBLog::_CheckSessionExpired(this);
  v3 = g_dCleanSess;
  if ( !g_dCleanSess )
    goto LABEL_10;
  if ( *((_DWORD *)this + 305) )
  {
    v11[0] = this;
    v11[1] = L"UEME_CTLSESSION";
    v4 = CUADBLog::s_Nrw3Info((char *)this + 1232, 1612LL, v11);
    v5 = *((_DWORD *)this + 711);
    if ( v4 >= 0 )
    {
      *((_DWORD *)this + 711) = v5 | 1;
    }
    else if ( (v5 & 1) == 0 )
    {
      memset_0((char *)this + 1232, 0, 0x64CuLL);
      *((_DWORD *)this + 711) |= 3u;
    }
    *((_DWORD *)this + 305) = 0;
    v3 = g_dCleanSess;
  }
  if ( !(*((_DWORD *)this + 308) % v3) )
  {
LABEL_10:
    v6 = operator new(0x50uLL);
    ppv = v6;
    v7 = v6;
    if ( v6 )
    {
      *((_DWORD *)v6 + 11) = 0;
      *((_DWORD *)v6 + 12) = 0;
      v6[7] = 0LL;
      *((_DWORD *)v6 + 16) = 0;
      v6[9] = 0LL;
      *((_DWORD *)v6 + 10) = 1;
      *v6 = &CGCTask::`vftable'{for `IRunnableTask'};
      v6[1] = &CRunnableTask::`vftable'{for `IServiceProvider'};
      v6[2] = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
      v6[3] = &CFrameTask::`vftable'{for `IObjectWithCancelEvent'};
      v6[4] = &CFrameTask::`vftable'{for `ITestRunnableTask'};
      _InterlockedIncrement((volatile signed __int32 *)this + 300);
      v6[9] = this;
      if ( CoCreateInstance(
             &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
             0LL,
             1u,
             &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(LPVOID, _QWORD *, GUID *, _QWORD, int))(*(_QWORD *)ppv + 24LL))(
               ppv,
               v7,
               &CLSID_GCTaskTOID,
               0LL,
               0x10000000) >= 0
          && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          McGenEventWrite_EtwEventWriteTransfer(v8, &Shell32_UA_GarbageCollectScheduled_Info, v9, 1LL, v11);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
    }
  }
}
