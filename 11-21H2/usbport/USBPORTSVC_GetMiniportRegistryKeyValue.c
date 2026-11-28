/*
 * XREFs of USBPORTSVC_GetMiniportRegistryKeyValue @ 0x1C0018390
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     memmove @ 0x1C00192C0 (memmove.c)
 *     USBPORT_AddCachedRegistryKey @ 0x1C00339EC (USBPORT_AddCachedRegistryKey.c)
 *     USBPORT_GetRegistryKeyValueForPdo @ 0x1C00348E4 (USBPORT_GetRegistryKeyValueForPdo.c)
 */

__int64 __fastcall USBPORTSVC_GetMiniportRegistryKeyValue(
        __int64 a1,
        unsigned __int8 a2,
        const void *a3,
        unsigned int a4,
        void *a5,
        unsigned int a6)
{
  SIZE_T v7; // rsi
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 *v12; // rbx
  __int64 *v13; // rdi
  int RegistryKeyValueForPdo; // edi
  unsigned int v16; // eax

  v7 = a4;
  if ( *(_DWORD *)(a1 - 7168) != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, a1 - 7168, 0x4F444648uLL, 0LL);
  v9 = *(_QWORD *)(a1 - 6144);
  v10 = *(_QWORD *)(a1 - 7152);
  v11 = *(_QWORD *)(v10 + 64);
  if ( *(_DWORD *)v11 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(v10 + 64), 0x4F444648uLL, 0LL);
  if ( (*(_DWORD *)(v11 + 1328) & 0x2000) == 0 )
  {
    v12 = (__int64 *)(v11 + 5240);
    v13 = *(__int64 **)(v11 + 5240);
    if ( v13 != (__int64 *)(v11 + 5240) && v13 )
    {
      while ( v13 != v12 )
      {
        USBPORT_AssertSig((ULONG_PTR)(v13 - 1), *((_DWORD *)v13 - 2), 0x43676572u);
        if ( (_DWORD)v7 == *((_DWORD *)v13 + 8)
          && a2 == *((_BYTE *)v13 + 16)
          && RtlCompareMemory((char *)v13 + 36, a3, v7) )
        {
          v16 = *((_DWORD *)v13 + 5);
          if ( v16 > a6 )
            return 8LL;
          memmove(a5, (const void *)v13[3], v16);
          return 0LL;
        }
        v13 = (__int64 *)*v13;
        if ( !v13 )
          return 8LL;
      }
    }
    return 8LL;
  }
  RegistryKeyValueForPdo = USBPORT_GetRegistryKeyValueForPdo(v11, v9, a2, a3, a4, a5, a6);
  if ( RegistryKeyValueForPdo >= 0 )
    USBPORT_AddCachedRegistryKey(v10, a2, a3, (unsigned int)v7, a5, a6);
  if ( RegistryKeyValueForPdo )
    return 8LL;
  return 0LL;
}
