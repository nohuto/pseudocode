/*
 * XREFs of ?AttachInputQueueToWindow@@YAJPEAUtagWND@@PEAVIInputQueue@@@Z
 * Callers:
 *     ?ValidateAndAttachQueueToInputWindow@@YAJPEAUHWND__@@PEAVIInputQueue@@@Z
 * Callees:
 *     ??$CreateWindowProp@VCInputQueueProp@@@CWindowProp@@SAJPEAPEAVCInputQueueProp@@@Z
 *     ??$GetProp@VCInputQueueProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCInputQueueProp@@@Z
 *     ?AttachInputQueue@CInputQueueProp@@QEAAJPEAVIInputQueue@@@Z
 *     ?RemoveAndDeleteProp@CWindowProp@@QEAAXXZ
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall AttachInputQueueToWindow(struct tagWND *a1, struct IInputQueue *a2)
{
  CInputQueueProp *v4; // rbx
  int Window; // edi
  struct tagWND *v7; // rdx
  CInputQueueProp *v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  if ( CWindowProp::GetProp<CInputQueueProp>((__int64)a1, (__int64 *)&v8) )
  {
    v4 = v8;
  }
  else
  {
    Window = CWindowProp::CreateWindowProp<CInputQueueProp>((__int64 *)&v8);
    if ( Window < 0 )
    {
      return (unsigned int)Window;
    }
    v7 = a1;
    v4 = v8;
    if ( !(unsigned int)CWindowProp::SetProp(v8, (__int64)v7) )
    {
      (**(void (__fastcall ***)(CInputQueueProp *))v4)(v4);
      return (unsigned int)-1073741790;
    }
  }
  Window = CInputQueueProp::AttachInputQueue(v4, a2);
  if ( Window < 0 && !*((_DWORD *)v4 + 8) )
  {
    CWindowProp::RemoveAndDeleteProp(v4);
  }
  return (unsigned int)Window;
}
