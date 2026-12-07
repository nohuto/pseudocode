/*
 * XREFs of ??_GViewHostItemPropertyChangedArgs@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ViewHostItemPropertyChangedArgs@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

HSTRING *__fastcall ViewHostItemPropertyChangedArgs::`scalar deleting destructor'(HSTRING *this, char a2)
{
  ViewHostItemPropertyChangedArgs::~ViewHostItemPropertyChangedArgs(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
