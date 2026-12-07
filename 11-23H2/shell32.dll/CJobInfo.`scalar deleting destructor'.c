/*
 * XREFs of ??_GCJobInfo@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?Destroy@CJobInfo@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
CJobInfo *__fastcall CJobInfo::`scalar deleting destructor'(CJobInfo *this, char a2)
{
  *(_QWORD *)this = &CJobInfo::`vftable';
  --g_cMCObjects;
  CJobInfo::Destroy(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
