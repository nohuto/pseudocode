/*
 * XREFs of ?ParseInputReport@InteractiveControlInput@@QEAAJPEAEK@Z
 * Callers:
 *     ?QueueAndGenerateInput@InteractiveControlDevice@@QEAAJPEAXK@Z
 * Callees:
 *     ?ParseInputReport@InteractiveControlParser@@SAJPEAVInteractiveControlDevice@@PEAEKPEAUtagINTERACTIVECTRL_INFO@@@Z
 *     memmove
 */

__int64 __fastcall InteractiveControlInput::ParseInputReport(
        struct InteractiveControlDevice **this,
        CHAR *a2,
        ULONG a3)
{
  size_t v4; // rbx
  int v6; // ebp
  struct InteractiveControlDevice *v7; // rcx
  struct InteractiveControlDevice *v8; // rax

  v4 = a3;
  v6 = InteractiveControlParser::ParseInputReport(
         this[5],
         a2,
         a3,
         (struct tagINTERACTIVECTRL_INFO *)((char *)this + 52));
  if ( v6 >= 0 )
  {
    if ( *((_DWORD *)this[5] + 57) )
    {
      v7 = this[10];
      if ( v7 )
      {
        Win32FreePool(v7);
      }
      v8 = (struct InteractiveControlDevice *)Win32AllocPoolZInit(v4, 1819440195LL);
      this[10] = v8;
      memmove(v8, a2, v4);
    }
    *((_DWORD *)this + 7) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  }
  return (unsigned int)v6;
}
