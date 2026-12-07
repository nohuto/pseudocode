/*
 * XREFs of ?_CanSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsBurnAvailable@@YAHPEAUIUnknown@@PEAUIShellItemArray@@@Z
 *     ?_IsCDInLiveFileSystemMode@@YAJPEAUIUnknown@@PEAH@Z
 *     __security_check_cookie
 *     CDBurn_GetDefaultRecorderDriveLetter
 *     SHRestricted
 */

__int64 __fastcall _CanSendToCD(struct IUnknown *a1, struct IShellItemArray *a2, __int64 a3, int *a4)
{
  int IsCDInLiveFileSystemMode; // ebx
  struct _GUID v9; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 2;
  IsCDInLiveFileSystemMode = 0;
  if ( !SHRestricted(REST_NOCDBURNING)
    && _IsBurnAvailable(a1, a2)
    && CDBurn_GetDefaultRecorderDriveLetter((LPWSTR)v9.Data4, 4u) >= 0 )
  {
    IsCDInLiveFileSystemMode = _IsCDInLiveFileSystemMode(a1, &v9);
    if ( IsCDInLiveFileSystemMode >= 0 && !v9.Data1 )
    {
      *a4 = 0;
    }
  }
  return (unsigned int)IsCDInLiveFileSystemMode;
}
