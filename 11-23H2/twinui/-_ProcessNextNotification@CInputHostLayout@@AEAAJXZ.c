/*
 * XREFs of ?_ProcessNextNotification@CInputHostLayout@@AEAAJXZ @ 0x1802AC8FC
 * Callers:
 *     ?_s_ProcessNotificationQueue@CInputHostLayout@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1802ACF50 (-_s_ProcessNotificationQueue@CInputHostLayout@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@.c)
 * Callees:
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A0C (McGenEventWrite_EventWriteTransfer.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CB0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C554 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memmove_0 @ 0x18009C77B (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnknown@@@Z @ 0x1802ACE64 (-_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnkno.c)
 *     McTemplateU0pdddd_EventWriteTransfer @ 0x1802AD1B4 (McTemplateU0pdddd_EventWriteTransfer.c)
 */

__int64 __fastcall CInputHostLayout::_ProcessNextNotification(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rsi
  __int128 *Ptr; // rcx
  char *v4; // r8
  __int128 v5; // xmm1
  HRESULT v6; // ebx
  char *v7; // r8
  __int64 *v8; // rbx
  unsigned int v9; // esi
  unsigned __int64 v10; // r14
  _QWORD *v11; // r12
  size_t v12; // rax
  unsigned __int64 i; // r15
  __int64 v14; // rcx
  unsigned __int64 j; // r15
  int v16; // ecx
  __int64 v17; // r8
  __int64 v18; // rcx
  LONG pcRef; // [rsp+40h] [rbp-69h] BYREF
  __int64 v21; // [rsp+48h] [rbp-61h] BYREF
  __int128 v22; // [rsp+50h] [rbp-59h]
  __int128 v23; // [rsp+60h] [rbp-49h]
  tagMSG Msg; // [rsp+90h] [rbp-19h] BYREF
  _QWORD v25[2]; // [rsp+C0h] [rbp+17h] BYREF

  v1 = this + 37;
  AcquireSRWLockExclusive(this + 37);
  Ptr = (__int128 *)this[38].Ptr;
  v4 = (char *)this[39].Ptr;
  v5 = Ptr[1];
  v22 = *Ptr;
  v23 = v5;
  if ( v4 )
  {
    v7 = v4 - 1;
    if ( v7 )
      memmove_0(Ptr, Ptr + 4, (_QWORD)v7 << 6);
    --this[39].Ptr;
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
    v21 = 0LL;
    v8 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                       (__int64)&v21,
                       v25);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v8);
    v6 = SHCreateThreadRef(&pcRef, (IUnknown **)v8);
    if ( v6 >= 0 )
    {
      if ( HIDWORD(v22) == 1 )
      {
        v9 = DWORD2(v22);
        CInputHostLayout::_SubmitWindowNotificationTask(this, v22, DWORD2(v22), v21);
      }
      else
      {
        AcquireSRWLockExclusive(this + 32);
        v10 = (unsigned __int64)this[34].Ptr;
        v11 = 0LL;
        if ( v10 )
        {
          v12 = 8 * v10;
          if ( !is_mul_ok(v10, 8uLL) )
            v12 = -1LL;
          v11 = operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
          if ( v11 )
          {
            v6 = 0;
            for ( i = 0LL; i < v10; ++i )
            {
              v14 = *((_QWORD *)this[33].Ptr + i);
              v11[i] = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14);
            }
          }
          else
          {
            v6 = -2147467259;
          }
        }
        ReleaseSRWLockExclusive(this + 32);
        v9 = DWORD2(v22);
        if ( v6 >= 0 )
        {
          for ( j = 0LL; j < v10; ++j )
            CInputHostLayout::_SubmitWindowNotificationTask(this, v11[j], v9, v21);
        }
        operator delete(v11);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v21);
      while ( pcRef > 0 )
        GetMessageW(&Msg, HWND_MESSAGE|0x2LL, 0, 0);
      if ( v9 == 1 )
      {
        if ( HIDWORD(v22) == 1 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0pdddd_EventWriteTransfer(
              v16,
              (unsigned int)&ImmersiveShell_InputHost_Showing_Stop,
              v22,
              v23,
              SBYTE4(v23),
              SBYTE8(v23),
              SBYTE12(v23));
          v18 = 15LL;
        }
        else
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McGenEventWrite_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &ImmersiveShell_InputHost_Hiding_Stop,
              v17,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v25);
          v18 = 17LL;
        }
        DwmpEndTransitionRequest(v18);
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v21);
  }
  return (unsigned int)v6;
}
