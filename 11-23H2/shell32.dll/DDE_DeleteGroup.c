/*
 * XREFs of ?DDE_DeleteGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_KeepLastGroup@@YAXPEBG@Z
 *     ?GetGroupPath@@YAJPEBGPEAGKH@Z
 *     __report_rangecheckfailure
 *     __security_check_cookie
 */

__int64 __fastcall DDE_DeleteGroup(const unsigned __int16 *a1, const unsigned int *a2, struct _DDECONV *a3)
{
  unsigned int v3; // ebx
  unsigned __int64 v4; // rax
  __int64 v6; // [rsp+20h] [rbp-E0h] BYREF
  int v7; // [rsp+28h] [rbp-D8h]
  WCHAR *v8; // [rsp+30h] [rbp-D0h]
  __int64 v9; // [rsp+38h] [rbp-C8h]
  __int16 v10; // [rsp+40h] [rbp-C0h]
  __int128 v11; // [rsp+44h] [rbp-BCh]
  int v12; // [rsp+54h] [rbp-ACh]
  WCHAR String[264]; // [rsp+60h] [rbp-A0h] BYREF

  v3 = 0;
  if ( *a2 - 1 <= 2
    && (int)GetGroupPath((WCHAR *)&a1[a2[1]], String, *(_DWORD *)a3) >= 0
    && (unsigned int)PathFileExistsAndAttributesW((__int64)String, 0LL) )
  {
    v4 = lstrlenW(String) + 1;
    if ( v4 >= 261 )
    {
      _report_rangecheckfailure();
    }
    String[v4] = 0;
    v6 = 0LL;
    v8 = String;
    v7 = 3;
    v10 = 28;
    v12 = 0;
    v9 = 0LL;
    v11 = 0LL;
    STORAGE_SHFileOperation((__int64)&v6);
    _KeepLastGroup((WCHAR *)&c_szNULL);
    return 1;
  }
  return v3;
}
