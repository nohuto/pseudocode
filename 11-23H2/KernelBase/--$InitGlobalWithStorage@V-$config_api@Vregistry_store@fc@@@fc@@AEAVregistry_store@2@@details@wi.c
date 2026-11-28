/*
 * XREFs of ??$InitGlobalWithStorage@V?$config_api@Vregistry_store@fc@@@fc@@AEAVregistry_store@2@@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAV?$config_api@Vregistry_store@fc@@@fc@@AEAVregistry_store@4@@Z @ 0x1800E0764
 * Callers:
 *     FC_Initialize @ 0x1800EA488 (FC_Initialize.c)
 * Callees:
 *     ??1?$config_api@Vregistry_store@fc@@@fc@@QEAA@XZ @ 0x1800E33A4 (--1-$config_api@Vregistry_store@fc@@@fc@@QEAA@XZ.c)
 */

__int128 *__fastcall wil::details::InitGlobalWithStorage<fc::config_api<fc::registry_store>,fc::registry_store &>(
        int a1)
{
  __int128 *result; // rax

  if ( a1 )
  {
    if ( a1 == 1 && fc::details::g_config )
    {
      result = (__int128 *)fc::config_api<fc::registry_store>::~config_api<fc::registry_store>();
      fc::details::g_config = 0LL;
    }
  }
  else if ( !fc::details::g_config )
  {
    qword_180378880 = 0LL;
    qword_1803788C0 = 0LL;
    qword_180378888 = (__int64)fc::details::g_registryStore;
    result = &xmmword_180378840;
    fc::details::g_config = (__int64)&xmmword_180378840;
    xmmword_180378840 = 0LL;
    xmmword_180378850 = 0LL;
    xmmword_180378860 = 0LL;
    xmmword_180378870 = 0LL;
    xmmword_180378890 = 0LL;
    xmmword_1803788A0 = 0LL;
    xmmword_1803788B0 = 0LL;
  }
  return result;
}
