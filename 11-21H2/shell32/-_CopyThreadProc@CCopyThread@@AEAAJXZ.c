/*
 * XREFs of ?_CopyThreadProc@CCopyThread@@AEAAJXZ @ 0x1805292C0
 * Callers:
 *     ?s_CopyThreadProc@CCopyThread@@CAKPEAX@Z @ 0x180529710 (-s_CopyThreadProc@CCopyThread@@CAKPEAX@Z.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18005DD74 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D9940 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x180527B2C (-DoCopy@CCopyThread@@QEAAJXZ.c)
 */

__int64 __fastcall CCopyThread::_CopyThreadProc(CCopyThread *this, volatile int *a2, __int64 a3)
{
  _QWORD *v4; // rdi
  unsigned int v5; // esi
  __int64 v6; // rcx
  __int64 v7; // r8
  _QWORD v9[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTask_CopyFGD_CopyThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  v4 = (_QWORD *)((char *)this + 32);
  *((_QWORD *)this + 4) = 0LL;
  if ( *((_QWORD *)this + 5) )
  {
    v5 = CMarshaledInterface::_Unmarshal(
           (CCopyThread *)((char *)this + 40),
           &GUID_0000010e_0000_0000_c000_000000000046,
           (void **)this + 4,
           1);
    if ( !v5 )
    {
      v5 = CCopyThread::DoCopy(this);
      if ( (**(int (__fastcall ***)(_QWORD, GUID *, _QWORD *))*v4)(*v4, &GUID_3d8b0590_f691_11d2_8ea9_006097df5bd4, v9) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v9[0] + 56LL))(
          v9[0],
          v5,
          0LL,
          *((unsigned int *)this + 12));
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9[0] + 16LL))(v9[0]);
      }
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 16LL))(*v4);
      *v4 = 0LL;
    }
  }
  else
  {
    v5 = -2147467259;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
    (__int64)this,
    a2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v6, &ShellTask_CopyFGD_CopyThread_Stop, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  return v5;
}
