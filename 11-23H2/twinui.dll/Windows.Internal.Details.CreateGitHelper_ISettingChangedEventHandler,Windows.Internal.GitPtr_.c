/*
 * XREFs of ??$CreateGitHelper@UISettingChangedEventHandler@@VGitPtr@Internal@Windows@@@Details@Internal@Windows@@YAJPEAUISettingChangedEventHandler@@PEAPEAU3@@Z
 * Callers:
 *     ?AddSettingChanged@CConnectedSearchShellService@@UEAAJPEAUISettingChangedEventHandler@@PEAUEventRegistrationToken@@@Z
 * Callees:
 *     ??0?$GitInvokeHelper@UISettingChangedEventHandler@@VGitPtr@Internal@Windows@@$01@Details@Internal@Windows@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??CGit@Details@Internal@Windows@@QEBAPEAUIGlobalInterfaceTable@@XZ
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

__int64 __fastcall Windows::Internal::Details::CreateGitHelper<ISettingChangedEventHandler,Windows::Internal::GitPtr>(
        __int64 a1,
        _QWORD *a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  _DWORD *v6; // rax
  _DWORD *v7; // rdi
  int v8; // ebx
  __int64 v9; // rax

  *a2 = 0LL;
  v4 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( !v4 )
  {
    return (unsigned int)-2147024882;
  }
  memset_0(v4, 0, 0x40uLL);
  v6 = Windows::Internal::Details::GitInvokeHelper<ISettingChangedEventHandler,Windows::Internal::GitPtr,2>::GitInvokeHelper<ISettingChangedEventHandler,Windows::Internal::GitPtr,2>(v5);
  if ( (v7 = v6) == 0LL )
  {
    return (unsigned int)-2147024882;
  }
  v8 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke((__int64)(v6 + 12));
  if ( v8 < 0 || !a1 )
  {
    goto LABEL_7;
  }
  v8 = v7[15];
  if ( v8 >= 0 )
  {
    v9 = Windows::Internal::Details::Git::operator->();
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, _DWORD *))(*(_QWORD *)v9 + 24LL))(
           v9,
           a1,
           &GUID_d399e891_895f_4063_8c38_8eb5592513c6,
           v7 + 14);
LABEL_7:
    if ( v8 >= 0 )
    {
      v8 = (**(__int64 (__fastcall ***)(_DWORD *, GUID *, _QWORD *))v7)(
             v7,
             &GUID_d399e891_895f_4063_8c38_8eb5592513c6,
             a2);
    }
  }
  (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v8;
}
