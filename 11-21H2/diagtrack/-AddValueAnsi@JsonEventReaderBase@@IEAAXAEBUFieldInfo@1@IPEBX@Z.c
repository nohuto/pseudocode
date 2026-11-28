/*
 * XREFs of ?AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180065A40
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180047E70 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180065660 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x18009CDBC (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall JsonEventReaderBase::AddValueAnsi(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        unsigned int a3,
        const CHAR *a4)
{
  UINT v8; // eax
  __int64 v9; // rbx
  char *v10; // r14
  unsigned int v11; // r8d
  unsigned int v12; // ecx
  unsigned int v13; // edx
  size_t v14; // r9
  unsigned int v15; // edi
  char *v16; // r12
  __int64 v17; // rdi
  char *v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rax
  char *v21; // r8
  int v22; // eax
  DWORD LastError; // ecx
  unsigned int *v24; // rax
  __int64 v25; // rax
  LPWSTR lpWideCharStr; // [rsp+20h] [rbp-78h]
  UINT CodePage; // [rsp+40h] [rbp-58h]
  unsigned int v28; // [rsp+44h] [rbp-54h]
  int cchWideChar; // [rsp+4Ch] [rbp-4Ch]
  int v30[18]; // [rsp+50h] [rbp-48h] BYREF
  unsigned int v31; // [rsp+A0h] [rbp+8h]

  if ( !(*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *))(*(_QWORD *)this + 56LL))(this) )
    return;
  if ( *((_WORD *)a2 + 23) == 28 || *((_WORD *)a2 + 23) <= 0x23u && *((_WORD *)a2 + 23) > 0x21u )
    v8 = 65001;
  else
    v8 = 0;
  v9 = *((_QWORD *)this + 5);
  CodePage = v8;
  if ( !a3 )
  {
    JsonBuilder::AddValue((char **)v9, v30, 0, (__int64)a2, (char **)a2 + 2, 0xF5u, 0, 0LL);
    return;
  }
  if ( a3 > 0x7FFFFFFF )
  {
    LastError = 534;
    goto LABEL_31;
  }
  cchWideChar = MultiByteToWideChar(v8, 0, a4, a3, 0LL, 0);
  if ( !cchWideChar )
  {
    LastError = GetLastError();
    goto LABEL_30;
  }
  if ( *(_QWORD *)a2 != v9 )
    __int2c();
  JsonBuilder::EnsureRootExists((int **)v9);
  v10 = *(char **)v9;
  if ( *(_BYTE *)(*(_QWORD *)v9 + 4LL * *((unsigned int *)a2 + 2) + 7) < 0xFEu )
    __int2c();
  v11 = 2 * cchWideChar;
  if ( *((_QWORD *)a2 + 3) > 0xFFFFFFuLL )
    std::_Xlength_error("JsonBuilder - cchName too large");
  if ( v11 > 0xF0000000 )
    std::_Xlength_error("JsonBuilder - cbValue too large");
  v12 = *(_DWORD *)(v9 + 8);
  v28 = *((_DWORD *)a2 + 6);
  v13 = v28;
  v14 = 2LL * v28;
  v31 = v12;
  *(_QWORD *)v30 = v14;
  v15 = v12 + ((v14 + 15) >> 2) + (((unsigned __int64)v11 + 3) >> 2);
  if ( v15 <= v12 )
    std::_Xlength_error("JsonBuilder - too much data");
  v16 = v10;
  if ( *(_DWORD *)(v9 + 12) < v15 )
  {
    JsonInternal::PodVector<unsigned int>::GrowTo(v9, v15);
    v12 = v31;
    v13 = v28;
    v14 = *(_QWORD *)v30;
    v16 = *(char **)v9;
  }
  *(_DWORD *)(v9 + 8) = v15;
  v17 = v12;
  *(_DWORD *)&v16[4 * v12 + 4] &= 0xFF000000;
  *(_DWORD *)&v16[4 * v12 + 4] |= v13 & 0xFFFFFF;
  *(_DWORD *)&v16[4 * v12] = 0;
  v16[4 * v12 + 7] = -11;
  v18 = (char *)*((_QWORD *)a2 + 2);
  if ( v10 != *(char **)v9 && v10 < v18 && v18 < &v10[4 * v12] )
    v18 += *(_QWORD *)v9 - (_QWORD)v10;
  memcpy_0(&v16[4 * v12 + 12], v18, v14);
  *(_DWORD *)&v16[4 * v17 + 8] = 2 * cchWideChar;
  v19 = *((unsigned int *)a2 + 2);
  v20 = *(unsigned int *)(*(_QWORD *)v9 + 4 * v19 + 8);
  *(_DWORD *)(*(_QWORD *)v9 + 4 * v19 + 8) = v31;
  v21 = *(char **)v9;
  *(_DWORD *)&v21[4 * v17] = *(_DWORD *)(*(_QWORD *)v9 + 4 * v20);
  *(_DWORD *)&v21[4 * (unsigned int)v20] = v31;
  v22 = MultiByteToWideChar(
          CodePage,
          0,
          a4,
          a3,
          (LPWSTR)(*(_QWORD *)v9
                 + 4 * v17
                 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(*(_QWORD *)v9 + 4 * v17 + 4) & 0xFFFFFF) + 15) >> 2)),
          cchWideChar);
  if ( v22 != cchWideChar )
  {
    if ( v22 )
      LastError = 13;
    else
      LastError = GetLastError();
    if ( !v31 )
      __int2c();
    *(_BYTE *)(*(_QWORD *)v9 + 4 * v17 + 7) = -3;
    v24 = (unsigned int *)(*(_QWORD *)v9 + 4 * v17);
    do
      v24 = (unsigned int *)(*(_QWORD *)v9 + 4LL * *v24);
    while ( *((_BYTE *)v24 + 7) == 0xFD );
LABEL_30:
    if ( !LastError )
      return;
LABEL_31:
    v25 = *(_QWORD *)this;
    *((_DWORD *)this + 14) = LastError;
    LODWORD(lpWideCharStr) = LastError;
    (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, ...))(v25 + 8))(
      this,
      a2,
      (char *)a2 + 16,
      L"[ERROR:MB2WC=%u]",
      lpWideCharStr);
  }
}
