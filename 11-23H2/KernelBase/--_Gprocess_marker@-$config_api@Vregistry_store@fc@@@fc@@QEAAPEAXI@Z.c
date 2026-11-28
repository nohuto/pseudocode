/*
 * XREFs of ??_Gprocess_marker@?$config_api@Vregistry_store@fc@@@fc@@QEAAPEAXI@Z @ 0x1800E3BCC
 * Callers:
 *     ??1?$config_api@Vregistry_store@fc@@@fc@@QEAA@XZ @ 0x1800E33A4 (--1-$config_api@Vregistry_store@fc@@@fc@@QEAA@XZ.c)
 *     ?reserve@?$vector_nothrow@Uprocess_marker@?$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_N_K@Z @ 0x1800E8A08 (-reserve@-$vector_nothrow@Uprocess_marker@-$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_N_K@Z.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800680B8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 */

__int64 __fastcall fc::config_api<fc::registry_store>::process_marker::`scalar deleting destructor'(
        __int64 a1,
        void *a2)
{
  wil::details *v3; // rcx

  v3 = *(wil::details **)(a1 + 8);
  if ( v3 )
    wil::details::CloseHandle(v3, a2);
  return a1;
}
