/*
 * XREFs of memcpy_s_1 @ 0x180107840
 * Callers:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@0@PEB_W_K@Z @ 0x180107738 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6APEAXP.c)
 *     ??$ToByteArray@D@String@Utils@Diagnostics@Microsoft@@SAJDAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180254CA4 (--$ToByteArray@D@String@Utils@Diagnostics@Microsoft@@SAJDAEAV-$vector@EV-$allocator@E@std@@@std@.c)
 *     ??$ToByteArray@F@String@Utils@Diagnostics@Microsoft@@SAJFAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180254D6C (--$ToByteArray@F@String@Utils@Diagnostics@Microsoft@@SAJFAEAV-$vector@EV-$allocator@E@std@@@std@.c)
 *     ??$ToByteArray@G@String@Utils@Diagnostics@Microsoft@@SAJGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180254E38 (--$ToByteArray@G@String@Utils@Diagnostics@Microsoft@@SAJGAEAV-$vector@EV-$allocator@E@std@@@std@.c)
 *     ??$ToByteArray@H@String@Utils@Diagnostics@Microsoft@@SAJHAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180254F04 (--$ToByteArray@H@String@Utils@Diagnostics@Microsoft@@SAJHAEAV-$vector@EV-$allocator@E@std@@@std@.c)
 *     ??$ToByteArray@J@String@Utils@Diagnostics@Microsoft@@SAJJAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180254FCC (--$ToByteArray@J@String@Utils@Diagnostics@Microsoft@@SAJJAEAV-$vector@EV-$allocator@E@std@@@std@.c)
 *     ??$ToByteArray@K@String@Utils@Diagnostics@Microsoft@@SAJKAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180255094 (--$ToByteArray@K@String@Utils@Diagnostics@Microsoft@@SAJKAEAV-$vector@EV-$allocator@E@std@@@std@.c)
 *     ??$ToByteArray@M@String@Utils@Diagnostics@Microsoft@@SAJMAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x18025515C (--$ToByteArray@M@String@Utils@Diagnostics@Microsoft@@SAJMAEAV-$vector@EV-$allocator@E@std@@@std@.c)
 *     ??$ToByteArray@N@String@Utils@Diagnostics@Microsoft@@SAJNAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180255228 (--$ToByteArray@N@String@Utils@Diagnostics@Microsoft@@SAJNAEAV-$vector@EV-$allocator@E@std@@@std@.c)
 *     ??$ToByteArray@U_GUID@@@String@Utils@Diagnostics@Microsoft@@SAJU_GUID@@AEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1802552F4 (--$ToByteArray@U_GUID@@@String@Utils@Diagnostics@Microsoft@@SAJU_GUID@@AEAV-$vector@EV-$allocato.c)
 *     ??$ToByteArray@_J@String@Utils@Diagnostics@Microsoft@@SAJ_JAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1802553B8 (--$ToByteArray@_J@String@Utils@Diagnostics@Microsoft@@SAJ_JAEAV-$vector@EV-$allocator@E@std@@@st.c)
 *     ??$ToByteArray@_K@String@Utils@Diagnostics@Microsoft@@SAJ_KAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180255484 (--$ToByteArray@_K@String@Utils@Diagnostics@Microsoft@@SAJ_KAEAV-$vector@EV-$allocator@E@std@@@st.c)
 *     ?ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4_TDH_IN_TYPE@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x180255C00 (-ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     _invalid_parameter_noinfo @ 0x18016928A (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 */

errno_t __cdecl memcpy_s_1(
        void *const Destination,
        const rsize_t DestinationSize,
        const void *const Source,
        const rsize_t SourceSize)
{
  errno_t *v8; // rax
  errno_t v9; // ebx

  if ( !SourceSize )
    return 0;
  if ( !Destination )
    goto LABEL_4;
  if ( Source && DestinationSize >= SourceSize )
  {
    memcpy_0(Destination, Source, SourceSize);
    return 0;
  }
  memset_0(Destination, 0, DestinationSize);
  if ( !Source )
  {
LABEL_4:
    v8 = (errno_t *)_o__errno(Destination, DestinationSize, Source);
    v9 = 22;
LABEL_5:
    *v8 = v9;
    invalid_parameter_noinfo();
    return v9;
  }
  if ( DestinationSize < SourceSize )
  {
    v8 = (errno_t *)_o__errno(Destination, DestinationSize, Source);
    v9 = 34;
    goto LABEL_5;
  }
  return 22;
}
