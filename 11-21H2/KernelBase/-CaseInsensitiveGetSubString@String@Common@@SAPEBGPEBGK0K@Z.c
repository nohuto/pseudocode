/*
 * XREFs of ?CaseInsensitiveGetSubString@String@Common@@SAPEBGPEBGK0K@Z @ 0x18011C898
 * Callers:
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180009D80 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?GetPackageFamilyNameFromConditionalAce@PackageLocationInformation@ARI@@SAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1801298C8 (-GetPackageFamilyNameFromConditionalAce@PackageLocationInformation@ARI@@SAJPEBGAEAV-$unique_any_.c)
 * Callees:
 *     ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z @ 0x180014B14 (-CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z.c)
 *     ?Equals@String@Common@@SAHPEBGK0K@Z @ 0x18008501C (-Equals@String@Common@@SAHPEBGK0K@Z.c)
 */

const unsigned __int16 *__fastcall Common::String::CaseInsensitiveGetSubString(
        const unsigned __int16 *a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  __int64 v7; // rdi
  unsigned int v8; // ebx

  if ( a2 < a4 )
    return 0LL;
  v7 = 0LL;
  v8 = a2 - a4;
  while ( !(unsigned int)Common::String::Equals(&a1[v7], a4, a3, a4)
       && (unsigned int)Common::String::CaseInsensitiveCompare(&a1[v7], a4, a3, a4) )
  {
    v7 = (unsigned int)(v7 + 1);
    if ( (unsigned int)v7 > v8 )
      return 0LL;
  }
  return &a1[v7];
}
