/*
 * XREFs of ??_ECBridgeSourceProcessNode@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CStreamProcessNode@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CBridgeSourceProcessNode *__fastcall CBridgeSourceProcessNode::`vector deleting destructor'(
        CBridgeSourceProcessNode *this,
        char a2)
{
  CStreamProcessNode::~CStreamProcessNode(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
