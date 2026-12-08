/*
 * XREFs of ?GetSimpleTempAppVisualArray@CDragVisual@@UEAAJPEAPEAUITemporaryAppVisualArray@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateTempAppVisuals@CDragVisual@@AEAAJPEAPEAUITemporaryAppVisualArray@@@Z
 *     ?InternalAddRef@?$ComPtr@UIGlobalInterfaceTable@@@WRL@Microsoft@@IEBAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDragVisual::GetSimpleTempAppVisualArray(CDragVisual *this, struct ITemporaryAppVisualArray **a2)
{
  int TempAppVisuals; // eax
  struct ITemporaryAppVisualArray *Ptr; // rbx
  unsigned int v5; // edi
  int v7; // [rsp+30h] [rbp+8h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v8.Ptr = 0LL;
  TempAppVisuals = CDragVisual::_CreateTempAppVisuals(
                     (CDragVisual *)((char *)this - 48),
                     (struct ITemporaryAppVisualArray **)&v8);
  Ptr = (struct ITemporaryAppVisualArray *)v8.Ptr;
  v5 = TempAppVisuals;
  if ( TempAppVisuals >= 0 )
  {
    (*(void (__fastcall **)(ULONGLONG, int *))(*(_QWORD *)v8.Ptr + 24LL))(v8.Ptr, &v7);
    if ( v7 )
    {
      Microsoft::WRL::ComPtr<IGlobalInterfaceTable>::InternalAddRef(&v8);
      v5 = 0;
      *a2 = Ptr;
    }
    else
    {
      v5 = -2147023728;
    }
  }
  if ( Ptr )
  {
    (*(void (__fastcall **)(struct ITemporaryAppVisualArray *))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
  return v5;
}
