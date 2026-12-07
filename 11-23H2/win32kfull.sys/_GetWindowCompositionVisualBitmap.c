/*
 * XREFs of ?_GetWindowCompositionVisualBitmap@@YAJPEAUtagWND@@PEAPEAUCompositionObject@@@Z
 * Callers:
 *     ?GetWindowCompositionVisualBitmap@@YAJPEAUHWND__@@PEAPEAUCompositionObject@@@Z
 * Callees:
 *     ??$CreateWindowProp@VCHwndBitmapProp@@@CWindowProp@@SAJPEAPEAVCHwndBitmapProp@@@Z
 *     ??$GetProp@VCHwndBitmapProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCHwndBitmapProp@@@Z
 *     ?Initialize@CHwndBitmapProp@@QEAAJXZ
 *     ?RemoveAndDeleteProp@CWindowProp@@QEAAXXZ
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall _GetWindowCompositionVisualBitmap(struct tagWND *a1, struct CompositionObject **a2)
{
  int v4; // esi
  struct tagWND *v5; // rdx
  __int64 *v6; // rbx
  CHwndBitmapProp *v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  if ( CWindowProp::GetProp<CHwndBitmapProp>((__int64)a1, (__int64 *)&v8) )
  {
    v6 = (__int64 *)v8;
  }
  else
  {
    v4 = CWindowProp::CreateWindowProp<CHwndBitmapProp>(&v8);
    if ( v4 < 0 )
    {
      return (unsigned int)v4;
    }
    v5 = a1;
    v6 = (__int64 *)v8;
    if ( !(unsigned int)CWindowProp::SetProp(v8, (__int64)v5) )
    {
      (*(void (__fastcall **)(__int64 *))*v6)(v6);
      return (unsigned int)-1073741801;
    }
    v4 = CHwndBitmapProp::Initialize((CHwndBitmapProp *)v6);
    if ( v4 < 0 )
    {
      CWindowProp::RemoveAndDeleteProp((CWindowProp *)v6);
      return (unsigned int)v4;
    }
  }
  v4 = CompositionObject::AddRef(v6[3]);
  if ( v4 >= 0 )
  {
    *a2 = (struct CompositionObject *)v6[3];
  }
  return (unsigned int)v4;
}
