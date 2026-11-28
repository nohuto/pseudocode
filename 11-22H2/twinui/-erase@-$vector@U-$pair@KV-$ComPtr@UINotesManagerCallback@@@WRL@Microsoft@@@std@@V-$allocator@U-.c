/*
 * XREFs of ?erase@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1802E1980
 * Callers:
 *     ?UnRegisterCallback@NotesManager@@EEAAJK@Z @ 0x1802E0EB0 (-UnRegisterCallback@NotesManager@@EEAAJK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800D75A0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::erase(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  _DWORD *v6; // r15
  _DWORD *v7; // rsi
  char *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 i; // rdi
  __int64 v13; // rcx
  char v15; // [rsp+40h] [rbp+8h] BYREF

  v6 = *(_DWORD **)(a1 + 8);
  v7 = (_DWORD *)(a3 + 16);
  if ( (_DWORD *)(a3 + 16) != v6 )
  {
    v8 = (char *)(a3 + 24);
    do
    {
      *((_DWORD *)v8 - 6) = *v7;
      v9 = 0LL;
      if ( &v15 != v8 )
      {
        v9 = *(_QWORD *)v8;
        *(_QWORD *)v8 = 0LL;
      }
      v10 = *((_QWORD *)v8 - 2);
      *((_QWORD *)v8 - 2) = v9;
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      v7 += 4;
      v8 += 16;
    }
    while ( v7 != v6 );
  }
  v11 = *(_QWORD *)(a1 + 8);
  for ( i = v11 - 16; i != v11; i += 16LL )
  {
    v13 = *(_QWORD *)(i + 8);
    if ( v13 )
    {
      *(_QWORD *)(i + 8) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  *(_QWORD *)(a1 + 8) -= 16LL;
  *a2 = a3;
  return a2;
}
