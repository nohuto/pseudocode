/*
 * XREFs of ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x180361404
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x18035D2C8 (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x1800771C4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z @ 0x18035F6A4 (-_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z.c)
 *     ?_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z @ 0x180360054 (-_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z.c)
 *     ?_SniffPath@CAutoPlayParams@@AEAAJPEBG@Z @ 0x1803615B8 (-_SniffPath@CAutoPlayParams@@AEAAJPEBG@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x180441414 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 */

__int64 __fastcall CAutoPlayParams::_Sniff(CAutoPlayParams *this, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebp
  HDPA *v5; // rdi
  const unsigned __int16 *v6; // r8
  int i; // esi
  struct _DPA *v8; // rcx
  int v9; // eax
  const unsigned __int16 *Ptr; // rax
  struct _DPA *v11; // rcx
  int IsAutoplayAllowed; // eax
  __int64 *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // r8
  _BYTE v18[16]; // [rsp+30h] [rbp-28h] BYREF

  v3 = 1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_AutoPlay_Sniff_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v18);
  if ( !*((_DWORD *)this + 4) && (unsigned int)CMtPtLocal::CanUseVolume(*((CMtPtLocal **)this + 6)) )
  {
    v5 = (HDPA *)((char *)this + 88);
    if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)this + 11, 8)
      && CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)this + 12, 8) )
    {
      CAutoPlayParams::_ParseIntent(this, *((PCWSTR *)this + 3), v6);
      if ( *v5 && *(_DWORD *)*v5 )
      {
        for ( i = 0; ; ++i )
        {
          v8 = *v5;
          if ( *v5 )
          {
            v9 = *(_DWORD *)v8;
          }
          else
          {
            v9 = 0;
            v8 = 0LL;
          }
          if ( i >= v9 )
            break;
          Ptr = (const unsigned __int16 *)DPA_GetPtr(v8, i);
          v3 = CAutoPlayParams::_SniffPath(this, Ptr);
        }
      }
      else
      {
        v3 = CAutoPlayParams::_SniffPath(this, *((const unsigned __int16 **)this + 3));
      }
    }
    if ( *v5 )
    {
      DPA_DestroyCallback(*v5, (PFNDAENUMCALLBACK)DPA_CoTaskMemFreeCB<unsigned short>, 0LL);
      *v5 = 0LL;
    }
    v11 = (struct _DPA *)*((_QWORD *)this + 12);
    if ( v11 )
    {
      DPA_DestroyCallback(v11, (PFNDAENUMCALLBACK)DPA_CoTaskMemFreeCB<unsigned short>, 0LL);
      *((_QWORD *)this + 12) = 0LL;
    }
  }
  IsAutoplayAllowed = CAutoPlayParams::_IsAutoplayAllowed(this, *((_DWORD *)this + 4), 0x40000000);
  v13 = (__int64 *)*((_QWORD *)this + 7);
  v14 = *v13;
  if ( IsAutoplayAllowed )
    (*(void (__fastcall **)(__int64 *, _QWORD))(v14 + 72))(v13, *((unsigned int *)this + 4));
  else
    (*(void (**)(void))(v14 + 80))();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v15, &Shell32_AutoPlay_Sniff_Stop, v16, 1u, (PEVENT_DATA_DESCRIPTOR)v18);
  return v3;
}
