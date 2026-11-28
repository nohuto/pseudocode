/*
 * XREFs of ??1?$unique_ptr@$$BY0A@UANCHORED_ICON_FOR_MOVE@@U?$default_delete@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wistd@@@wistd@@QEAA@XZ @ 0x1804A9A84
 * Callers:
 *     __lambda_ec60a03d834c8ed5506c28691464a66a_::operator()_::_1_::dtor$0 @ 0x180120885 (__lambda_ec60a03d834c8ed5506c28691464a66a_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180109A24 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void __fastcall wistd::unique_ptr<ANCHORED_ICON_FOR_MOVE [0],wistd::default_delete<ANCHORED_ICON_FOR_MOVE [0]>>::~unique_ptr<ANCHORED_ICON_FOR_MOVE [0],wistd::default_delete<ANCHORED_ICON_FOR_MOVE [0]>>(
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
      32LL,
      *((_QWORD *)v1 - 1),
      (void (*)(void *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
    operator delete(v2);
  }
}
