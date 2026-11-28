/*
 * XREFs of ?SetJunctionCLSID@FileSystemBindData@wil@@UEAAJAEBU_GUID@@@Z @ 0x1800E4D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::FileSystemBindData::SetJunctionCLSID(wil::FileSystemBindData *this, const struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *(struct _GUID *)((char *)this + 616) = *a2;
  return result;
}
