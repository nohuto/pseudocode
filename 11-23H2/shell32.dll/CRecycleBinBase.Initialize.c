/*
 * XREFs of ?Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Dispose@CRecycleBinBase@@IEAAJXZ
 *     ?_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ
 *     ?GetRecycleBinKey@@YAJW4tagRECYCLEBIN_TYPE@@PEBGHKPEAPEAUHKEY__@@@Z
 *     ?GetRecycleBinLocation@@YAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAG@Z
 *     ?GetRecycleBinPath@@YAJPEBGPEAG_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall CRecycleBinBase::Initialize(__int64 a1, int a2, const WCHAR *a3)
{
  int RecycleBinLocation; // ebx
  LPCWSTR *v7; // rsi
  __int64 v8; // r8
  __int64 v9; // r9
  WCHAR psz[264]; // [rsp+30h] [rbp-238h] BYREF

  RecycleBinLocation = 1;
  if ( !*(_DWORD *)(a1 + 56) )
  {
    *(_DWORD *)(a1 + 24) = a2;
    RecycleBinLocation = SHStrDupW(a3, (LPWSTR *)(a1 + 32));
    if ( RecycleBinLocation < 0
      || (v7 = (LPCWSTR *)(a1 + 40),
          RecycleBinLocation = GetRecycleBinLocation(a2, (__int64)a3, (PWSTR *)(a1 + 40)),
          RecycleBinLocation < 0)
      || (RecycleBinLocation = GetRecycleBinPath((WCHAR *)*v7, psz), RecycleBinLocation < 0)
      || (RecycleBinLocation = SHStrDupW(psz, (LPWSTR *)(a1 + 48)), RecycleBinLocation < 0)
      || (RecycleBinLocation = GetRecycleBinKey(a2, a3, v8, v9, (_QWORD *)(a1 + 72)), RecycleBinLocation < 0) )
    {
      CRecycleBinBase::_Dispose((CRecycleBinBase *)a1);
    }
    else
    {
      *(_DWORD *)(a1 + 108) = PathGetDriveNumberW(*v7) + 16;
      CRecycleBinBase::_LoadVolumePolicyAndSettings((CRecycleBinBase *)a1);
      RecycleBinLocation = 0;
      *(_DWORD *)(a1 + 56) = 1;
    }
  }
  return (unsigned int)RecycleBinLocation;
}
