/*
 * XREFs of ?_FindTask@@YAPEBUUICOMMAND_DEF@@AEBU_GUID@@@Z
 * Callers:
 *     ?_Next@CEnumUITasks@@MEAAHPEAPEAUIUICommand@@@Z
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z
 *     SHELL32_SHUICommandFromGUID
 * Callees:
 *     IsEqualGUID
 */

const struct UICOMMAND_DEF *__fastcall _FindTask(struct _GUID *a1)
{
  __int64 v1; // r9
  struct _GUID *v2; // r11
  __int64 v3; // r10
  __int64 v4; // r8
  int v5; // r10d

  v1 = 0LL;
  v2 = a1;
  v3 = 0LL;
  do
  {
    if ( (unsigned int)v3 >= 0xD )
    {
      break;
    }
    if ( IsEqualGUID((__int64 *)(&off_1806E8F20)[12 * v3], v2) )
    {
      v1 = v4;
    }
    v3 = (unsigned int)(v5 + 1);
  }
  while ( !v1 );
  return (const struct UICOMMAND_DEF *)v1;
}
