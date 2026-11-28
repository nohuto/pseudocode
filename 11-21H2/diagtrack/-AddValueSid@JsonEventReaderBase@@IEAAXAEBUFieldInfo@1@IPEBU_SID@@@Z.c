/*
 * XREFs of ?AddValueSid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBU_SID@@@Z @ 0x18013324C
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180047E70 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall JsonEventReaderBase::AddValueSid(JsonEventReaderBase *this, char **a2, __int64 a3, struct _SID *a4)
{
  char **v7; // r14
  DWORD LastError; // eax
  LPWSTR v9; // rbx
  __int64 v10; // rax
  DWORD v11; // [rsp+20h] [rbp-58h]
  __int128 v12; // [rsp+48h] [rbp-30h] BYREF
  LPWSTR StringSid; // [rsp+80h] [rbp+8h] BYREF

  if ( (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *))(*(_QWORD *)this + 56LL))(this) )
  {
    v7 = (char **)*((_QWORD *)this + 5);
    if ( ConvertSidToStringSidW(a4, &StringSid) )
    {
      v9 = StringSid;
      v10 = -1LL;
      do
        ++v10;
      while ( StringSid[v10] );
      JsonBuilder::AddValue(v7, &v12, 0, (__int64)a2, a2 + 2, 0xF5u, 2 * v10, (char *)StringSid);
      LocalFree(v9);
    }
    else
    {
      LastError = GetLastError();
      if ( LastError )
      {
        *((_DWORD *)this + 14) = LastError;
        v11 = LastError;
        (*(void (**)(JsonEventReaderBase *, char **, char *, const wchar_t *, ...))(*(_QWORD *)this + 8LL))(
          this,
          a2,
          (char *)a2 + 16,
          L"[ERROR:ConvertSidToStringSidW=%u]",
          v11);
      }
    }
  }
}
