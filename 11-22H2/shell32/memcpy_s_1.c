/*
 * XREFs of memcpy_s_1 @ 0x1801AFA84
 * Callers:
 *     ?GetBuffer@PropVariant@wil@@QEBAJPEAXI@Z @ 0x1803559FC (-GetBuffer@PropVariant@wil@@QEBAJPEAXI@Z.c)
 * Callees:
 *     _invalid_parameter_noinfo @ 0x1800F018A (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     memcpy_0 @ 0x180168BC8 (memcpy_0.c)
 */

errno_t __cdecl memcpy_s_1(
        void *const Destination,
        const rsize_t DestinationSize,
        const void *const Source,
        const rsize_t SourceSize)
{
  errno_t *v7; // rax
  errno_t v8; // ebx

  if ( !SourceSize )
    return 0;
  if ( !Destination )
    goto LABEL_4;
  if ( Source && SourceSize <= 0x250 )
  {
    memcpy_0(Destination, Source, SourceSize);
    return 0;
  }
  memset_0(Destination, 0, 0x250uLL);
  if ( !Source )
  {
LABEL_4:
    v7 = (errno_t *)_o__errno(Destination, DestinationSize, Source, SourceSize);
    v8 = 22;
LABEL_5:
    *v7 = v8;
    invalid_parameter_noinfo();
    return v8;
  }
  if ( SourceSize > 0x250 )
  {
    v7 = (errno_t *)_o__errno(Destination, DestinationSize, Source, SourceSize);
    v8 = 34;
    goto LABEL_5;
  }
  return 22;
}
