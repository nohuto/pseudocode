/*
 * XREFs of ?_GetFileTimeFromFullPath@CModifiedTimeSorter@@AEBAJPEBGPEAU_FILETIME@@@Z
 * Callers:
 *     ?Compare@CModifiedTimeSorter@@QEBAHAEBV?$ComPtr@UIShellItem2@@@WRL@Microsoft@@0@Z
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ
 *     __security_check_cookie
 */

int __fastcall CModifiedTimeSorter::_GetFileTimeFromFullPath(
        CModifiedTimeSorter *this,
        const unsigned __int16 *a2,
        struct _FILETIME *a3)
{
  int result; // eax
  struct _FILETIME v5; // rcx
  __int128 FileInformation; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h]
  int v8; // [rsp+40h] [rbp-18h]

  v8 = 0;
  FileInformation = 0LL;
  v7 = 0LL;
  if ( GetFileAttributesExW(a2, GetFileExInfoStandard, &FileInformation) )
  {
    result = 0;
  }
  else
  {
    result = ResultFromKnownLastError();
    if ( result < 0 )
    {
      v5 = 0LL;
      goto LABEL_6;
    }
  }
  v5 = *(struct _FILETIME *)((char *)&v7 + 4);
LABEL_6:
  *a3 = v5;
  return result;
}
