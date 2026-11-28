/*
 * XREFs of ??$Begin@_W@?$EventMetadataBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAAXPEB_WI@Z @ 0x18025DE40
 * Callers:
 *     ??0?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAA@PEB_WE_KIEGPEBU_GUID@@2@Z @ 0x18025E484 (--0-$Event@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAA@PEB_WE_KIEGPEBU_GUID@@2@Z.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAPEAEQEAEAEBE@Z @ 0x180125C08 (--$_Emplace_reallocate@AEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAPEAEQEAEAEBE@Z.c)
 *     ?AddTags@?$EventMetadataBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@AEAAXI@Z @ 0x18025E6A0 (-AddTags@-$EventMetadataBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@AEAAXI@Z.c)
 */

__int64 __fastcall tld::EventMetadataBuilder<std::vector<unsigned char>>::Begin<wchar_t>(
        const void ***a1,
        __int64 a2,
        unsigned int a3)
{
  const void **v3; // rax
  const void *v7; // rcx
  const void **v8; // rcx
  _BYTE *v9; // rdx
  const void **v10; // rcx
  _BYTE *v11; // rdx
  char v13; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a1;
  v7 = **a1;
  if ( v7 != v3[1] )
    v3[1] = v7;
  v8 = *a1;
  v13 = 0;
  v9 = v8[1];
  if ( v9 == v8[2] )
  {
    std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(v8, v9, &v13);
  }
  else
  {
    *v9 = 0;
    v8[1] = (char *)v8[1] + 1;
  }
  v10 = *a1;
  v13 = 0;
  v11 = v10[1];
  if ( v11 == v10[2] )
  {
    std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(v10, v11, &v13);
  }
  else
  {
    *v11 = 0;
    v10[1] = (char *)v10[1] + 1;
  }
  tld::EventMetadataBuilder<std::vector<unsigned char>>::AddTags(a1, a3);
  return tld::PushBackAsUtf8<std::vector<unsigned char>>(*a1, a2);
}
