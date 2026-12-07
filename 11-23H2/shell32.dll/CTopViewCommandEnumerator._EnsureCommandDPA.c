/*
 * XREFs of ?_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ
 * Callers:
 *     ?Next@CTopViewCommandEnumerator@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_AddCanonicalCommand@CTopViewCommandEnumerator@@AEAAJPEBG@Z
 *     ?AppendPtr@?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyUnOwned@UIUnknown@@@@@@QEAAJPEAUIUnknown@@PEAH@Z
 *     ?Create@?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAAHH@Z
 *     ?IsEnabledTopView@@YAHAEBU_GUID@@H@Z
 *     ?Release@CTopViewSubCommand@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall CTopViewCommandEnumerator::_EnsureCommandDPA(CTopViewCommandEnumerator *this)
{
  int appended; // ebx
  HDPA *v2; // r14
  unsigned int v4; // ebp
  __int128 v5; // xmm6
  struct _GUID v6; // xmm7
  BOOL v7; // eax
  int v8; // r8d
  int v9; // ebx
  char *v10; // rax
  volatile signed __int32 *v11; // rdi
  int v12; // ecx
  __int64 v14; // [rsp+38h] [rbp-60h] BYREF
  unsigned int v15; // [rsp+40h] [rbp-58h] BYREF
  struct _GUID v16; // [rsp+48h] [rbp-50h] BYREF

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
          {
            break;
          }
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
              IsEnabledTopView(&v16, *((_DWORD *)this + 12));
              v7 = IsEqualGUID(&v16, (_QWORD *)this + 4);
              v9 = v8 | 0x10;
              if ( !v7 )
              {
                v9 = v8;
              }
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
                *(struct _GUID *)(v10 + 44) = v6;
                appended = CDPA_Base<IUnknown,CTContainer_PolicyUnOwned<IUnknown>>::AppendPtr(v2, v10 + 16);
                if ( appended >= 0 )
                {
                  _InterlockedIncrement(v11 + 6);
                }
                CTopViewSubCommand::Release((CTopViewSubCommand *)v11);
                if ( appended >= 0 && IsEqualGUID(&v16, &TOPVIEWID_ByFolder) )
                {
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
          {
            return (unsigned int)CTopViewCommandEnumerator::_AddCanonicalCommand(
                                   (HDPA *)this,
                                   L"Windows.topviewrestoredefault");
          }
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
