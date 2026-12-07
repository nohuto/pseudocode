/*
 * XREFs of ??$?6GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z
 * Callers:
 *     ?DoGetValueAsyncWork@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXXZ
 *     ?GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURadialControllerActionTriggers@Input@Data@Windows@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ
 * Callees:
 *     ??$_Insert_string@GU?$char_traits@G@std@@_K@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@QEBG_K@Z
 */

__int64 __fastcall std::operator<<<unsigned short>(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v2; // r8

  v2 = a2[2];
  if ( a2[3] > 7uLL )
  {
    a2 = (_QWORD *)*a2;
  }
  return std::_Insert_string<unsigned short,std::char_traits<unsigned short>,unsigned __int64>(a1, (__int64)a2, v2);
}
