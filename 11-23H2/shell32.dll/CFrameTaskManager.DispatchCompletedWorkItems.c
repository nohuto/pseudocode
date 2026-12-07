/*
 * XREFs of ?DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_CreateEx
 *     DPA_DestroyCallback
 *     DPA_EnumCallback
 *     DPA_InsertPtr
 *     DSA_DeleteItem
 *     DSA_GetItemPtr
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
  {
    v3 = *v1;
  }
  else
  {
    v3 = 0;
  }
  v4 = DPA_CreateEx(v3, 0LL);
  if ( v4 )
  {
    v5 = (int *)*((_QWORD *)this + 5);
    v6 = 0;
    if ( v5 )
    {
      v7 = *v5;
    }
    else
    {
      v7 = 0;
    }
    while ( 2 )
    {
      --v7;
      while ( 1 )
      {
        if ( v7 < 0 )
        {
          goto LABEL_13;
        }
        ItemPtr = (void **)DSA_GetItemPtr(*((HDSA *)this + 5), v7);
        v11 = 0;
        v9 = ItemPtr;
        if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)*ItemPtr + 40LL))(*ItemPtr, &v11) >= 0 )
        {
          break;
        }
        --v7;
      }
      if ( !v11 )
      {
        TrackOperation(*((IUnknown **)this + 2), (__int64)L"DUIWorkItem", 0, 1u);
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
