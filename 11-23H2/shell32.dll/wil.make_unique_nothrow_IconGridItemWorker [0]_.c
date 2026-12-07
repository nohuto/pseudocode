/*
 * XREFs of ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@_K@Z
 * Callers:
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z
 *     ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z
 *     ?GetCompatibilityForRelink@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z
 *     ?ReLink@DesktopCopier@@SAJPEBVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::make_unique_nothrow<IconGridItemWorker [0]>(_QWORD *a1, unsigned __int64 a2)
{
  char *v4; // rbx
  __int64 v5; // rax
  bool v6; // cf
  SIZE_T v7; // rax
  char *v8; // rax

  v4 = 0LL;
  v5 = 48 * a2;
  if ( !is_mul_ok(a2, 0x30uLL) )
  {
    v5 = -1LL;
  }
  v6 = __CFADD__(v5, 8LL);
  v7 = v5 + 8;
  if ( v6 )
  {
    v7 = -1LL;
  }
  v8 = (char *)operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    *(_QWORD *)v8 = a2;
    v4 = v8 + 8;
    `eh vector constructor iterator'(v8 + 8, 48LL, a2, (void (*)(void *))IconGridItemWorker::IconGridItemWorker);
  }
  *a1 = v4;
  return a1;
}
