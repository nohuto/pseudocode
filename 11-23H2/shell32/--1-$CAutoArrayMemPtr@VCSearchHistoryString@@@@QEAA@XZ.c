/*
 * XREFs of ??1?$CAutoArrayMemPtr@VCSearchHistoryString@@@@QEAA@XZ @ 0x180638E70
 * Callers:
 *     _CSearchHistorySuggestionsTask::InternalResumeRT_::_1_::dtor$1 @ 0x180639578 (_CSearchHistorySuggestionsTask--InternalResumeRT_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800EF79C (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void __fastcall CAutoArrayMemPtr<CSearchHistoryString>::~CAutoArrayMemPtr<CSearchHistoryString>(char **a1)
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
      24LL,
      *((_QWORD *)v1 - 1),
      (void (*)(void *))CSearchHistoryString::~CSearchHistoryString);
    operator delete(v2);
  }
}
