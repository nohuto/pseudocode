/*
 * XREFs of ?CleanQueue@InteractiveControlDevice@@QEAAXK@Z
 * Callers:
 *     ?QueueInput@InteractiveControlDevice@@QEAAXPEAU_LIST_ENTRY@@PEAVInteractiveControlInput@@@Z
 * Callees:
 *     ??_GInteractiveControlInput@@QEAAPEAXI@Z
 */

void __fastcall InteractiveControlDevice::CleanQueue(InteractiveControlDevice *this)
{
  InteractiveControlInput *v2; // rcx
  InteractiveControlDevice *v3; // rbx
  __int64 v4; // rax

  v2 = (InteractiveControlInput *)*((_QWORD *)this + 3);
  if ( v2 != (InteractiveControlDevice *)((char *)this + 16) )
  {
    do
    {
      v3 = (InteractiveControlDevice *)*((_QWORD *)v2 + 1);
      if ( (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
         - *((_DWORD *)v2 + 7) < 0x1388 )
      {
        break;
      }
      v4 = *(_QWORD *)v2;
      if ( *(InteractiveControlInput **)(*(_QWORD *)v2 + 8LL) != v2 || *(InteractiveControlInput **)v3 != v2 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v3 = v4;
      *(_QWORD *)(v4 + 8) = v3;
      InteractiveControlInput::`scalar deleting destructor'(v2, 1);
      --*((_DWORD *)this + 8);
      v2 = v3;
    }
    while ( v3 != (InteractiveControlDevice *)((char *)this + 16) );
  }
}
