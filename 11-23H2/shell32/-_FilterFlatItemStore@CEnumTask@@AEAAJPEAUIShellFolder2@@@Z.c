/*
 * XREFs of ?_FilterFlatItemStore@CEnumTask@@AEAAJPEAUIShellFolder2@@@Z @ 0x18057F140
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x18057BFC0 (-InternalResumeRT@CEnumTask@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FilterItem@CEnumTask@@AEAAHPEAUIItemStoreOwner@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z @ 0x18057F3E4 (-_FilterItem@CEnumTask@@AEAAHPEAUIItemStoreOwner@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z.c)
 *     ?_ShouldQuit@CEnumTask@@AEAAJXZ @ 0x180580C3C (-_ShouldQuit@CEnumTask@@AEAAJXZ.c)
 */

__int64 __fastcall CEnumTask::_FilterFlatItemStore(CEnumTask *this, struct IShellFolder2 *a2)
{
  int ShouldQuit; // ebx
  unsigned int v5; // edi
  __int64 v7; // [rsp+40h] [rbp-38h]
  int v8; // [rsp+48h] [rbp-30h] BYREF
  _BYTE v9[8]; // [rsp+50h] [rbp-28h] BYREF

  ShouldQuit = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 16) + 72LL))(
                 *((_QWORD *)this + 16),
                 0LL,
                 0LL);
  if ( ShouldQuit >= 0 )
  {
    v5 = 0;
    ShouldQuit = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 24LL))(v7, &v8);
    if ( ShouldQuit >= 0 )
    {
      while ( (int)v5 < v8 )
      {
        ShouldQuit = CEnumTask::_ShouldQuit(this);
        if ( ShouldQuit < 0 )
          break;
        ShouldQuit = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v7 + 32LL))(v7, v5, v9);
        if ( ShouldQuit < 0 )
          break;
        CEnumTask::_FilterItem(this, *((struct IItemStoreOwner **)this + 16), (const struct tagITEMKEY *)v9, a2);
        ++v5;
      }
    }
    (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
  }
  return (unsigned int)ShouldQuit;
}
