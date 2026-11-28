/*
 * XREFs of ??$AddStruct@_W@?$EventMetadataBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAA?AV01@PEB_WI@Z @ 0x1802993BC
 * Callers:
 *     ??$AddStruct@_W@?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAA?AV01@PEB_WI@Z @ 0x180299370 (--$AddStruct@_W@-$EventBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAA-AV01@PEB_WI@Z.c)
 * Callees:
 *     ??$PushBackAsUtf8@V?$vector@EV?$allocator@E@std@@@std@@@tld@@YAXAEAV?$vector@EV?$allocator@E@std@@@std@@PEB_W@Z @ 0x180214E14 (--$PushBackAsUtf8@V-$vector@EV-$allocator@E@std@@@std@@@tld@@YAXAEAV-$vector@EV-$allocator@E@std.c)
 *     ??$_Emplace_reallocate@AEBE@?$vector@EV?$allocator@E@std@@@std@@QEAAPEAEQEAEAEBE@Z @ 0x18021509C (--$_Emplace_reallocate@AEBE@-$vector@EV-$allocator@E@std@@@std@@QEAAPEAEQEAEAEBE@Z.c)
 */

__int64 __fastcall tld::EventMetadataBuilder<std::vector<unsigned char>>::AddStruct<wchar_t>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4)
{
  __int64 v6; // rcx
  _BYTE *v7; // rdx
  __int64 v8; // rcx
  int v9; // esi
  _BYTE *v10; // rdx
  __int64 result; // rax
  int v12; // [rsp+48h] [rbp+20h] BYREF

  v12 = a4;
  tld::PushBackAsUtf8<std::vector<unsigned char>>(*(_QWORD *)a1, a3);
  v6 = *(_QWORD *)a1;
  LOBYTE(v12) = -104;
  v7 = *(_BYTE **)(v6 + 8);
  if ( v7 == *(_BYTE **)(v6 + 16) )
  {
    std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>((const void **)v6, v7, (char *)&v12);
  }
  else
  {
    *v7 = -104;
    ++*(_QWORD *)(v6 + 8);
  }
  v8 = *(_QWORD *)a1;
  LOBYTE(v12) = 0;
  v9 = *(_DWORD *)(v8 + 8) - *(_DWORD *)v8;
  v10 = *(_BYTE **)(v8 + 8);
  if ( v10 == *(_BYTE **)(v8 + 16) )
  {
    std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>((const void **)v8, v10, (char *)&v12);
  }
  else
  {
    *v10 = 0;
    ++*(_QWORD *)(v8 + 8);
  }
  if ( *(_DWORD *)(a1 + 8) )
    ++*(_BYTE *)(*(unsigned int *)(a1 + 8) + **(_QWORD **)a1);
  *(_QWORD *)a2 = *(_QWORD *)a1;
  result = a2;
  *(_DWORD *)(a2 + 8) = v9;
  return result;
}
