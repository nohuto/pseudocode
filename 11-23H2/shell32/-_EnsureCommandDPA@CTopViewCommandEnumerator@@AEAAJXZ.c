/*
 * XREFs of ?_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ @ 0x18039F2AC
 * Callers:
 *     ?Next@CTopViewCommandEnumerator@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x18039DE10 (-Next@CTopViewCommandEnumerator@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AppendPtr@?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyUnOwned@UIUnknown@@@@@@QEAAJPEAUIUnknown@@PEAH@Z @ 0x18030951C (-AppendPtr@-$CDPA_Base@UIUnknown@@V-$CTContainer_PolicyUnOwned@UIUnknown@@@@@@QEAAJPEAUIUnknown@.c)
 *     ?IsEnabledTopView@@YAHAEBU_GUID@@H@Z @ 0x18032E9D4 (-IsEnabledTopView@@YAHAEBU_GUID@@H@Z.c)
 *     ?Create@?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAAHH@Z @ 0x1803570A0 (-Create@-$CDPA_Base@UIUnknown@@V-$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAAHH@Z.c)
 *     ?Release@CTopViewSubCommand@@UEAAKXZ @ 0x18039DF50 (-Release@CTopViewSubCommand@@UEAAKXZ.c)
 *     ?_AddCanonicalCommand@CTopViewCommandEnumerator@@AEAAJPEBG@Z @ 0x18039F204 (-_AddCanonicalCommand@CTopViewCommandEnumerator@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CTopViewCommandEnumerator::_EnsureCommandDPA(CTopViewCommandEnumerator *this)
{
  int appended; // ebx
  HDPA *v2; // r14
  unsigned int v4; // ebp
  __int128 v5; // xmm6
  GUID v6; // xmm7
  int v7; // eax
  int v8; // r8d
  int v9; // ebx
  char *v10; // rax
  volatile signed __int32 *v11; // rdi
  int v12; // ecx
  __int64 v14; // [rsp+38h] [rbp-60h] BYREF
  unsigned int v15; // [rsp+40h] [rbp-58h] BYREF
  GUID rguid1; // [rsp+48h] [rbp-50h] BYREF

  appended = 0;
  v2 = (HDPA *)((char *)this + 72);
  if ( !*((_QWORD *)this + 9) )
  {
    if ( CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::Create((HDPA *)this + 9) )
    {
      appended = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 7) + 128LL))(
                   *((_QWORD *)this + 7),
                   &v15);
      if ( appended >= 0 )
      {
        v4 = 0;
        do
        {
          if ( v4 >= v15 )
            break;
          appended = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 7) + 136LL))(
                       *((_QWORD *)this + 7),
                       v4,
                       &GUID_fe812157_522c_46cb_8d53_6efe3dce2c46,
                       &v14);
          if ( appended >= 0 )
          {
            appended = (*(__int64 (__fastcall **)(__int64, GUID *))(*(_QWORD *)v14 + 88LL))(v14, &rguid1);
            if ( appended >= 0 )
            {
              v5 = *((_OWORD *)this + 1);
              v6 = rguid1;
              IsEnabledTopView(&rguid1, *((_DWORD *)this + 12));
              v7 = IsEqualGUID(&rguid1, (const GUID *)this + 2);
              v9 = v8 | 0x10;
              if ( !v7 )
                v9 = v8;
              v10 = (char *)operator new(0x48uLL);
              v11 = (volatile signed __int32 *)v10;
              if ( v10 )
              {
                v12 = *((_DWORD *)this + 16);
                *((_QWORD *)v10 + 1) = 0LL;
                *(_QWORD *)v10 = &CTopViewSubCommand::`vftable'{for `CObjectWithSite'};
                *((_QWORD *)v10 + 2) = &CTopViewSubCommand::`vftable'{for `IExplorerCommand'};
                *((_DWORD *)v10 + 6) = 1;
                *((_DWORD *)v10 + 15) = v9;
                *((_DWORD *)v10 + 16) = v12;
                *(_OWORD *)(v10 + 28) = v5;
                *(GUID *)(v10 + 44) = v6;
                appended = CDPA_Base<IUnknown,CTContainer_PolicyUnOwned<IUnknown>>::AppendPtr(v2, v10 + 16);
                if ( appended >= 0 )
                  _InterlockedIncrement(v11 + 6);
                CTopViewSubCommand::Release((CTopViewSubCommand *)v11);
                if ( appended >= 0 && IsEqualGUID(&rguid1, &TOPVIEWID_ByFolder) )
                  appended = CTopViewCommandEnumerator::_AddCanonicalCommand((HDPA *)this, L"Windows.separator");
              }
              else
              {
                appended = -2147024882;
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          }
          ++v4;
        }
        while ( appended >= 0 );
        if ( (*((_BYTE *)this + 64) & 1) != 0 )
        {
          appended = CTopViewCommandEnumerator::_AddCanonicalCommand((HDPA *)this, L"Windows.separator");
          if ( appended >= 0 )
            return (unsigned int)CTopViewCommandEnumerator::_AddCanonicalCommand(
                                   (HDPA *)this,
                                   L"Windows.topviewrestoredefault");
        }
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)appended;
}
