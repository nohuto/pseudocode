/*
 * XREFs of ?StampGroupInfoAndToken@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x18009159C
 * Callers:
 *     ?UpdateCloudControllablePropertiesFromSettings@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180090FA4 (-UpdateCloudControllablePropertiesFromSettings@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX.c)
 *     ?MarkAsDevHealthMonEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180159FFC (-MarkAsDevHealthMonEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z @ 0x1801FAED0 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002D910 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180091860 (--4-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

char *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::StampGroupInfoAndToken(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rcx
  char *result; // rax

  v4 = (_QWORD *)(a1 + 536);
  if ( !*v4 && !*(_QWORD *)(a1 + 368) )
  {
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::operator=(v4, a2);
    return std::wstring::operator=((char *)(a1 + 352), (char *)(*(_QWORD *)a2 + 80LL));
  }
  return result;
}
