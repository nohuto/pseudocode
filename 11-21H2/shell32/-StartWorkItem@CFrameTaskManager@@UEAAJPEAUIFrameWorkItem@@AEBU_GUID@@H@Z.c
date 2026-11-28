/*
 * XREFs of ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z @ 0x18005DF90
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureWorkItemList@CFrameTaskManager@@AEAAJXZ @ 0x18005DAA0 (-_EnsureWorkItemList@CFrameTaskManager@@AEAAJXZ.c)
 *     ??0CFrameTask@@QEAA@PEAUIStream@@PEAUIFrameWorkItem@@@Z @ 0x18005DAF0 (--0CFrameTask@@QEAA@PEAUIStream@@PEAUIFrameWorkItem@@@Z.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180061D44 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A06A0 (DSA_InsertItem.c)
 *     DSA_DeleteItem @ 0x1800DA37C (DSA_DeleteItem.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateDefaultTaskScheduler@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180389E4C (-CreateDefaultTaskScheduler@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFrameTaskManager::StartWorkItem(
        CFrameTaskManager *this,
        IUnknown *a2,
        const struct _GUID *a3,
        char a4)
{
  void **v4; // r14
  HRESULT Service; // ebx
  CFrameTask *v10; // rax
  CFrameTask *v11; // rax
  int v12; // r13d
  CFrameTask *v13; // rsi
  int *v14; // rcx
  int v15; // ebx
  __int128 v16; // xmm0
  struct _DSA *v17; // rcx
  _QWORD *ItemPtr; // rax
  _QWORD *v20; // r12
  __int64 v21; // rcx
  LPSTREAM ppStm; // [rsp+40h] [rbp-68h] BYREF
  IUnknown *pitem; // [rsp+48h] [rbp-60h] BYREF
  __int128 v24; // [rsp+50h] [rbp-58h]

  v4 = (void **)((char *)this + 32);
  if ( *((_QWORD *)this + 4) )
    goto LABEL_2;
  Service = IUnknown_QueryService(
              *((IUnknown **)this + 2),
              &IID_IShellTaskScheduler,
              &GUID_3e24a11c_15b2_4f71_b81e_008f77998e9f,
              v4);
  if ( Service < 0 )
    Service = CreateDefaultTaskScheduler(&GUID_3e24a11c_15b2_4f71_b81e_008f77998e9f, v4);
  if ( Service >= 0 )
  {
LABEL_2:
    Service = CFrameTaskManager::_EnsureWorkItemList(this);
    if ( Service >= 0 )
    {
      ppStm = 0LL;
      Service = CoMarshalInterThreadInterfaceInStream(&IID_IFrameTaskManager, (LPUNKNOWN)this, &ppStm);
      if ( Service >= 0 )
      {
        v10 = (CFrameTask *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v10 && (v11 = CFrameTask::CFrameTask(v10, ppStm, a2)) != 0LL )
        {
          v12 = 2;
          v13 = v11;
          if ( (a4 & 1) != 0 )
          {
            v14 = (int *)*((_QWORD *)this + 5);
            v12 = 6;
            if ( v14 )
            {
              v15 = *v14;
              while ( --v15 >= 0 )
              {
                ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 5), v15);
                v20 = ItemPtr;
                v21 = ItemPtr[1] - *(_QWORD *)&a3->Data1;
                if ( !v21 )
                  v21 = ItemPtr[2] - *(_QWORD *)a3->Data4;
                if ( !v21 )
                {
                  (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*ItemPtr + 32LL))(*ItemPtr, 0LL);
                  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v20 + 16LL))(*v20);
                  DSA_DeleteItem(*((HDSA *)this + 5), v15);
                  TrackOperation(*((_QWORD *)this + 2), L"DUIWorkItem", 0LL, 1LL);
                }
              }
            }
          }
          Service = (*(__int64 (__fastcall **)(void *, CFrameTask *, const struct _GUID *, _QWORD, int, int))(*(_QWORD *)*v4 + 56LL))(
                      *v4,
                      v13,
                      a3,
                      0LL,
                      0x10000000,
                      v12);
          if ( Service >= 0 )
          {
            v16 = (__int128)*a3;
            v17 = (struct _DSA *)*((_QWORD *)this + 5);
            pitem = a2;
            v24 = v16;
            if ( DSA_InsertItem(v17, 0x7FFFFFFF, &pitem) == -1 )
            {
              Service = -2147024882;
            }
            else
            {
              Service = 0;
              ((void (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
              TrackOperation(*((_QWORD *)this + 2), L"DUIWorkItem", 0LL, 0LL);
            }
          }
          (*(void (__fastcall **)(CFrameTask *))(*(_QWORD *)v13 + 16LL))(v13);
        }
        else
        {
          Service = -2147024882;
        }
        ((void (__fastcall *)(LPSTREAM))ppStm->lpVtbl->Release)(ppStm);
      }
    }
  }
  return (unsigned int)Service;
}
