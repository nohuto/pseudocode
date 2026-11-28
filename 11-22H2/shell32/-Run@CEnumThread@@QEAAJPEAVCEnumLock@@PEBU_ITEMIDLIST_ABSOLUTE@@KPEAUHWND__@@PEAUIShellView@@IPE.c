/*
 * XREFs of ?Run@CEnumThread@@QEAAJPEAVCEnumLock@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAUHWND__@@PEAUIShellView@@IPEAUIViewStateInfo@@PEAUIItemFilter@@PEAUIItemSetOperationCallback@@K@Z @ 0x180135540
 * Callers:
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x18058176C (-_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D0330 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x1800D50E0 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18025F408 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 */

__int64 __fastcall CEnumThread::Run(
        CEnumThread *this,
        struct CEnumLock *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        int a4,
        HWND a5,
        IUnknown *punk,
        unsigned int a7,
        struct IViewStateInfo *a8,
        struct IItemFilter *a9,
        struct IItemSetOperationCallback *a10,
        unsigned int a11)
{
  int v14; // ebx
  void *ppvOut; // [rsp+30h] [rbp-28h] BYREF

  *((_QWORD *)this + 13) = a5;
  *((_DWORD *)this + 39) = a7;
  *((_DWORD *)this + 24) = a4;
  *((_QWORD *)this + 20) = a8;
  (*(void (__fastcall **)(struct IViewStateInfo *))(*(_QWORD *)a8 + 8LL))(a8);
  *((_QWORD *)this + 18) = a10;
  (*(void (__fastcall **)(struct IItemSetOperationCallback *))(*(_QWORD *)a10 + 8LL))(a10);
  *((_QWORD *)this + 17) = a2;
  _InterlockedIncrement((volatile signed __int32 *)a2);
  *((_QWORD *)this + 21) = a9;
  (*(void (__fastcall **)(struct IItemFilter *))(*(_QWORD *)a9 + 8LL))(a9);
  *((_DWORD *)this + 30) = a11;
  v14 = SHILClone(a3, (struct _ITEMIDLIST_RELATIVE **)this + 11);
  if ( v14 >= 0 )
  {
    if ( !punk
      || (int)CMarshaledInterface::Marshal((char *)this + 112, &GUID_000214e3_0000_0000_c000_000000000046, punk, 1LL) < 0
      || IUnknown_QueryService(punk, &IID_IShellTaskScheduler, &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, &ppvOut) < 0
      || (v14 = (*(__int64 (__fastcall **)(void *, CEnumThread *, void *, _QWORD, int))(*(_QWORD *)ppvOut + 24LL))(
                  ppvOut,
                  this,
                  &unk_1807400C8,
                  0LL,
                  0x7FFFFFFF),
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut),
          v14 < 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)this + 10);
      if ( SHCreateThread(CEnumThread::s_EnumThreadProc, this, 0x448u, 0LL) )
      {
        return 0;
      }
      else
      {
        v14 = -2147467259;
        CRunnableTask::Release(this);
      }
    }
  }
  return (unsigned int)v14;
}
