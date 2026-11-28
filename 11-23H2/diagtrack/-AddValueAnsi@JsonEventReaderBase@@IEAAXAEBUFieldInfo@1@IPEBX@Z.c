/*
 * XREFs of ?AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x18011FCB0
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180089818 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBV?$basic_string_view@DU?$char_traits@D@utl@@@4@II@Z @ 0x180085D10 (-JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$char_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall JsonEventReaderBase::AddValueAnsi(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        unsigned int a3,
        const void *a4)
{
  __int64 v5; // rbp
  int v8; // ecx
  JsonBuilder *v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  UINT CodePagea; // [rsp+20h] [rbp-28h]
  __int64 CodePage; // [rsp+20h] [rbp-28h]
  _QWORD v14[3]; // [rsp+30h] [rbp-18h] BYREF

  v5 = a3;
  if ( (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *))(*(_QWORD *)this + 56LL))(this) )
  {
    if ( *((_WORD *)a2 + 23) == 28 || (unsigned int)*((unsigned __int16 *)a2 + 23) - 34 < 2 )
      v8 = 65001;
    else
      v8 = 0;
    CodePagea = v8;
    v9 = (JsonBuilder *)*((_QWORD *)this + 5);
    v14[0] = a4;
    v14[1] = v5;
    v10 = JsonPushBackMbcs(v9, (__int64)a2, (char *)a2 + 16, v14, CodePagea);
    if ( v10 )
    {
      v11 = *(_QWORD *)this;
      *((_DWORD *)this + 14) = v10;
      LODWORD(CodePage) = v10;
      (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, ...))(v11 + 8))(
        this,
        a2,
        (char *)a2 + 16,
        L"[ERROR:MB2WC=%u]",
        CodePage);
    }
  }
}
