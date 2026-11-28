/*
 * XREFs of ??1?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@QEAA@XZ @ 0x1806B99E8
 * Callers:
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x180089148 (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800AA6E0 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     _DesktopData::CommitEscrowedIcons_::_1_::dtor$0 @ 0x180185D9E (_DesktopData--CommitEscrowedIcons_--_1_--dtor$0.c)
 *     _DesktopCopier::GenerateBaseDesktopIfNeeded_::_1_::dtor$3 @ 0x180186B28 (_DesktopCopier--GenerateBaseDesktopIfNeeded_--_1_--dtor$3.c)
 *     ?GetCompatibilityForRelink@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x1801E3E74 (-GetCompatibilityForRelink@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@.c)
 *     ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x1806BA9D4 (-CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z.c)
 *     ?ReLink@DesktopCopier@@SAJPEBVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x1806BAC68 (-ReLink@DesktopCopier@@SAJPEBVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z.c)
 *     _DesktopCopier::ReLink_::_1_::dtor$0 @ 0x1806BAEA1 (_DesktopCopier--ReLink_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800EF1B4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void __fastcall wistd::unique_ptr<IconGridItemWorker [0],wistd::default_delete<IconGridItemWorker [0]>>::~unique_ptr<IconGridItemWorker [0],wistd::default_delete<IconGridItemWorker [0]>>(
        char **a1)
{
  char *v1; // rax
  char *v2; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = v1 - 8;
    `eh vector destructor iterator'(
      v1,
      48LL,
      *((_QWORD *)v1 - 1),
      (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
    operator delete(v2);
  }
}
