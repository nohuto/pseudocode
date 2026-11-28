/*
 * XREFs of _SystemSettings::Speech::DownloadVoicesHelper::GetAlternateNames_::_2_::_dynamic_atexit_destructor_for__s_languageTag2AlternateNamesMap__ @ 0x18024DB40
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall SystemSettings::Speech::DownloadVoicesHelper::GetAlternateNames_::_2_::_dynamic_atexit_destructor_for__s_languageTag2AlternateNamesMap__()
{
  std::_Deallocate<16,0>((char *)qword_180348998, (xmmword_1803489A0 - qword_180348998) & 0xFFFFFFFFFFFFFFF8uLL);
  qword_180348998 = 0LL;
  xmmword_1803489A0 = 0LL;
  std::list<std::pair<std::wstring const,std::wstring>>::~list<std::pair<std::wstring const,std::wstring>>((char **)&qword_180348988);
}
