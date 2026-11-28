/*
 * XREFs of AppXLookupMoniker @ 0x18012D6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     AppContainerLookupMoniker @ 0x180017EF0 (AppContainerLookupMoniker.c)
 *     AppXLookupPerMachineValue @ 0x18012D738 (AppXLookupPerMachineValue.c)
 */

__int64 __fastcall AppXLookupMoniker(void *a1, _QWORD *a2)
{
  int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 || !a2 )
    return 2147942487LL;
  v4 = AppContainerLookupMoniker(a1, a2);
  if ( v4 == -2147024894 )
    v4 = AppXLookupPerMachineValue(a1, L"Moniker", 64LL, a2);
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x196,
    (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
