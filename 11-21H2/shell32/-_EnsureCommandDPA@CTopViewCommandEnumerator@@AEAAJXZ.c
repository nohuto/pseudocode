/*
 * XREFs of ?_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ @ 0x18032905C
 * Callers:
 *     ?Next@CTopViewCommandEnumerator@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x180327B10 (-Next@CTopViewCommandEnumerator@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AppendPtr@?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyUnOwned@UIUnknown@@@@@@QEAAJPEAUIUnknown@@PEAH@Z @ 0x1802B24BC (-AppendPtr@-$CDPA_Base@UIUnknown@@V-$CTContainer_PolicyUnOwned@UIUnknown@@@@@@QEAAJPEAUIUnknown@.c)
 *     ?IsEnabledTopView@@YAHAEBU_GUID@@H@Z @ 0x1802DC5A0 (-IsEnabledTopView@@YAHAEBU_GUID@@H@Z.c)
 *     ?Create@?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAAHH@Z @ 0x1803036A4 (-Create@-$CDPA_Base@UIUnknown@@V-$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAAHH@Z.c)
 *     ?Release@CTopViewSubCommand@@UEAAKXZ @ 0x180327C90 (-Release@CTopViewSubCommand@@UEAAKXZ.c)
 *     ?_AddCanonicalCommand@CTopViewCommandEnumerator@@AEAAJPEBG@Z @ 0x180328FB4 (-_AddCanonicalCommand@CTopViewCommandEnumerator@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CTopViewCommandEnumerator::_EnsureCommandDPA(CTopViewCommandEnumerator *this)
{
  int appended; // ebx
  HDPA *v2; // r15
  unsigned int v4; // r14d
  __int128 v5; // xmm7
  struct _GUID v6; // xmm6
  int v7; // ebx
  __int64 v8; // rax
  char *v9; // rax
  volatile signed __int32 *v10; // rdi
  int v11; // ecx
  __int64 v12; // rax
  __int64 v14; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v15; // [rsp+40h] [rbp-40h] BYREF
  struct _GUID v16; // [rsp+48h] [rbp-38h] BYREF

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
            appended = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v14 + 88LL))(v14, &v16);
            if ( appended >= 0 )
            {
              v5 = *((_OWORD *)this + 1);
              v6 = v16;
              v7 = IsEnabledTopView(&v16, *((_DWORD *)this + 12)) == 0;
              v8 = *(_QWORD *)&v6.Data1 - *((_QWORD *)this + 4);
              if ( *(_QWORD *)&v6.Data1 == *((_QWORD *)this + 4) )
                v8 = *(_QWORD *)v16.Data4 - *((_QWORD *)this + 5);
              if ( !v8 )
                v7 |= 0x10u;
              v9 = (char *)operator new(0x48uLL);
              v10 = (volatile signed __int32 *)v9;
              if ( v9 )
              {
                v11 = *((_DWORD *)this + 16);
                *((_QWORD *)v9 + 1) = 0LL;
                *(_QWORD *)v9 = &CTopViewSubCommand::`vftable'{for `CObjectWithSite'};
                *((_QWORD *)v9 + 2) = &CTopViewSubCommand::`vftable'{for `IExplorerCommand'};
                *((_DWORD *)v9 + 6) = 1;
                *((_DWORD *)v9 + 15) = v7;
                *((_DWORD *)v9 + 16) = v11;
                *(_OWORD *)(v9 + 28) = v5;
                *(struct _GUID *)(v9 + 44) = v6;
                appended = CDPA_Base<IUnknown,CTContainer_PolicyUnOwned<IUnknown>>::AppendPtr(v2, v9 + 16);
                if ( appended >= 0 )
                  _InterlockedIncrement(v10 + 6);
                CTopViewSubCommand::Release((CTopViewSubCommand *)v10);
                if ( appended >= 0 )
                {
                  v12 = *(_QWORD *)&v16.Data1 - TOPVIEWID_ByFolder;
                  if ( *(_QWORD *)&v16.Data1 == (_QWORD)TOPVIEWID_ByFolder )
                    v12 = *(_QWORD *)v16.Data4 - *((_QWORD *)&TOPVIEWID_ByFolder + 1);
                  if ( !v12 )
                    appended = CTopViewCommandEnumerator::_AddCanonicalCommand((HDPA *)this, L"Windows.separator");
                }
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
