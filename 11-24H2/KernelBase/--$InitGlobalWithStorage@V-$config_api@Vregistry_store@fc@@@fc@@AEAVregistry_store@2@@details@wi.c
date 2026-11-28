/*
 * XREFs of ??$InitGlobalWithStorage@V?$config_api@Vregistry_store@fc@@@fc@@AEAVregistry_store@2@@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAV?$config_api@Vregistry_store@fc@@@fc@@AEAVregistry_store@4@@Z @ 0x18011FD2C
 * Callers:
 *     FC_Initialize @ 0x1801813EC (FC_Initialize.c)
 * Callees:
 *     ??1?$config_api@Vregistry_store@fc@@@fc@@QEAA@XZ @ 0x18011FDE4 (--1-$config_api@Vregistry_store@fc@@@fc@@QEAA@XZ.c)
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
    qword_1803B3A10 = 0LL;
    qword_1803B3A18 = (__int64)fc::details::g_registryStore;
    qword_1803B3A50 = 0LL;
    qword_1803B3A20 = 0LL;
    qword_1803B3A28 = 0LL;
    result = &xmmword_1803B39D0;
    fc::details::g_config = (__int64)&xmmword_1803B39D0;
    xmmword_1803B39D0 = 0LL;
    xmmword_1803B39E0 = 0LL;
    xmmword_1803B39F0 = 0LL;
    xmmword_1803B3A00 = 0LL;
    xmmword_1803B3A30 = 0LL;
    xmmword_1803B3A40 = 0LL;
  }
  return result;
}
