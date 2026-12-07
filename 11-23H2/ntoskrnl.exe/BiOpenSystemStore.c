/*
 * XREFs of BiOpenSystemStore
 * Callers:
 *     BcdOpenStore
 *     SepSecureBootCorrectBcd
 * Callees:
 *     _wcsnicmp
 *     BiBindEfiNamespaceObjects
 *     BiCleanupLoadedStores
 *     BiCloseKey
 *     BiCloseStore
 *     BiEnumerateSubKeys
 *     BiGetFirmwareType
 *     BiIsSystemStore
 *     BiLoadSystemStore
 *     BiLogMessage
 *     BiOpenKey
 *     BiOpenKeyNonBcd
 *     BiSetFirmwareModified
 *     BiWasFirmwareModified
 *     ExFreePoolWithTag
 *     wcstoul
 *     ZwClose
 */

__int64 __fastcall BiOpenSystemStore(__int64 *a1, unsigned int a2)
{
  __int64 v2; // rdi
  unsigned int v3; // r12d
  char v4; // r8
  int v5; // ebx
  int v6; // eax
  __int64 v7; // r8
  const wchar_t **v8; // r14
  __int64 v9; // rsi
  bool v10; // zf
  __int64 v11; // r8
  int v12; // eax
  bool v13; // si
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // r9
  int v20; // eax
  bool v21; // cf
  __int64 v22; // [rsp+20h] [rbp-28h] BYREF
  HANDLE Handle; // [rsp+28h] [rbp-20h] BYREF
  PVOID P[3]; // [rsp+30h] [rbp-18h] BYREF
  ULONG v27; // [rsp+90h] [rbp+48h] BYREF
  int v28; // [rsp+98h] [rbp+50h]

  *a1 = 0LL;
  v2 = 0LL;
  v27 = 0;
  Handle = 0LL;
  P[0] = 0LL;
  v3 = a2;
  v22 = 0LL;
  v28 = 0;
  BiLogMessage(2LL, (__int64)L"Opening system store. Flags: 0x%x", a2);
  BiCleanupLoadedStores(16 * (v4 & 1));
  v5 = BiOpenKeyNonBcd(0LL, L"\\Registry\\Machine", 0xF003Fu, &Handle);
  if ( v5 < 0 )
  {
    goto LABEL_20;
  }
  v6 = BiEnumerateSubKeys(Handle, P, &v27);
  v8 = (const wchar_t **)P[0];
  v5 = v6;
  if ( v6 < 0 )
  {
    goto LABEL_18;
  }
  v9 = 0LL;
  v5 = -1073741275;
  v10 = v27 == 0;
  if ( !v27 )
  {
    goto LABEL_7;
  }
  while ( 1 )
  {
    if ( wcsnicmp(v8[v9], L"BCD", 3uLL) )
    {
      goto LABEL_5;
    }
    if ( wcstoul(v8[v9] + 3, 0LL, 10) == -1 )
    {
      goto LABEL_5;
    }
    BiLogMessage(2LL, (__int64)L"Found loaded store at key %s", (__int64)v8[v9]);
    v20 = BiOpenKey((__int64)Handle, v8[v9], 0x20019u, &v22);
    v2 = v22;
    v5 = v20;
    if ( v20 < 0 )
    {
      goto LABEL_5;
    }
    if ( BiIsSystemStore(v22) )
    {
      break;
    }
    BiCloseKey((void *)v2);
LABEL_5:
    v9 = (unsigned int)(v9 + 1);
    if ( (unsigned int)v9 >= v27 )
    {
      goto LABEL_6;
    }
  }
  BiLogMessage(2LL, (__int64)L"Store %s is the system store", (__int64)v8[v9]);
  v5 = 0;
LABEL_6:
  v3 = a2;
  v10 = (_DWORD)v9 == v27;
LABEL_7:
  if ( !v10 )
  {
LABEL_11:
    if ( (v3 & 2) != 0 )
    {
      v2 |= 2uLL;
      goto LABEL_17;
    }
    BiLogMessage(2LL, (__int64)L"Synchronizing store with firmware", v7);
    v13 = BiWasFirmwareModified(v2);
    v14 = BiGetFirmwareType() - 1;
    if ( v14 )
    {
      v17 = v14 - 1;
      if ( !v17 )
      {
        v5 = BiBindEfiNamespaceObjects((HANDLE)v2, v15, v16);
        v18 = (unsigned int)v5;
        if ( v5 >= 0 )
        {
          goto LABEL_15;
        }
LABEL_32:
        BiLogMessage(4LL, (__int64)L"Failed to bind with firmware. Flags: 0x%x Status: %x", v3, v18, v22);
        goto LABEL_33;
      }
      if ( v17 != 1 )
      {
        v5 = -1073741637;
        v18 = 3221225659LL;
        goto LABEL_32;
      }
    }
    v5 = 0;
LABEL_15:
    if ( !v13 )
    {
      BiSetFirmwareModified(v2, 0);
    }
LABEL_17:
    *a1 = v2;
    if ( v5 < 0 )
    {
      goto LABEL_33;
    }
    goto LABEL_18;
  }
  BiLogMessage(2LL, (__int64)L"The system store is not already loaded", v7);
  v22 = 0LL;
  if ( (v3 & 4) != 0 )
  {
    BiLogMessage(4LL, (__int64)L"Specified flags prevent opening unloaded system store", v11);
    v5 = -1073741275;
  }
  else
  {
    v12 = BiLoadSystemStore(&v22);
    v2 = v22;
    v5 = v12;
    if ( v12 >= 0 )
    {
      v28 = 1;
      goto LABEL_11;
    }
LABEL_33:
    if ( v2 )
    {
      v21 = v28 != 0;
      v28 = -v28;
      BiCloseStore(v2, v21 ? 2 : 0);
    }
  }
LABEL_18:
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 'KDCB');
  }
LABEL_20:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v5;
}
