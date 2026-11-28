/*
 * XREFs of ??$ValidateRecord@E@ResourceHolder@@QEBA_NKK@Z @ 0x18012BA4C
 * Callers:
 *     InitTablePointer_ChannelTable_ @ 0x18034FCF0 (InitTablePointer_ChannelTable_.c)
 *     InitTablePointer_EventAttribsTable_ @ 0x18034FD5C (InitTablePointer_EventAttribsTable_.c)
 *     InitTablePointer_EventFlagsTable_ @ 0x18034FDC8 (InitTablePointer_EventFlagsTable_.c)
 *     InitTablePointer_EventTable_ @ 0x18034FE38 (InitTablePointer_EventTable_.c)
 *     InitTablePointer_FilterTable_ @ 0x18034FEA8 (InitTablePointer_FilterTable_.c)
 *     InitTablePointer_KeywordTable_ @ 0x18034FF14 (InitTablePointer_KeywordTable_.c)
 *     InitTablePointer_LevelTable_ @ 0x18034FF80 (InitTablePointer_LevelTable_.c)
 *     InitTablePointer_MapTable_ @ 0x18034FFEC (InitTablePointer_MapTable_.c)
 *     InitTablePointer_NamedQueryTable_ @ 0x180350058 (InitTablePointer_NamedQueryTable_.c)
 *     InitTablePointer_OpcodeTable_ @ 0x1803500C4 (InitTablePointer_OpcodeTable_.c)
 *     InitTablePointer_ProvAttribsTable_ @ 0x180350130 (InitTablePointer_ProvAttribsTable_.c)
 *     InitTablePointer_TaskTable_ @ 0x18035019C (InitTablePointer_TaskTable_.c)
 *     InitTablePointer_TemplateTable_ @ 0x180350208 (InitTablePointer_TemplateTable_.c)
 * Callees:
 *     <none>
 */

bool __fastcall ResourceHolder::ValidateRecord<unsigned char>(_DWORD *a1, unsigned int a2, int a3)
{
  unsigned int v3; // r9d
  unsigned int v4; // r8d
  bool result; // al

  v3 = a1[4] - *a1;
  result = 0;
  if ( a2 >= v3 )
  {
    v4 = a2 + a3;
    if ( v4 >= a2 && v4 <= v3 + *(_DWORD *)(*((_QWORD *)a1 + 2) + 4LL) )
      return 1;
  }
  return result;
}
