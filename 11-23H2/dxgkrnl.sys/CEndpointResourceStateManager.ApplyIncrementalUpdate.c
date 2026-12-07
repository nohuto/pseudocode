/*
 * XREFs of ?ApplyIncrementalUpdate@CEndpointResourceStateManager@@QEAAJPEBVCFlipPresentUpdate@@@Z
 * Callers:
 *     ?ApplyUpdateToConsumer@CFlipManager@@AEAAJPEAVCFlipPresentUpdate@@@Z
 * Callees:
 *     ??2?$DXGQUOTAALLOCATOR@$0BAA@$0HDGCEDEG@@@SAPEAX_K@Z
 *     ??2?$DXGQUOTAALLOCATOR@$0BAA@$0HDHCEDEG@@@SAPEAX_K@Z
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?FindResourceState@CEndpointResourceStateManager@@AEAAPEAVCFlipResourceState@@_KPEAU_LIST_ENTRY@@@Z
 *     ?NotifyFrame@CPresentRate@@QEAAXXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?RemovePoolBufferState@CEndpointResourceStateManager@@QEAAXPEAVCPoolBufferResourceState@@@Z
 *     ?SetBoundBuffer@CContentResourceState@@QEAAXPEAVCPoolBufferResource@@@Z
 *     ?SetBoundPropertySet@CContentResourceState@@QEAAXPEAVCFlipPropertySet@@@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall CEndpointResourceStateManager::ApplyIncrementalUpdate(
        struct _LIST_ENTRY *this,
        const struct CFlipPresentUpdate *a2)
{
  unsigned int *v2; // rdi
  unsigned int v3; // ebx
  unsigned int *v4; // r15
  CEndpointResourceStateManager *v6; // rcx
  CEndpointResourceStateManager *v7; // rcx
  CEndpointResourceStateManager *v8; // rcx
  CEndpointResourceStateManager *v9; // rcx
  struct CFlipResourceState *v10; // rax
  struct CFlipResourceState *v11; // rbp
  __int64 v12; // rbp
  char *v13; // rbp
  _QWORD *v14; // rax
  _QWORD *v15; // rcx
  char v16; // al
  _LIST_ENTRY *v17; // rdx
  _LIST_ENTRY *Blink; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // rcx
  char v21; // al
  CEndpointResourceStateManager *v22; // rdx
  CEndpointResourceStateManager **v23; // rax
  struct CFlipResourceState *v24; // rax
  struct CFlipResourceState *ResourceState; // rax

  v2 = (unsigned int *)*((_QWORD *)a2 + 6);
  v3 = 0;
  v4 = (unsigned int *)((char *)v2 + *((unsigned int *)a2 + 10));
  while ( v2 < v4 )
  {
    v6 = (CEndpointResourceStateManager *)*v2;
    if ( !(_DWORD)v6 )
    {
      ResourceState = CEndpointResourceStateManager::FindResourceState(v6, *((_QWORD *)v2 + 1), this);
      if ( !ResourceState )
      {
        return (unsigned int)-1073741823;
      }
      CEndpointResourceStateManager::RemovePoolBufferState((CEndpointResourceStateManager *)this, ResourceState);
      goto LABEL_25;
    }
    v7 = (CEndpointResourceStateManager *)(unsigned int)((_DWORD)v6 - 1);
    if ( !(_DWORD)v7 )
    {
      v24 = CEndpointResourceStateManager::FindResourceState(v7, *((_QWORD *)v2 + 1), this + 1);
      if ( !v24 )
      {
        return (unsigned int)-1073741823;
      }
      (*(void (__fastcall **)(struct CFlipResourceState *))(*(_QWORD *)v24 + 24LL))(v24);
      goto LABEL_25;
    }
    v8 = (CEndpointResourceStateManager *)(unsigned int)((_DWORD)v7 - 1);
    if ( (_DWORD)v8 )
    {
      v9 = (CEndpointResourceStateManager *)(unsigned int)((_DWORD)v8 - 1);
      if ( !(_DWORD)v9 )
      {
        v13 = (char *)&this[1];
        if ( CEndpointResourceStateManager::FindResourceState(v9, *(_QWORD *)(*((_QWORD *)v2 + 1) + 40LL), this + 1) )
        {
          return (unsigned int)-1073741823;
        }
        v14 = DXGQUOTAALLOCATOR<256,1936868166>::operator new();
        v15 = v14;
        if ( !v14 )
        {
          return (unsigned int)-1073741801;
        }
        v14[3] = *((_QWORD *)v2 + 1);
        v16 = v14[4] & 0xF1;
        *v15 = &CFlipResourceState::`vftable';
        *((_BYTE *)v15 + 32) = v16 | 1;
        v15[2] = v15 + 1;
        v15[1] = v15 + 1;
        ++*(_DWORD *)(v15[3] + 24LL);
        *((_BYTE *)v15 + 64) &= 0xFCu;
        *v15 = &CContentResourceState::`vftable';
        v15[5] = 0LL;
        v15[6] = 0LL;
        v15[7] = 0LL;
        v17 = (_LIST_ENTRY *)((unsigned __int64)(v15 + 1) & -(__int64)(v15 != 0LL));
        Blink = this[1].Blink;
        if ( (char *)Blink->Flink != v13 )
        {
          goto LABEL_27;
        }
        v17->Flink = (_LIST_ENTRY *)v13;
        *(_QWORD *)(((unsigned __int64)(v15 + 1) & -(__int64)(v15 != 0LL)) + 8) = Blink;
        Blink->Flink = v17;
        this[1].Blink = v17;
        goto LABEL_25;
      }
      if ( (_DWORD)v9 != 1 )
      {
        return (unsigned int)-1073741823;
      }
      v10 = CEndpointResourceStateManager::FindResourceState(v9, *((_QWORD *)v2 + 1), this + 1);
      v11 = v10;
      if ( !v10 )
      {
        return (unsigned int)-1073741823;
      }
      CContentResourceState::SetBoundBuffer(v10, *((PRKEVENT **)v2 + 2));
      CContentResourceState::SetBoundPropertySet(v11, *((struct CFlipPropertySet **)v2 + 3));
      *((_QWORD *)v11 + 7) = *((_QWORD *)v2 + 4);
      v12 = *(_QWORD *)(*((_QWORD *)v11 + 3) + 48LL);
      if ( v12 )
      {
        if ( (int)CPushLock::AcquireLockExclusive((PULONG_PTR)(v12 + 48)) >= 0 )
        {
          CPresentRate::NotifyFrame((CPresentRate *)(v12 + 96));
          CPushLock::ReleaseLock((CPushLock *)(v12 + 48));
        }
      }
      v2 += 10;
    }
    else
    {
      if ( CEndpointResourceStateManager::FindResourceState(v8, *(_QWORD *)(*((_QWORD *)v2 + 1) + 40LL), this) )
      {
        return (unsigned int)-1073741823;
      }
      v19 = DXGQUOTAALLOCATOR<256,1935819590>::operator new();
      v20 = v19;
      if ( !v19 )
      {
        return (unsigned int)-1073741801;
      }
      v19[3] = *((_QWORD *)v2 + 1);
      v21 = v19[4] & 0xF1;
      *v20 = &CFlipResourceState::`vftable';
      *((_BYTE *)v20 + 32) = v21 | 1;
      v20[2] = v20 + 1;
      v20[1] = v20 + 1;
      ++*(_DWORD *)(v20[3] + 24LL);
      *v20 = &CPoolBufferResourceState::`vftable';
      v22 = (CEndpointResourceStateManager *)((unsigned __int64)(v20 + 1) & -(__int64)(v20 != 0LL));
      v23 = (CEndpointResourceStateManager **)this->Blink;
      if ( *v23 != (CEndpointResourceStateManager *)this )
      {
LABEL_27:
        __fastfail(3u);
      }
      *(_QWORD *)v22 = this;
      *(_QWORD *)(((unsigned __int64)(v20 + 1) & -(__int64)(v20 != 0LL)) + 8) = v23;
      *v23 = v22;
      this->Blink = (_LIST_ENTRY *)v22;
LABEL_25:
      v2 += 4;
    }
  }
  return v3;
}
