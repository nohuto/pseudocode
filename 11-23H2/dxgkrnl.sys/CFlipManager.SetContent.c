/*
 * XREFs of ?SetContent@CFlipManager@@QEAAJ_K0PEAVCFlipPropertySet@@@Z
 * Callers:
 *     ?SetContent@FlipManagerObject@@QEAAJ_K0PEAVCFlipPropertySet@@@Z
 * Callees:
 *     ?FindPoolBufferIndex@CEndpointResourceStateManager@@QEAAI_K@Z
 *     ?FindResourceState@CEndpointResourceStateManager@@AEAAPEAVCFlipResourceState@@_KPEAU_LIST_ENTRY@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?SetBoundBuffer@CContentResourceState@@QEAAXPEAVCPoolBufferResource@@@Z
 *     ?SetBoundPropertySet@CContentResourceState@@QEAAXPEAVCFlipPropertySet@@@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall CFlipManager::SetContent(CFlipManager *this, __int64 a2, __int64 a3, struct CFlipPropertySet *a4)
{
  unsigned int v7; // ebx
  struct CFlipResourceState *ResourceState; // rdi
  CEndpointResourceStateManager *v9; // rcx
  __int64 v10; // r11
  struct CFlipResourceState *v11; // rsi
  PRKEVENT *v12; // rdi
  struct DXGGLOBAL *Global; // rax
  unsigned int PoolBufferIndex; // edi
  struct DXGGLOBAL *v15; // rax

  v7 = 0;
  ResourceState = CEndpointResourceStateManager::FindResourceState(this, a3, (struct _LIST_ENTRY *)((char *)this + 56));
  v11 = CEndpointResourceStateManager::FindResourceState(v9, v10, (struct _LIST_ENTRY *)((char *)this + 72));
  if ( v11 && (*((_QWORD *)this + 6) == 1LL || ResourceState && !*(_DWORD *)(*((_QWORD *)ResourceState + 3) + 88LL)) )
  {
    if ( ResourceState )
    {
      v12 = (PRKEVENT *)*((_QWORD *)ResourceState + 3);
    }
    else
    {
      v12 = 0LL;
    }
    CContentResourceState::SetBoundBuffer(v11, v12);
    CContentResourceState::SetBoundPropertySet(v11, a4);
    Global = DXGGLOBAL::GetGlobal();
    if ( (*(unsigned int (**)(void))(*((_QWORD *)Global + 38069) + 224LL))() )
    {
      if ( v12 )
      {
        PoolBufferIndex = CEndpointResourceStateManager::FindPoolBufferIndex(
                            (CEndpointResourceStateManager **)this + 7,
                            a3);
      }
      else
      {
        PoolBufferIndex = -1;
      }
      v15 = DXGGLOBAL::GetGlobal();
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*((_QWORD *)v15 + 38069) + 216LL))(
        *((unsigned int *)this + 83),
        *((_QWORD *)v11 + 3),
        *((_QWORD *)v11 + 6),
        PoolBufferIndex);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v7;
}
