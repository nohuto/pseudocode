/*
 * XREFs of memcpy_s_0 @ 0x1800DF730
 * Callers:
 *     ?duplicate_tson_string@tson@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBD@Z @ 0x1800DF55C (-duplicate_tson_string@tson@@YAJAEAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AX.c)
 * Callees:
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     _invalid_parameter_noinfo @ 0x1801781F8 (_invalid_parameter_noinfo.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

errno_t __cdecl memcpy_s_0(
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
