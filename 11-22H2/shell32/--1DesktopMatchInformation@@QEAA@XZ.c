/*
 * XREFs of ??1DesktopMatchInformation@@QEAA@XZ @ 0x1801E3D80
 * Callers:
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x1800A0B70 (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_.c)
 *     _DesktopMatcher::InitializeIconsToCompatibleDesktop_::_1_::dtor$0 @ 0x180186810 (_DesktopMatcher--InitializeIconsToCompatibleDesktop_--_1_--dtor$0.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800B6260 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void __fastcall DesktopMatchInformation::~DesktopMatchInformation(DesktopMatchInformation *this)
{
  void *v1; // rax

  v1 = (void *)*((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  if ( v1 )
    CZeroInitNew::operator delete(v1);
}
