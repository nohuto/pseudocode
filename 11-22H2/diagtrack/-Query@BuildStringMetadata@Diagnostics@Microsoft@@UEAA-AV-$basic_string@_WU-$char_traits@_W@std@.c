/*
 * XREFs of ?Query@BuildStringMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800CC0D0
 * Callers:
 *     <none>
 * Callees:
 *     ?allocate@?$allocator@_W@std@@QEAAPEA_W_K@Z @ 0x18003B180 (-allocate@-$allocator@_W@std@@QEAAPEA_W_K@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::BuildStringMetadata::Query(__int64 a1, _QWORD *a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  __int64 v6; // rcx
  ULONGLONG v7; // r8
  _QWORD *v8; // rsi
  unsigned __int64 v9; // r15
  __int64 v10; // r14
  _QWORD *v12; // rax
  const WCHAR *v13; // rax
  int v14; // r9d
  __int64 v15; // rcx
  int v16; // edx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-19h] BYREF
  __int64 v18; // [rsp+50h] [rbp-9h]
  void *UserData; // [rsp+58h] [rbp-1h] BYREF
  int v20; // [rsp+60h] [rbp+7h]
  int v21; // [rsp+64h] [rbp+Bh]
  void *v22; // [rsp+68h] [rbp+Fh]
  int v23; // [rsp+70h] [rbp+17h]
  int v24; // [rsp+74h] [rbp+1Bh]
  const WCHAR *v25; // [rsp+78h] [rbp+1Fh]
  int v26; // [rsp+80h] [rbp+27h]
  int v27; // [rsp+84h] [rbp+2Bh]

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 40);
  v18 = a1 + 40;
  v5 = _Mtx_lock((_Mtx_t)(a1 + 40));
  if ( v5 )
  {
    std::_Throw_C_error(v5);
    goto LABEL_21;
  }
  if ( (unsigned int)dword_18044F228 > 5 )
  {
    v7 = 1026LL;
    if ( (qword_18044F238 & 0x402) != 0 && (qword_18044F240 & 0x402) == qword_18044F240 )
    {
      v13 = (const WCHAR *)(a1 + 120);
      if ( *(_QWORD *)(a1 + 144) >= 8uLL )
        v13 = *(const WCHAR **)v13;
      v14 = 2;
      if ( v13 )
      {
        v15 = -1LL;
        do
          ++v15;
        while ( v13[v15] );
        v16 = 2 * v15 + 2;
        goto LABEL_19;
      }
LABEL_21:
      v13 = &LocaleName;
      v16 = v14;
LABEL_19:
      v25 = v13;
      v26 = v16;
      v27 = 0;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = v7;
      UserData = off_18044F230;
      v20 = *(unsigned __int16 *)off_18044F230;
      v21 = v14;
      v22 = &unk_1803EDB01;
      v23 = 42;
      v24 = 1;
      EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 0LL;
  v8 = (_QWORD *)(a1 + 120);
  v9 = v8[2];
  if ( v8[3] >= 8uLL )
    v8 = (_QWORD *)*v8;
  v10 = 7LL;
  if ( v9 >= 8 )
  {
    v10 = v9 | 7;
    if ( (v9 | 7) > 0x7FFFFFFFFFFFFFFELL )
      v10 = 0x7FFFFFFFFFFFFFFELL;
    v12 = std::allocator<wchar_t>::allocate(v6, v10 + 1);
    *a2 = v12;
    memcpy_0(v12, v8, 2 * v9 + 2);
  }
  else
  {
    *(_OWORD *)a2 = *(_OWORD *)v8;
  }
  a2[2] = v9;
  a2[3] = v10;
  _Mtx_unlock(v4);
  return a2;
}
