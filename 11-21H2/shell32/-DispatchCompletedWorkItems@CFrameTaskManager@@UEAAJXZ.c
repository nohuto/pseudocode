/*
 * XREFs of ?DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x1800E2620
 * Callers:
 *     <none>
 * Callees:
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180061D44 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_InsertPtr @ 0x18009BCB0 (DPA_InsertPtr.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x1800DA37C (DSA_DeleteItem.c)
 *     DPA_EnumCallback @ 0x1800DF3BC (DPA_EnumCallback.c)
 *     DPA_CreateEx @ 0x1800E88C4 (DPA_CreateEx.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFrameTaskManager::DispatchCompletedWorkItems(CFrameTaskManager *this)
{
  int *v1; // rax
  unsigned int v2; // edi
  int v4; // ecx
  struct _DPA *v5; // rbx
  int *v6; // rax
  int v7; // ebp
  int i; // ebp
  void **ItemPtr; // rax
  void **v10; // r14
  int v12; // [rsp+40h] [rbp+8h] BYREF

  v1 = (int *)*((_QWORD *)this + 5);
  v2 = 0;
  if ( v1 )
    v4 = *v1;
  else
    v4 = 0;
  v5 = DPA_CreateEx(v4, 0LL);
  if ( v5 )
  {
    v6 = (int *)*((_QWORD *)this + 5);
    if ( v6 )
      v7 = *v6;
    else
      v7 = 0;
    for ( i = v7 - 1; i >= 0; --i )
    {
      ItemPtr = (void **)DSA_GetItemPtr(*((HDSA *)this + 5), i);
      v12 = 0;
      v10 = ItemPtr;
      if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)*ItemPtr + 40LL))(*ItemPtr, &v12) >= 0 )
      {
        if ( v12 )
        {
          if ( DPA_InsertPtr(v5, 0x7FFFFFFF, *v10) == -1 )
          {
            v2 = -2147024882;
            break;
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)*v10 + 8LL))(*v10);
        }
        else
        {
          TrackOperation(*((IUnknown **)this + 2), (__int64)L"DUIWorkItem", 0, 1u);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)*v10 + 16LL))(*v10);
        DSA_DeleteItem(*((HDSA *)this + 5), i);
      }
    }
    DPA_EnumCallback(v5, (PFNDAENUMCALLBACK)CFrameTaskManager::s_DispatchWorkItem, this);
    DPA_DestroyCallback(v5, DPA_ReleaseCB<IFrameWorkItem>, 0LL);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v2;
}
