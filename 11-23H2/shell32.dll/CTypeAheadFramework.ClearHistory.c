/*
 * XREFs of ?ClearHistory@CTypeAheadFramework@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateHistoryKeyForPackageIfEnabled@@YAJPEBG00KPEAPEAUHKEY__@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTypeAheadFramework::ClearHistory(CTypeAheadFramework *this)
{
  int v1; // ebx
  NTSTATUS v2; // eax
  signed int v3; // eax
  HKEY v4; // rcx
  HKEY hkey; // [rsp+40h] [rbp+8h] BYREF

  hkey = 0LL;
  v1 = CreateHistoryKeyForPackageIfEnabled(
         *((CallerIdentity **)this + 18),
         *((const unsigned __int16 **)this + 15),
         *((void ***)this + 21),
         0xF003Fu,
         &hkey);
  if ( v1 >= 0 )
  {
    v2 = SHDeleteKeyW(hkey, 0LL);
    v3 = RtlNtStatusToDosError(v2);
    v1 = v3;
    if ( v3 > 0 )
    {
      v1 = (unsigned __int16)v3 | 0x80070000;
    }
  }
  if ( v1 == -2147024893 || v1 == -2147024846 )
  {
    v1 = 0;
  }
  v4 = hkey;
  hkey = 0LL;
  if ( v4 )
  {
    RegCloseKey(v4);
  }
  return (unsigned int)v1;
}
