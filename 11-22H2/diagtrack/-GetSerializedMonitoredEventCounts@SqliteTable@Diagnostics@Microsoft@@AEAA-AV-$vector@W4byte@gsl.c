/*
 * XREFs of ?GetSerializedMonitoredEventCounts@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@5@@Z @ 0x180059850
 * Callers:
 *     ?TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@N@Z @ 0x180058130 (-TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPers.c)
 * Callees:
 *     ??$container_to_bytes@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180058600 (--$container_to_bytes@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@gslp@@YA-AV.c)
 *     ??$_Copy_unchecked@PEBW4byte@gsl@@V?$back_insert_iterator@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@0@PEBW4byte@gsl@@0V10@@Z @ 0x180059998 (--$_Copy_unchecked@PEBW4byte@gsl@@V-$back_insert_iterator@V-$vector@W4byte@gsl@@V-$allocator@W4b.c)
 *     ??$_Emplace_reallocate@W4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAPEAW4byte@gsl@@QEAW423@$$QEAW423@@Z @ 0x18022F0A0 (--$_Emplace_reallocate@W4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QE.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::SqliteTable::GetSerializedMonitoredEventCounts(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v4; // rbx
  __int64 v6; // rcx
  __int64 v7; // rdx
  _BYTE *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 i; // rcx
  int v12; // [rsp+20h] [rbp-30h]
  char v13[8]; // [rsp+28h] [rbp-28h] BYREF
  char v14[8]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int64 v16; // [rsp+40h] [rbp-10h]
  __int64 v17; // [rsp+80h] [rbp+30h] BYREF
  _QWORD *v18; // [rsp+88h] [rbp+38h]
  int v19; // [rsp+90h] [rbp+40h] BYREF
  char v20; // [rsp+94h] [rbp+44h] BYREF
  char v21; // [rsp+98h] [rbp+48h] BYREF

  v18 = a2;
  v17 = a1;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v12 = 1;
  if ( *(_QWORD *)(a3 + 8) )
  {
    v4 = **(_QWORD **)a3;
    while ( !*(_BYTE *)(v4 + 25) )
    {
      v19 = *(_DWORD *)(v4 + 48) + 1;
      std::_Copy_unchecked<enum gsl::byte const *,std::back_insert_iterator<std::vector<enum gsl::byte>>>(
        &v21,
        &v19,
        &v20,
        a2,
        v12);
      v7 = v4 + 64;
      if ( v4 == -64
        || v4 + 64 >= (unsigned __int64)(v4 + 68)
        || (std::_Copy_unchecked<enum gsl::byte const *,std::back_insert_iterator<std::vector<enum gsl::byte>>>(
              v13,
              v7,
              v4 + 68,
              a2,
              v12),
            gslp::container_to_bytes<std::string>(&v15, (_QWORD *)(v4 + 32)),
            v7 = v16,
            v16 > v16 + v15) )
      {
        v10 = _o_terminate(v6, v7);
        __debugbreak();
        do
        {
          if ( v4 != *(_QWORD *)(v10 + 16) )
            break;
          v4 = v10;
          v10 = *(_QWORD *)(v10 + 8);
LABEL_12:
          ;
        }
        while ( !*(_BYTE *)(v10 + 25) );
        v4 = v10;
      }
      else
      {
        std::_Copy_unchecked<enum gsl::byte const *,std::back_insert_iterator<std::vector<enum gsl::byte>>>(
          v14,
          v16,
          v16 + v15,
          a2,
          v12);
        LOBYTE(v17) = 0;
        v8 = (_BYTE *)a2[1];
        if ( v8 == (_BYTE *)a2[2] )
        {
          std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>(a2, v8, &v17);
        }
        else
        {
          *v8 = 0;
          ++a2[1];
        }
        v9 = *(_QWORD *)(v4 + 16);
        if ( *(_BYTE *)(v9 + 25) )
        {
          v10 = *(_QWORD *)(v4 + 8);
          goto LABEL_12;
        }
        v4 = *(_QWORD *)(v4 + 16);
        for ( i = *(_QWORD *)v9; !*(_BYTE *)(i + 25); i = *(_QWORD *)i )
          v4 = i;
      }
    }
  }
  return a2;
}
