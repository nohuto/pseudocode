/*
 * XREFs of SHELL32_LookupFrontIconIndex @ 0x1800D7C60
 * Callers:
 *     <none>
 * Callees:
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x180092C94 (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?LookupHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z @ 0x1800D7D64 (-LookupHashed@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     McTemplateU0zd_EtwEventWriteTransfer @ 0x1802C67D0 (McTemplateU0zd_EtwEventWriteTransfer.c)
 */

__int64 __fastcall SHELL32_LookupFrontIconIndex(unsigned __int16 *a1, unsigned int a2, unsigned int a3)
{
  _RTL_CRITICAL_SECTION *v6; // rax
  unsigned int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  CIconCache *v11; // rbx
  const unsigned __int16 *v12; // rbp
  unsigned int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // ebx
  _RTL_CRITICAL_SECTION *v17; // rax
  _DWORD *v19; // rbx
  char v20[16]; // [rsp+30h] [rbp-48h] BYREF
  char v21[16]; // [rsp+40h] [rbp-38h] BYREF

  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v6);
  v7 = -1;
  if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized(v8)
    || (v19 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v19 == GetCurrentThreadId()) )
  {
    v11 = g_pIconCache;
    if ( g_pIconCache )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(v9, &IconCache_LookupIcon_Start, v10, 1u, (PEVENT_DATA_DESCRIPTOR)v20);
      v12 = LowercaseHashItem(
              (__int64 (__fastcall *)(struct _HashTable **, const WCHAR *))FindHashItem,
              *((struct _HashTable ***)v11 + 7),
              a1);
      v13 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::LookupHashed((char *)v11 + 8, v12, a2, a3);
      LOBYTE(v9) = BYTE3(Microsoft_Windows_Shell_CoreEnableBits);
      v16 = v13;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(v9, &IconCache_LookupIcon_Stop, v15, 1u, (PEVENT_DATA_DESCRIPTOR)v21);
        LOBYTE(v9) = BYTE3(Microsoft_Windows_Shell_CoreEnableBits);
      }
      if ( v16 == -1 && (v9 & 1) != 0 )
        McTemplateU0zd_EtwEventWriteTransfer(v9, v14, v12, a2);
      v7 = v16;
    }
  }
  v17 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v9);
  LeaveCriticalSection(v17);
  return v7;
}
