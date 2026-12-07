/*
 * XREFs of LdrpGetDelayloadExportDll
 * Callers:
 *     LdrpHandleProtectedDelayload
 *     LdrpHandleUnprotectedDelayLoad
 * Callees:
 *     __security_check_cookie
 *     LdrpFindLoadedDllByHandle
 *     LdrpInitializeDllPath
 *     LdrpLoadForwardedDll
 *     LdrpLogDelayLoadTrigger
 *     RtlInitAnsiString
 *     RtlReleasePath
 */

__int64 __fastcall LdrpGetDelayloadExportDll(__int64 a1, __int64 a2, __int64 *a3, unsigned int a4, __int64 a5)
{
  unsigned __int64 *v7; // r14
  const CHAR *v9; // rsi
  int v10; // esi
  _STRING DestinationString; // [rsp+30h] [rbp-D8h] BYREF
  PCWSTR Path[15]; // [rsp+40h] [rbp-C8h] BYREF
  char v14; // [rsp+BCh] [rbp-4Ch]

  *a3 = 0LL;
  v7 = (unsigned __int64 *)(*(_QWORD *)(a1 + 48) + *(unsigned int *)(a2 + 8));
  if ( *v7 )
  {
    return (unsigned int)LdrpFindLoadedDllByHandle(*v7, a3, 0LL);
  }
  else
  {
    v9 = (const CHAR *)(*(_QWORD *)(a1 + 48) + *(unsigned int *)(a2 + 4));
    if ( !a4 )
    {
      a4 = *(_DWORD *)(a1 + 272);
    }
    LdrpInitializeDllPath(*(const WCHAR **)(a1 + 80), (const WCHAR *)(a4 | 1LL), Path);
    RtlInitAnsiString(&DestinationString, v9);
    v10 = LdrpLoadForwardedDll(&DestinationString, (__int64)Path, (_QWORD *)a1, a1, 3, a3);
    if ( v10 >= 0 )
    {
      if ( (*(_DWORD *)(a1 + 104) & 0x8000) == 0 )
      {
        *v7 = *(_QWORD *)(*a3 + 48);
      }
      LdrpLogDelayLoadTrigger(a1, a2, *a3, a5);
    }
    if ( v14 )
    {
      RtlReleasePath(Path[0]);
    }
  }
  return (unsigned int)v10;
}
