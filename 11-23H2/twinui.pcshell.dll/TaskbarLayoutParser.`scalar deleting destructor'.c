/*
 * XREFs of ??_GTaskbarLayoutParser@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TaskbarLayoutParser@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

OLECHAR **__fastcall TaskbarLayoutParser::`scalar deleting destructor'(OLECHAR **this, char a2)
{
  TaskbarLayoutParser::~TaskbarLayoutParser(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
