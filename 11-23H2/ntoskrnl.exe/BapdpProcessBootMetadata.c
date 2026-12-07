/*
 * XREFs of BapdpProcessBootMetadata
 * Callers:
 *     BootApplicationPersistentDataProcess
 * Callees:
 *     __security_check_cookie
 *     BapdpQueryData
 *     ExAllocatePool2
 */

__int64 BapdpProcessBootMetadata()
{
  __int64 v0; // rcx
  __int64 result; // rax
  __int64 v2; // rcx
  _DWORD *v3; // rdi
  _DWORD *v4; // [rsp+30h] [rbp-20h] BYREF
  __int64 v5; // [rsp+38h] [rbp-18h] BYREF
  int v6; // [rsp+40h] [rbp-10h]
  int v7; // [rsp+44h] [rbp-Ch]

  ExSoftRebootFlags = 0;
  ExSoftRebootState = 0;
  ExBootLoaderMetadata = 0LL;
  ExBootLoaderMetadataLock = 0LL;
  v4 = 0LL;
  v5 = 0x479C9BC55B043C6CLL;
  v6 = 1736995215;
  v7 = 1054971003;
  if ( (int)KsrGetFirmwareInformation(&v4) >= 0 && v4 && *v4 >= 8u && (v4[81] & 1) != 0 )
  {
    ExSoftRebootFlags |= 0x10000000u;
  }
  if ( (qword_140C31B78 & 4) != 0 )
  {
    ExSoftRebootState = 2;
    ExSoftRebootFlags = 2;
  }
  LODWORD(v4) = 0;
  result = BapdpQueryData(v0, &v5, 0, 0LL, (unsigned int *)&v4);
  if ( (_DWORD)result == -1073741789 )
  {
    result = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v4 + 4LL, 'dPaB');
    v3 = (_DWORD *)result;
    if ( result )
    {
      BapdpQueryData(v2, &v5, 0, (void *)(result + 4), (unsigned int *)&v4);
      *v3 = (_DWORD)v4;
      ExBootLoaderMetadata = v3;
      result = KsrInitPageDatabase((__int64)(v3 + 1));
      if ( (int)result >= 0 )
      {
        ExSoftRebootFlags |= 4u;
      }
    }
  }
  return result;
}
