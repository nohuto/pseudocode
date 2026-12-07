/*
 * XREFs of ??1CAPOProcessNode@@UEAA@XZ
 * Callers:
 *     ??_GCAPOProcessNode@@UEAAPEAXI@Z
 * Callees:
 *     ??1CProcessNode@@UEAA@XZ
 *     ??_GCAPOInstance@@QEAAPEAXI@Z
 */

void __fastcall CAPOProcessNode::~CAPOProcessNode(CAPOProcessNode *this)
{
  CAPOInstance *v2; // rcx

  *(_QWORD *)this = &CAPOProcessNode::`vftable';
  v2 = (CAPOInstance *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    CAPOInstance::`scalar deleting destructor'(v2);
  }
  *((_QWORD *)this + 4) = 0LL;
  CProcessNode::~CProcessNode(this);
}
