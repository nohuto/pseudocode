/*
 * XREFs of ?DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x18005F770
 * Callers:
 *     <none>
 * Callees:
 *     DPA_CreateEx @ 0x180069108 (DPA_CreateEx.c)
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     DPA_InsertPtr @ 0x180083154 (DPA_InsertPtr.c)
 *     DPA_DestroyCallback @ 0x1800833EC (DPA_DestroyCallback.c)
 *     DSA_DeleteItem @ 0x180087C50 (DSA_DeleteItem.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800A96C0 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     DPA_EnumCallback @ 0x1800DD5D4 (DPA_EnumCallback.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFrameTaskManager::DispatchCompletedWorkItems(CFrameTaskManager *this)
{
  int *v1; // rax
  int v3; // ecx
  struct _DPA *v4; // rbx
  int *v5; // rax
  unsigned int v6; // edi
  int v7; // esi
  void **ItemPtr; // rax
  void **v9; // r14
  int v11; // [rsp+40h] [rbp+8h] BYREF

  v1 = (int *)*((_QWORD *)this + 5);
  if ( v1 )
    v3 = *v1;
  else
    v3 = 0;
  v4 = DPA_CreateEx(v3, 0LL);
  if ( v4 )
  {
    v5 = (int *)*((_QWORD *)this + 5);
    v6 = 0;
    if ( v5 )
      v7 = *v5;
    else
      v7 = 0;
    while ( 2 )
    {
      --v7;
      while ( 1 )
      {
        if ( v7 < 0 )
          goto LABEL_13;
        ItemPtr = (void **)DSA_GetItemPtr(*((HDSA *)this + 5), v7);
        v11 = 0;
        v9 = ItemPtr;
        if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)*ItemPtr + 40LL))(*ItemPtr, &v11) >= 0 )
          break;
        --v7;
      }
      if ( !v11 )
      {
        TrackOperation(*((_QWORD *)this + 2), L"DUIWorkItem", 0LL, 1LL);
        goto LABEL_12;
      }
      if ( DPA_InsertPtr(v4, 0x7FFFFFFF, *v9) != -1 )
      {
        v6 = 0;
        (*(void (__fastcall **)(void *))(*(_QWORD *)*v9 + 8LL))(*v9);
LABEL_12:
        (*(void (__fastcall **)(void *))(*(_QWORD *)*v9 + 16LL))(*v9);
        DSA_DeleteItem(*((HDSA *)this + 5), v7);
        continue;
      }
      break;
    }
    v6 = -2147024882;
LABEL_13:
    DPA_EnumCallback(v4, (PFNDAENUMCALLBACK)CFrameTaskManager::s_DispatchWorkItem, this);
    DPA_DestroyCallback(v4, DPA_ReleaseCB<IFrameWorkItem>, 0LL);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v6;
}
