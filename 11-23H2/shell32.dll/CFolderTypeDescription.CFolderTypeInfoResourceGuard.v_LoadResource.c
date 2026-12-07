/*
 * XREFs of ?v_LoadResource@CFolderTypeInfoResourceGuard@CFolderTypeDescription@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CFolderTypeDescription::CFolderTypeInfoResourceGuard::v_LoadResource(
        CFolderTypeDescription::CFolderTypeInfoResourceGuard *this)
{
  CFolderTypeDescription *v1; // rbx
  __int64 result; // rax
  unsigned __int16 v3[40]; // [rsp+20h] [rbp-68h] BYREF

  v1 = (CFolderTypeDescription *)*((_QWORD *)this + 2);
  result = 0LL;
  if ( !*((_BYTE *)v1 + 1192) )
  {
    memset_0(v3, 0, 0x4EuLL);
    SHStringFromGUIDW((__int64)v1 + 32, (__int64)v3, 39LL);
    return CFolderTypeDescription::_LoadFolderTypeInfo(v1, v3, 0);
  }
  return result;
}
