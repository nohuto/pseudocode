/*
 * XREFs of memcpy_s_1 @ 0x1800EAAD0
 * Callers:
 *     ??$make_unique_ansistring_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@0@PEBD_K@Z @ 0x1800E10B8 (--$make_unique_ansistring_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_pol_ea_1800E10B8.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800E116C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??R_lambda_2eddc1d14d27224349aec1e49e480929_@@QEBA@PEBD_K@Z @ 0x1800E3738 (--R_lambda_2eddc1d14d27224349aec1e49e480929_@@QEBA@PEBD_K@Z.c)
 *     ?reserve@write_buffer@fc_tson@@AEAA_N_K@Z @ 0x1800E8B98 (-reserve@write_buffer@fc_tson@@AEAA_N_K@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     _invalid_parameter_noinfo @ 0x18016D3E8 (_invalid_parameter_noinfo.c)
 */

errno_t __cdecl memcpy_s_1(
        void *const Destination,
        const rsize_t DestinationSize,
        const void *const Source,
        const rsize_t SourceSize)
{
  if ( !SourceSize )
    return 0;
  if ( !Destination )
  {
    *_errno() = 22;
    invalid_parameter_noinfo();
  }
  if ( Source && DestinationSize >= SourceSize )
  {
    memcpy_0(Destination, Source, SourceSize);
    return 0;
  }
  memset_0(Destination, 0, DestinationSize);
  if ( !Source )
  {
    *_errno() = 22;
    invalid_parameter_noinfo();
  }
  if ( DestinationSize < SourceSize )
  {
    *_errno() = 34;
    invalid_parameter_noinfo();
  }
  return 22;
}
