/*
 * XREFs of ?Clear@CTypeAheadSearchHistoryProvider@@UEAAJXZ @ 0x180585B70
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?CreateHistoryKeyForExplorer@@YAJPEBG0KPEAPEAUHKEY__@@@Z @ 0x180585C44 (-CreateHistoryKeyForExplorer@@YAJPEBG0KPEAPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTypeAheadSearchHistoryProvider::Clear(const unsigned __int16 **this)
{
  signed int v1; // edi
  NTSTATUS v2; // eax
  signed int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // r8
  HKEY hkey; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v8[16]; // [rsp+38h] [rbp-20h] BYREF

  hkey = 0LL;
  v1 = CreateHistoryKeyForExplorer(this[3], this[4], 0xF003Fu, &hkey);
  if ( v1 >= 0 )
  {
    v2 = SHDeleteKeyW(hkey, 0LL);
    v3 = RtlNtStatusToDosError(v2);
    v1 = v3;
    if ( v3 > 0 )
      v1 = (unsigned __int16)v3 | 0x80070000;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v4,
        &TypeAhead_SearchHistoryCleared_Info,
        v5,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v8);
  }
  if ( hkey )
    RegCloseKey(hkey);
  return (unsigned int)v1;
}
