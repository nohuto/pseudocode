/*
 * XREFs of ??_GTaskViewFrame@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TaskViewFrame@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

TaskViewFrame *__fastcall TaskViewFrame::`scalar deleting destructor'(TaskViewFrame *this, char a2)
{
  TaskViewFrame::~TaskViewFrame(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
