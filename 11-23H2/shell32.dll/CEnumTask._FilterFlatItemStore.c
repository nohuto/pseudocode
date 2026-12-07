/*
 * XREFs of ?_FilterFlatItemStore@CEnumTask@@AEAAJPEAUIShellFolder2@@@Z
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ
 * Callees:
 *     ?_FilterItem@CEnumTask@@AEAAHPEAUIItemStoreOwner@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z
 *     ?_ShouldQuit@CEnumTask@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CEnumTask::_FilterFlatItemStore(CEnumTask *this, IShellFolder *a2)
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
        {
          break;
        }
        ShouldQuit = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v7 + 32LL))(v7, v5, v9);
        if ( ShouldQuit < 0 )
        {
          break;
        }
        CEnumTask::_FilterItem(
          (struct IViewStateInfo **)this,
          *((struct IItemStoreOwner **)this + 16),
          (const struct tagITEMKEY *)v9,
          a2);
        ++v5;
      }
    }
    (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
  }
  return (unsigned int)ShouldQuit;
}
