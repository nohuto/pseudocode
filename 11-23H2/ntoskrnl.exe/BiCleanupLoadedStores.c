/*
 * XREFs of BiCleanupLoadedStores
 * Callers:
 *     BcdOpenStore
 *     BiOpenSystemStore
 * Callees:
 *     _wcsnicmp
 *     BcdForciblyUnloadStore
 *     BiCloseKey
 *     BiEnumerateSubKeys
 *     BiIsSystemStore
 *     BiIsWinPEBoot
 *     BiOpenKey
 *     BiOpenKeyNonBcd
 *     BiUnloadHiveByHandle
 *     ExFreePoolWithTag
 *     wcstoul
 *     ZwClose
 */

void __fastcall BiCleanupLoadedStores(char a1)
{
  bool IsWinPEBoot; // r13
  const wchar_t **v3; // rdi
  __int64 v4; // r15
  bool IsSystemStore; // al
  PVOID P[2]; // [rsp+20h] [rbp-10h] BYREF
  ULONG v7; // [rsp+68h] [rbp+38h] BYREF
  HANDLE BcdStoreHandle; // [rsp+70h] [rbp+40h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp+48h] BYREF

  BcdStoreHandle = 0LL;
  v7 = 0;
  P[0] = 0LL;
  Handle = 0LL;
  IsWinPEBoot = BiIsWinPEBoot();
  if ( (int)BiOpenKeyNonBcd(0LL, L"\\Registry\\Machine", 0xF003Fu, &Handle) >= 0 )
  {
    if ( (int)BiEnumerateSubKeys(Handle, P, &v7) >= 0 && v7 )
    {
      v3 = (const wchar_t **)P[0];
      v4 = v7;
      do
      {
        if ( !wcsnicmp(*v3, L"BCD", 3uLL)
          && wcstoul(*v3 + 3, 0LL, 10) != -1
          && (int)BiOpenKey((__int64)Handle, *v3, 0x20019u, &BcdStoreHandle) >= 0 )
        {
          IsSystemStore = BiIsSystemStore((__int64)BcdStoreHandle);
          if ( (a1 & 0x10) != 0 && IsSystemStore )
          {
            BcdForciblyUnloadStore(BcdStoreHandle);
          }
          else if ( (a1 & 8) != 0 || IsWinPEBoot || !IsSystemStore )
          {
            BiUnloadHiveByHandle(BcdStoreHandle, 0);
          }
          else
          {
            BiCloseKey(BcdStoreHandle);
          }
        }
        ++v3;
        --v4;
      }
      while ( v4 );
    }
    if ( P[0] )
    {
      ExFreePoolWithTag(P[0], 'KDCB');
    }
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
}
