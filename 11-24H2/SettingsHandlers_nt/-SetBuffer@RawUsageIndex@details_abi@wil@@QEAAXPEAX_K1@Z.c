/*
 * XREFs of ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x1800681F4
 * Callers:
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x180066778 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x180066AB4 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 * Callees:
 *     ?reset@?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAXPEAX@Z @ 0x180044FE8 (-reset@-$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAXPEAX@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800649F8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details_abi::RawUsageIndex::SetBuffer(void **this, _WORD *a2, unsigned __int64 a3, const char *a4)
{
  _WORD *v8; // rcx
  char v9; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned __int64)a4 < 0xA )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      5258LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Staging.h",
      a4);
  wistd::unique_ptr<void,wil::process_heap_deleter>::reset(this + 6, 0LL);
  this[3] = a2;
  this[4] = (char *)a2 + a3;
  *((_BYTE *)this + 57) = 0;
  this[5] = (void *)&a4[(_QWORD)a2];
  if ( a3 < 0xA )
    goto LABEL_13;
  v8 = a2 + 1;
  if ( *a2 || (v9 = 0, *v8 > *(_WORD *)this) )
    v9 = 1;
  *((_BYTE *)this + 57) = v9;
  if ( *a2
    || *v8 != *(_WORD *)this
    || a2[2] != *((_WORD *)this + 1)
    || *((_BYTE *)a2 + 8) != *((_BYTE *)this + 4)
    || a2[3] != *((_WORD *)this + 3)
    || *((_BYTE *)a2 + 9) != *((_BYTE *)this + 8) )
  {
LABEL_13:
    *a2 = 0;
    a2[1] = *(_WORD *)this;
    a2[2] = *((_WORD *)this + 1);
    *((_BYTE *)a2 + 8) = *((_BYTE *)this + 4);
    a2[3] = *((_WORD *)this + 3);
    *((_BYTE *)a2 + 9) = *((_BYTE *)this + 8);
    this[4] = (char *)this[3] + 10;
  }
}
