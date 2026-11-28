/*
 * XREFs of ?Query@BuildStringMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18011C0B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18008C5C8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::BuildStringMetadata::Query(__int64 a1, _QWORD *a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  ULONGLONG v6; // r8
  _QWORD *v7; // r14
  unsigned __int64 v8; // r15
  __int64 v9; // rsi
  __int64 v10; // rcx
  _QWORD *v11; // rax
  __int64 v13; // rax
  const WCHAR *v14; // rax
  int v15; // r9d
  __int64 v16; // rcx
  int v17; // edx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-21h] BYREF
  __int64 v19; // [rsp+48h] [rbp-11h]
  void *UserData; // [rsp+50h] [rbp-9h] BYREF
  int v21; // [rsp+58h] [rbp-1h]
  int v22; // [rsp+5Ch] [rbp+3h]
  void *v23; // [rsp+60h] [rbp+7h]
  int v24; // [rsp+68h] [rbp+Fh]
  int v25; // [rsp+6Ch] [rbp+13h]
  const WCHAR *v26; // [rsp+70h] [rbp+17h]
  int v27; // [rsp+78h] [rbp+1Fh]
  int v28; // [rsp+7Ch] [rbp+23h]

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 40);
  v19 = a1 + 40;
  v5 = _Mtx_lock((_Mtx_t)(a1 + 40));
  if ( v5 )
  {
    std::_Throw_C_error(v5);
    goto LABEL_22;
  }
  if ( (unsigned int)dword_1803FB270 > 5 )
  {
    v6 = 1026LL;
    if ( (qword_1803FB280 & 0x402) != 0 && (qword_1803FB288 & 0x402) == qword_1803FB288 )
    {
      v14 = (const WCHAR *)(a1 + 120);
      if ( *(_QWORD *)(a1 + 144) >= 8uLL )
        v14 = *(const WCHAR **)v14;
      v15 = 2;
      if ( v14 )
      {
        v16 = -1LL;
        do
          ++v16;
        while ( v14[v16] );
        v17 = 2 * v16 + 2;
        goto LABEL_20;
      }
LABEL_22:
      v14 = &LocaleName;
      v17 = v15;
LABEL_20:
      v26 = v14;
      v27 = v17;
      v28 = 0;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = v6;
      UserData = off_1803FB278;
      v21 = *(unsigned __int16 *)off_1803FB278;
      v22 = v15;
      v23 = &unk_1803A37D1;
      v24 = 42;
      v25 = 1;
      EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  a2[2] = 0LL;
  a2[3] = 0LL;
  v7 = (_QWORD *)(a1 + 120);
  v8 = v7[2];
  if ( v7[3] >= 8uLL )
    v7 = (_QWORD *)*v7;
  if ( v8 >= 8 )
  {
    v13 = v8 | 7;
    v9 = 0x7FFFFFFFFFFFFFFELL;
    if ( (v8 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v9 = v8 | 7;
      v10 = v13 + 1;
      if ( (unsigned __int64)(v13 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        std::_Throw_bad_array_new_length();
    }
    else
    {
      v10 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v10);
    *a2 = v11;
    memcpy_0(v11, v7, 2 * v8 + 2);
  }
  else
  {
    *(_OWORD *)a2 = *(_OWORD *)v7;
    v9 = 7LL;
  }
  a2[2] = v8;
  a2[3] = v9;
  _Mtx_unlock(v4);
  return a2;
}
