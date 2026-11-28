/*
 * XREFs of ??1?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@QEAA@XZ @ 0x180606DF4
 * Callers:
 *     _DesktopData::CommitEscrowedIcons_::_1_::dtor$0 @ 0x18014FD94 (_DesktopData--CommitEscrowedIcons_--_1_--dtor$0.c)
 *     _DesktopCopier::GenerateBaseDesktopIfNeeded_::_1_::dtor$3 @ 0x180153120 (_DesktopCopier--GenerateBaseDesktopIfNeeded_--_1_--dtor$3.c)
 *     _DesktopCopier::CopyLayout_::_1_::dtor$0 @ 0x1806083C3 (_DesktopCopier--CopyLayout_--_1_--dtor$0.c)
 *     _DesktopCopier::ReLink_::_1_::dtor$0 @ 0x1806085F8 (_DesktopCopier--ReLink_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180109A24 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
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
