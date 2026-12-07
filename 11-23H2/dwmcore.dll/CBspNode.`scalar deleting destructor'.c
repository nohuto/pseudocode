/*
 * XREFs of ??_GCBspNode@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBspNode@@EEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?__global_delete@@YAXPEAX_K@Z
 */

CBspNode *__fastcall CBspNode::`scalar deleting destructor'(CBspNode *this, char a2)
{
  CBspNode::~CBspNode(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      __global_delete(this);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
