/*
 * XREFs of ??_GCJobInfo@@UEAAPEAXI@Z @ 0x180504B70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ?Destroy@CJobInfo@@QEAAXXZ @ 0x180505090 (-Destroy@CJobInfo@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
CJobInfo *__fastcall CJobInfo::`scalar deleting destructor'(CJobInfo *this, char a2)
{
  *(_QWORD *)this = &CJobInfo::`vftable';
  --g_cMCObjects;
  CJobInfo::Destroy(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
