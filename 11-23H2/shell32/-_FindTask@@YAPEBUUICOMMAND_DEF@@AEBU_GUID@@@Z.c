/*
 * XREFs of ?_FindTask@@YAPEBUUICOMMAND_DEF@@AEBU_GUID@@@Z @ 0x1801AA634
 * Callers:
 *     ?_Next@CEnumUITasks@@MEAAHPEAPEAUIUICommand@@@Z @ 0x1801AA770 (-_Next@CEnumUITasks@@MEAAHPEAPEAUIUICommand@@@Z.c)
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x18030A5E0 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z.c)
 *     SHELL32_SHUICommandFromGUID @ 0x180316290 (SHELL32_SHUICommandFromGUID.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 */

const struct UICOMMAND_DEF *__fastcall _FindTask(GUID *rguid2)
{
  __int64 v1; // r9
  const GUID *v2; // r11
  __int64 v3; // r10
  __int64 v4; // r8
  int v5; // r10d

  v1 = 0LL;
  v2 = rguid2;
  v3 = 0LL;
  do
  {
    if ( (unsigned int)v3 >= 0xD )
      break;
    if ( IsEqualGUID(*((const GUID **)&off_1806E8F20 + 12 * v3), v2) )
      v1 = v4;
    v3 = (unsigned int)(v5 + 1);
  }
  while ( !v1 );
  return (const struct UICOMMAND_DEF *)v1;
}
