/*
 * XREFs of ?_ProcessNextNotification@CInputHostLayout@@AEAAJXZ @ 0x1800A6A3C
 * Callers:
 *     ?_s_ProcessNotificationQueue@CInputHostLayout@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800A69D0 (-_s_ProcessNotificationQueue@CInputHostLayout@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnknown@@@Z @ 0x1800A6BA0 (-_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnkno.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AABA0 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memmove_0 @ 0x1800AADCB (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     McTemplateU0pdddd_EventWriteTransfer @ 0x180294FD4 (McTemplateU0pdddd_EventWriteTransfer.c)
 */

__int64 __fastcall CInputHostLayout::_ProcessNextNotification(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rsi
  __int128 *Ptr; // rcx
  char *v4; // rax
  __int128 v5; // xmm1
  HRESULT v6; // ebx
  __int64 *v7; // rbx
  unsigned int v8; // esi
  int v9; // ecx
  __int64 v10; // r8
  unsigned __int64 v12; // r14
  _QWORD *v13; // r12
  unsigned __int64 v14; // rax
  unsigned __int64 i; // r15
  __int64 v16; // rcx
  unsigned __int64 j; // r15
  __int64 v18; // rcx
  LONG pcRef; // [rsp+40h] [rbp-69h] BYREF
  __int64 v20; // [rsp+48h] [rbp-61h] BYREF
  __int128 v21; // [rsp+50h] [rbp-59h]
  __int128 v22; // [rsp+60h] [rbp-49h]
  tagMSG Msg; // [rsp+90h] [rbp-19h] BYREF
  _QWORD v24[2]; // [rsp+C0h] [rbp+17h] BYREF

  v1 = this + 37;
  AcquireSRWLockExclusive(this + 37);
  Ptr = (__int128 *)this[38].Ptr;
  v4 = (char *)this[39].Ptr;
  v5 = Ptr[1];
  v21 = *Ptr;
  v22 = v5;
  if ( v4 )
  {
    if ( v4 != (char *)1 )
    {
      memmove_0(Ptr, Ptr + 4, (_QWORD)(v4 - 1) << 6);
      v4 = (char *)this[39].Ptr;
    }
    this[39].Ptr = v4 - 1;
    v6 = 0;
  }
  else
  {
    v6 = -2147316575;
  }
  ReleaseSRWLockExclusive(v1);
  if ( v6 >= 0 )
  {
    pcRef = 0;
    v20 = 0LL;
    v7 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v20, v24);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v7);
    v6 = SHCreateThreadRef(&pcRef, (IUnknown **)v7);
    if ( v6 >= 0 )
    {
      if ( HIDWORD(v21) == 1 )
      {
        v8 = DWORD2(v21);
        CInputHostLayout::_SubmitWindowNotificationTask(this, v21, DWORD2(v21), v20);
      }
      else
      {
        AcquireSRWLockExclusive(this + 32);
        v12 = (unsigned __int64)this[34].Ptr;
        v13 = 0LL;
        if ( v12 )
        {
          v14 = 8 * v12;
          if ( !is_mul_ok(v12, 8uLL) )
            v14 = -1LL;
          v13 = operator new[](v14, (const struct std::nothrow_t *)&std::nothrow);
          if ( v13 )
          {
            v6 = 0;
            for ( i = 0LL; i < v12; ++i )
            {
              v16 = *((_QWORD *)this[33].Ptr + i);
              v13[i] = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16);
            }
          }
          else
          {
            v6 = -2147467259;
          }
        }
        ReleaseSRWLockExclusive(this + 32);
        v8 = DWORD2(v21);
        if ( v6 >= 0 )
        {
          for ( j = 0LL; j < v12; ++j )
            CInputHostLayout::_SubmitWindowNotificationTask(this, v13[j], v8, v20);
        }
        operator delete(v13);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v20);
      while ( pcRef > 0 )
        GetMessageW(&Msg, HWND_MESSAGE|0x2LL, 0, 0);
      if ( v8 == 1 )
      {
        if ( HIDWORD(v21) == 1 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0pdddd_EventWriteTransfer(
              v9,
              (unsigned int)&ImmersiveShell_InputHost_Showing_Stop,
              v21,
              v22,
              SBYTE4(v22),
              SBYTE8(v22),
              SBYTE12(v22));
          v18 = 15LL;
        }
        else
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McGenEventWrite_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &ImmersiveShell_InputHost_Hiding_Stop,
              v10,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v24);
          v18 = 17LL;
        }
        DwmpEndTransitionRequest(v18);
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v20);
  }
  return (unsigned int)v6;
}
