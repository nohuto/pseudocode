/*
 * XREFs of ?Validate@IconNameTable@@UEAAJPEAG_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall IconNameTable::Validate(IconNameTable *this, unsigned __int16 *a2, __int64 a3, bool *a4)
{
  unsigned __int64 v5; // r10
  __int64 v6; // rcx
  _QWORD *i; // rax
  int v9; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 1;
  v5 = *((_QWORD *)this + 2);
  if ( v5 > 0x1000 )
  {
    v9 = FailValidation((char *)L"IconNameTable has too many entries", a2, a3, a4);
    if ( v9 < 0 )
    {
      v10 = 36LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
        (const char *)(unsigned int)v9);
    }
  }
  else
  {
    v6 = 0LL;
    if ( !v5 )
    {
      return 0LL;
    }
    for ( i = (_QWORD *)*((_QWORD *)this + 3); *i; ++i )
    {
      if ( ++v6 >= v5 )
      {
        return 0LL;
      }
    }
    v9 = FailValidation((char *)L"IconNameTable has null entry", a2, a3, a4);
    if ( v9 < 0 )
    {
      v10 = 43LL;
      goto LABEL_9;
    }
  }
  return (unsigned int)v9;
}
