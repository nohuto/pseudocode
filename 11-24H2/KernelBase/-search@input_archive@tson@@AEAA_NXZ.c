/*
 * XREFs of ?search@input_archive@tson@@AEAA_NXZ @ 0x18014BC2C
 * Callers:
 *     ??$process@AEAU_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@@input_archive@tson@@AEAAXAEAU_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@@Z @ 0x1801453CC (--$process@AEAU_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@@input_archive@tson@.c)
 *     ??$process@V?$nvp@AEAI@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@@Z @ 0x180145504 (--$process@V-$nvp@AEAI@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAI@1@@Z.c)
 *     ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x1801455C0 (--$process@V-$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ??$process@V?$nvp@AEA_K@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_K@1@@Z @ 0x180145888 (--$process@V-$nvp@AEA_K@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_K@1@@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x180145948 (--$process@V-$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 * Callees:
 *     ?advance@read_buffer@fc_tson@@QEAAPEAEXZ @ 0x180085F30 (-advance@read_buffer@fc_tson@@QEAAPEAEXZ.c)
 *     memcmp_0 @ 0x180199DBB (memcmp_0.c)
 */

char __fastcall tson::input_archive::search(tson::input_archive *this)
{
  const char *v1; // r9
  __int64 v3; // rax
  char *v4; // rax
  __int64 v5; // r8
  unsigned __int8 *v6; // rax
  unsigned __int8 v7; // al
  _BYTE *v8; // rdx
  _BYTE *v9; // rcx

  v1 = (const char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  *((_BYTE *)this + 25) = 0;
  v3 = *((_QWORD *)this + 17);
  if ( v3 )
  {
    v4 = (char *)this + 4 * v3 + 32;
  }
  else
  {
    *((_BYTE *)this + 32) = 1;
    v4 = (char *)this + 36;
  }
  if ( *(_DWORD *)v4 == 1 )
    return 1;
  v5 = *(_QWORD *)this;
  v6 = *(unsigned __int8 **)(*(_QWORD *)this + 8LL);
  if ( (unsigned __int64)v6 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
    v7 = 0;
  else
    v7 = *v6;
  if ( v7 != 6 )
  {
    if ( (unsigned int)v7 - 7 >= 2 )
    {
      if ( !v1 )
      {
        v1 = "-";
        *((_BYTE *)this + 24) = 1;
      }
      v8 = *(_BYTE **)(v5 + 8);
      v9 = &v8[*((unsigned __int8 *)this + 24) + 2];
      if ( (unsigned __int64)v9 > *(_QWORD *)(v5 + 16) )
      {
        *(_BYTE *)(v5 + 24) = 1;
      }
      else
      {
        *(_QWORD *)(v5 + 8) = v9;
        if ( v8 )
        {
          if ( *v8 != 5 && *((int *)this + 2) >= 0 )
            *((_DWORD *)this + 2) = -2147023267;
          if ( (v8[1] != *((_BYTE *)this + 24) || memcmp_0(v1, v8 + 2, *((unsigned __int8 *)this + 24)))
            && *((int *)this + 2) >= 0 )
          {
            *((_DWORD *)this + 2) = -2147023092;
          }
        }
      }
      return 1;
    }
    *((_BYTE *)this + 25) = 1;
  }
  fc_tson::read_buffer::advance((fc_tson::read_buffer *)v5);
  return 0;
}
