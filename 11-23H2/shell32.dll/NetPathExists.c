/*
 * XREFs of ?NetPathExists@@YAHPEBGPEAK@Z
 * Callers:
 *     ?_CheckExistingNet@@YAJPEBG0H@Z
 *     ?_CheckNetUse@@YAJPEAUHWND__@@PEBGIPEAGK@Z
 * Callees:
 *     __security_check_cookie
 *     SHWNetGetResourceInformationAlloc
 */

__int64 __fastcall NetPathExists(WCHAR *a1, unsigned int *a2)
{
  unsigned int v2; // ebx
  HLOCAL v4; // rcx
  DWORD v6; // [rsp+20h] [rbp-58h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-50h] BYREF
  _NETRESOURCEW v8; // [rsp+30h] [rbp-48h] BYREF

  v2 = 0;
  if ( !a1 || !*a1 )
  {
    return 0LL;
  }
  *(_OWORD *)&v8.dwDisplayType = 0LL;
  *(_OWORD *)&v8.lpComment = 0LL;
  v8.lpRemoteName = a1;
  *(_QWORD *)&v8.dwScope = 2LL;
  if ( (int)SHWNetGetResourceInformationAlloc(&v8, &hMem, &v6) >= 0 )
  {
    v4 = hMem;
    if ( a2 )
    {
      *a2 = *((_DWORD *)hMem + 1);
    }
    LocalFree(v4);
    return 1;
  }
  return v2;
}
