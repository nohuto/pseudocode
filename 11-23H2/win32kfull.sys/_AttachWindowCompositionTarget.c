/*
 * XREFs of ?_AttachWindowCompositionTarget@@YAJPEAUtagWND@@KPEAUCompositionObject@@@Z
 * Callers:
 *     ?AttachWindowCompositionTarget@@YAJPEAUHWND__@@KPEAUCompositionObject@@@Z
 * Callees:
 *     ??$CreateWindowProp@VCHwndTargetProp@@@CWindowProp@@SAJPEAPEAVCHwndTargetProp@@@Z
 *     ??$GetProp@VCHwndTargetProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCHwndTargetProp@@@Z
 *     ?RemoveAndDeleteProp@CWindowProp@@QEAAXXZ
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 *     _guard_dispatch_icall_nop
 *     CreateVisRgnTracker
 */

__int64 __fastcall _AttachWindowCompositionTarget(struct tagWND *a1, int a2, struct CompositionObject *a3)
{
  __int64 v4; // rdi
  signed int Window; // ebx
  CWindowProp *v7; // rsi
  char v8; // r14
  int v9; // edx
  CWindowProp *v11; // [rsp+68h] [rbp+20h] BYREF

  v11 = 0LL;
  v4 = a2;
  if ( CWindowProp::GetProp<CHwndTargetProp>((__int64)a1, (__int64 *)&v11) )
  {
    v7 = v11;
    v8 = 0;
    Window = *((_QWORD *)v11 + 2 * v4 + 3) != 0LL ? 0xC0000022 : 0;
    if ( *((_QWORD *)v11 + 2 * v4 + 3) )
    {
      return (unsigned int)Window;
    }
  }
  else
  {
    Window = CWindowProp::CreateWindowProp<CHwndTargetProp>((__int64 *)&v11);
    if ( Window < 0 )
    {
      return (unsigned int)Window;
    }
    v7 = v11;
    if ( !(unsigned int)CWindowProp::SetProp(v11, (__int64)a1) )
    {
      (**(void (__fastcall ***)(CWindowProp *))v7)(v7);
      return (unsigned int)-1073741790;
    }
    v8 = 1;
  }
  Window = CHwndTargetProp::SetSystemVisual((__int64)v7, (unsigned int)v4, (__int64)a3);
  if ( Window < 0 )
  {
    goto LABEL_13;
  }
  if ( (_DWORD)v4 )
  {
    if ( (_DWORD)v4 != 1 )
    {
      return (unsigned int)Window;
    }
    v9 = 8;
  }
  else
  {
    v9 = 4;
  }
  Window = CreateVisRgnTracker(a1, v9);
  if ( Window < 0 )
  {
LABEL_13:
    if ( v8 )
    {
      CWindowProp::RemoveAndDeleteProp(v7);
    }
  }
  return (unsigned int)Window;
}
