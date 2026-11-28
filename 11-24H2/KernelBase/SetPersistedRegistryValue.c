/*
 * XREFs of SetPersistedRegistryValue @ 0x18012D620
 * Callers:
 *     SetPersistedRegistryDWORD @ 0x18012D580 (SetPersistedRegistryDWORD.c)
 *     SetPersistedRegistryString @ 0x18012D5B0 (SetPersistedRegistryString.c)
 * Callees:
 *     RegSetValueExW @ 0x180047270 (RegSetValueExW.c)
 *     RegCreateKeyExInternalW @ 0x180048FC0 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalW @ 0x18004A6F0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18004C5F0 (RegCloseKey.c)
 *     RegGetValueW @ 0x18004CE20 (RegGetValueW.c)
 *     GetPersistedRegistryLocationW @ 0x1800E7110 (GetPersistedRegistryLocationW.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall SetPersistedRegistryValue(
        wchar_t *Source,
        const WCHAR *a2,
        const WCHAR *a3,
        DWORD a4,
        BYTE *lpData,
        DWORD cbData)
{
  WCHAR *v8; // rdi
  ULONG PersistedRegistryLocationW; // eax
  unsigned int v11; // ebx
  WCHAR *Heap; // rax
  SIZE_T Size; // [rsp+50h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  DWORD pdwType; // [rsp+60h] [rbp-A0h] BYREF
  const WCHAR *v17; // [rsp+68h] [rbp-98h]
  wchar_t Destination[512]; // [rsp+70h] [rbp-90h] BYREF

  v17 = a2;
  v8 = 0LL;
  LODWORD(Size) = 0;
  PersistedRegistryLocationW = GetPersistedRegistryLocationW(Source, 0LL, 0LL, 0, (ULONG *)&Size);
  v11 = PersistedRegistryLocationW;
  if ( PersistedRegistryLocationW != 2 )
  {
    if ( PersistedRegistryLocationW == 234 )
    {
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
      v8 = Heap;
      if ( !Heap )
        return 8;
      v11 = GetPersistedRegistryLocationW(Source, 0LL, Heap, Size, 0LL);
      if ( v11
        || (hKey = 0LL, (v11 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, v8, 0, 0x20006u, (PHANDLE)&hKey, 0LL)) != 0)
        || (v11 = RegSetValueExW(hKey, a3, 0, a4, lpData, cbData), RegCloseKey(hKey), v11)
        || (wcscpy_s(
              Destination,
              0x200uLL,
              L"System\\CurrentControlSet\\Control\\StateSeparation\\PairedValueReflection\\Keys\\"),
            wcscat_s(Destination, 0x200uLL, Source),
            pdwType = 0,
            RegGetValueW(HKEY_LOCAL_MACHINE, Destination, a3, 0xFFFFu, &pdwType, 0LL, 0LL)) )
      {
LABEL_14:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
        return v11;
      }
    }
    else if ( PersistedRegistryLocationW )
    {
      return v11;
    }
  }
  hKey = 0LL;
  v11 = RegCreateKeyExInternalW((void *)0xFFFFFFFF80000002LL, v17, 0, 0LL, 0, 2u, 0LL, &hKey, 0LL);
  if ( !v11 )
  {
    v11 = RegSetValueExW(hKey, a3, 0, a4, lpData, cbData);
    RegCloseKey(hKey);
  }
  if ( v8 )
    goto LABEL_14;
  return v11;
}
