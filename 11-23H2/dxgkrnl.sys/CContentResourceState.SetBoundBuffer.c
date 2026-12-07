/*
 * XREFs of ?SetBoundBuffer@CContentResourceState@@QEAAXPEAVCPoolBufferResource@@@Z
 * Callers:
 *     ??1CContentResourceState@@UEAA@XZ
 *     ?ApplyIncrementalUpdate@CEndpointResourceStateManager@@QEAAJPEBVCFlipPresentUpdate@@@Z
 *     ?ClearAllContentBindings@CEndpointResourceStateManager@@QEAAXXZ
 *     ?Remove@CContentResourceState@@UEAAXXZ
 *     ?RemovePoolBufferState@CEndpointResourceStateManager@@QEAAXPEAVCPoolBufferResourceState@@@Z
 *     ?SetContent@CFlipManager@@QEAAJ_K0PEAVCFlipPropertySet@@@Z
 * Callees:
 *     ?AddUsageReference@CPoolBufferResource@@QEAAXXZ
 *     ?Release@CFlipResource@@QEAAKXZ
 *     ?RemoveUsageReference@CPoolBufferResource@@QEAAXXZ
 */

void __fastcall CContentResourceState::SetBoundBuffer(CContentResourceState *this, PRKEVENT *a2)
{
  CPoolBufferResource *v4; // rcx

  if ( *((PRKEVENT **)this + 6) != a2 )
  {
    if ( a2 )
    {
      CPoolBufferResource::AddUsageReference(a2);
      ++*((_DWORD *)a2 + 6);
    }
    v4 = (CPoolBufferResource *)*((_QWORD *)this + 6);
    if ( v4 )
    {
      CPoolBufferResource::RemoveUsageReference(v4);
      CFlipResource::Release(*((CFlipResource **)this + 6));
    }
    *((_BYTE *)this + 64) |= 1u;
    *((_QWORD *)this + 6) = a2;
  }
}
