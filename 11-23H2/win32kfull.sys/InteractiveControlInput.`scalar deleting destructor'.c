/*
 * XREFs of ??_GInteractiveControlInput@@QEAAPEAXI@Z
 * Callers:
 *     ?CleanQueue@InteractiveControlDevice@@QEAAXK@Z
 *     ?Deinitialize@InteractiveControlDevice@@QEAAXXZ
 *     ?QueueAndGenerateInput@InteractiveControlDevice@@QEAAJPEAXK@Z
 * Callees:
 *     ??1InteractiveControlInput@@QEAA@XZ
 */

InteractiveControlInput *__fastcall InteractiveControlInput::`scalar deleting destructor'(
        InteractiveControlInput *this,
        char a2)
{
  InteractiveControlInput::~InteractiveControlInput(this);
  if ( (a2 & 1) != 0 )
  {
    Win32FreePool(this);
  }
  return this;
}
