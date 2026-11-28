/*
 * XREFs of GetEraNameCountedString @ 0x18013E480
 * Callers:
 *     sub_180036D80 @ 0x180036D80 (sub_180036D80.c)
 *     Internal_EnumCalendarInfo @ 0x18003B430 (Internal_EnumCalendarInfo.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     sub_180039FBC @ 0x180039FBC (sub_180039FBC.c)
 */

__int64 __fastcall GetEraNameCountedString(int a1, __int64 a2, int a3, int a4)
{
  unsigned __int16 v5; // ax
  __int16 *v6; // rdx
  unsigned int v7; // edx
  __int64 NamedLocaleHashNode; // rax
  __int16 v9; // ax
  __int64 v11; // [rsp+20h] [rbp-18h]

  if ( a1 == 3 )
  {
    if ( qword_180384FC0 )
    {
      v5 = *(_WORD *)qword_180384FC0 - a3 + 1;
      switch ( a4 )
      {
        case 4:
          return *(_QWORD *)(*(_QWORD *)(qword_180384FC0 + 8LL * v5) + 16LL);
        case 57:
          return *(_QWORD *)(*(_QWORD *)(qword_180384FC0 + 8LL * v5) + 24LL);
        case 59:
          return *(_QWORD *)(*(_QWORD *)(qword_180384FC0 + 8LL * v5) + 32LL);
        case 60:
          return *(_QWORD *)(*(_QWORD *)(qword_180384FC0 + 8LL * v5) + 40LL);
      }
      return v11;
    }
    goto LABEL_13;
  }
  if ( a1 != 4 )
  {
LABEL_13:
    if ( a4 == 57 )
      v7 = *(_DWORD *)(a2 + 48);
    else
      v7 = *(_DWORD *)(a2 + 16);
    return sub_180039FBC(qword_180383630, v7, a3 - 1);
  }
  NamedLocaleHashNode = GetNamedLocaleHashNode(L"zh-TW", 0);
  v6 = (__int16 *)(*(_QWORD *)(NamedLocaleHashNode + 64)
                 + 2LL * *(unsigned int *)(*(_QWORD *)(NamedLocaleHashNode + 56) + 148LL));
  if ( a4 == 57 && *v6 == 4 )
  {
    word_1803852D0 = 2;
    word_1803852D2 = v6[3];
    v9 = v6[4];
    v6 = &word_1803852D0;
    word_1803852D4 = v9;
    word_1803852D6 = 0;
  }
  return (__int64)v6;
}
