/*
 * XREFs of ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z
 * Callers:
 *     ?CompatFolderChangeCallback@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBW4FolderChangeEvent@wil@@PEBG@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset(__int64 a1, unsigned __int64 a2)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 16) < a2 )
  {
    result = std::_Xout_of_range((__int64)"invalid string position");
    __debugbreak();
  }
  return result;
}
