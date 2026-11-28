/*
 * XREFs of ??0ViewingMetadata@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x18008ADE0
 * Callers:
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18008A91C (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ?GetViewingMetadata@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEBA?BUViewingMetadata@34@XZ @ 0x18008ADB8 (-GetViewingMetadata@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEBA.c)
 *     ??0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@0_K2_NAEBU_GUID@@$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@52AEBVIAsimovEvent@23@@Z @ 0x1802F37C4 (--0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_.c)
 * Callees:
 *     ?allocate@?$allocator@_W@std@@QEAAPEA_W_K@Z @ 0x18003B180 (-allocate@-$allocator@_W@std@@QEAAPEA_W_K@Z.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=6
Microsoft::Diagnostics::ViewingMetadata *__fastcall Microsoft::Diagnostics::ViewingMetadata::ViewingMetadata(
        Microsoft::Diagnostics::ViewingMetadata *this,
        const struct Microsoft::Diagnostics::ViewingMetadata *a2)
{
  unsigned __int64 v4; // r15
  const struct Microsoft::Diagnostics::ViewingMetadata *v5; // r14
  __int64 v6; // rdi
  __int64 v7; // rbp
  _QWORD *v8; // r14
  unsigned __int64 v9; // r15
  __int64 v10; // rbp
  _QWORD *v11; // r14
  unsigned __int64 v12; // r15
  __int64 v13; // rbp
  _QWORD *v14; // r14
  unsigned __int64 v15; // r15
  __int64 v16; // rbp
  _QWORD *v17; // r14
  unsigned __int64 v18; // r15
  __int64 v19; // rbp
  _QWORD *v20; // r14
  unsigned __int64 v21; // r15
  __int64 v22; // rbp
  _QWORD *v23; // rsi
  unsigned __int64 v24; // rbp
  _QWORD *v26; // rax
  _QWORD *v27; // rax
  _QWORD *v28; // rax
  _QWORD *v29; // rax
  _QWORD *v30; // rax
  _QWORD *v31; // rax
  _QWORD *v32; // rax

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  v4 = *((_QWORD *)a2 + 2);
  v5 = a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v5 = *(const struct Microsoft::Diagnostics::ViewingMetadata **)a2;
  v6 = 7LL;
  if ( v4 >= 8 )
  {
    v7 = v4 | 7;
    if ( (v4 | 7) > 0x7FFFFFFFFFFFFFFELL )
      v7 = 0x7FFFFFFFFFFFFFFELL;
    v26 = std::allocator<wchar_t>::allocate((__int64)this, v7 + 1);
    *(_QWORD *)this = v26;
    memcpy_0(v26, v5, 2 * v4 + 2);
  }
  else
  {
    *(_OWORD *)this = *(_OWORD *)v5;
    v7 = 7LL;
  }
  *((_QWORD *)this + 2) = v4;
  *((_QWORD *)this + 3) = v7;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  v8 = (_QWORD *)((char *)a2 + 32);
  v9 = *((_QWORD *)a2 + 6);
  if ( *((_QWORD *)a2 + 7) >= 8uLL )
    v8 = (_QWORD *)*v8;
  if ( v9 >= 8 )
  {
    v10 = v9 | 7;
    if ( (v9 | 7) > 0x7FFFFFFFFFFFFFFELL )
      v10 = 0x7FFFFFFFFFFFFFFELL;
    v27 = std::allocator<wchar_t>::allocate((__int64)this, v10 + 1);
    *((_QWORD *)this + 4) = v27;
    memcpy_0(v27, v8, 2 * v9 + 2);
  }
  else
  {
    *((_OWORD *)this + 2) = *(_OWORD *)v8;
    v10 = 7LL;
  }
  *((_QWORD *)this + 6) = v9;
  *((_QWORD *)this + 7) = v10;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  v11 = (_QWORD *)((char *)a2 + 64);
  v12 = *((_QWORD *)a2 + 10);
  if ( *((_QWORD *)a2 + 11) >= 8uLL )
    v11 = (_QWORD *)*v11;
  if ( v12 >= 8 )
  {
    v13 = v12 | 7;
    if ( (v12 | 7) > 0x7FFFFFFFFFFFFFFELL )
      v13 = 0x7FFFFFFFFFFFFFFELL;
    v28 = std::allocator<wchar_t>::allocate((__int64)this, v13 + 1);
    *((_QWORD *)this + 8) = v28;
    memcpy_0(v28, v11, 2 * v12 + 2);
  }
  else
  {
    *((_OWORD *)this + 4) = *(_OWORD *)v11;
    v13 = 7LL;
  }
  *((_QWORD *)this + 10) = v12;
  *((_QWORD *)this + 11) = v13;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  v14 = (_QWORD *)((char *)a2 + 96);
  v15 = *((_QWORD *)a2 + 14);
  if ( *((_QWORD *)a2 + 15) >= 8uLL )
    v14 = (_QWORD *)*v14;
  if ( v15 >= 8 )
  {
    v16 = v15 | 7;
    if ( (v15 | 7) > 0x7FFFFFFFFFFFFFFELL )
      v16 = 0x7FFFFFFFFFFFFFFELL;
    v29 = std::allocator<wchar_t>::allocate((__int64)this, v16 + 1);
    *((_QWORD *)this + 12) = v29;
    memcpy_0(v29, v14, 2 * v15 + 2);
  }
  else
  {
    *((_OWORD *)this + 6) = *(_OWORD *)v14;
    v16 = 7LL;
  }
  *((_QWORD *)this + 14) = v15;
  *((_QWORD *)this + 15) = v16;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  v17 = (_QWORD *)((char *)a2 + 128);
  v18 = *((_QWORD *)a2 + 18);
  if ( *((_QWORD *)a2 + 19) >= 8uLL )
    v17 = (_QWORD *)*v17;
  if ( v18 >= 8 )
  {
    v19 = v18 | 7;
    if ( (v18 | 7) > 0x7FFFFFFFFFFFFFFELL )
      v19 = 0x7FFFFFFFFFFFFFFELL;
    v30 = std::allocator<wchar_t>::allocate((__int64)this, v19 + 1);
    *((_QWORD *)this + 16) = v30;
    memcpy_0(v30, v17, 2 * v18 + 2);
  }
  else
  {
    *((_OWORD *)this + 8) = *(_OWORD *)v17;
    v19 = 7LL;
  }
  *((_QWORD *)this + 18) = v18;
  *((_QWORD *)this + 19) = v19;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  v20 = (_QWORD *)((char *)a2 + 160);
  v21 = *((_QWORD *)a2 + 22);
  if ( *((_QWORD *)a2 + 23) >= 8uLL )
    v20 = (_QWORD *)*v20;
  if ( v21 >= 8 )
  {
    v22 = v21 | 7;
    if ( (v21 | 7) > 0x7FFFFFFFFFFFFFFELL )
      v22 = 0x7FFFFFFFFFFFFFFELL;
    v31 = std::allocator<wchar_t>::allocate((__int64)this, v22 + 1);
    *((_QWORD *)this + 20) = v31;
    memcpy_0(v31, v20, 2 * v21 + 2);
  }
  else
  {
    *((_OWORD *)this + 10) = *(_OWORD *)v20;
    v22 = 7LL;
  }
  *((_QWORD *)this + 22) = v21;
  *((_QWORD *)this + 23) = v22;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  v23 = (_QWORD *)((char *)a2 + 192);
  v24 = v23[2];
  if ( v23[3] >= 8uLL )
    v23 = (_QWORD *)*v23;
  if ( v24 >= 8 )
  {
    v6 = v24 | 7;
    if ( (v24 | 7) > 0x7FFFFFFFFFFFFFFELL )
      v6 = 0x7FFFFFFFFFFFFFFELL;
    v32 = std::allocator<wchar_t>::allocate((__int64)this, v6 + 1);
    *((_QWORD *)this + 24) = v32;
    memcpy_0(v32, v23, 2 * v24 + 2);
  }
  else
  {
    *((_OWORD *)this + 12) = *(_OWORD *)v23;
  }
  *((_QWORD *)this + 26) = v24;
  *((_QWORD *)this + 27) = v6;
  return this;
}
