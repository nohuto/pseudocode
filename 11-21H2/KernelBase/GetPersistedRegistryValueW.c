/*
 * XREFs of GetPersistedRegistryValueW @ 0x180077290
 * Callers:
 *     IsDeveloperModeEnabled @ 0x18000A9C0 (IsDeveloperModeEnabled.c)
 *     ?GetUnlockPolicyValue@@YAJPEBGPEAK@Z @ 0x18013654C (-GetUnlockPolicyValue@@YAJPEBGPEAK@Z.c)
 * Callees:
 *     GetPersistedRegistryLocationW @ 0x1800351A0 (GetPersistedRegistryLocationW.c)
 *     RegGetValueW @ 0x180046310 (RegGetValueW.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

__int64 __fastcall GetPersistedRegistryValueW(
        const WCHAR *a1,
        const WCHAR *a2,
        const WCHAR *a3,
        DWORD a4,
        DWORD *a5,
        void *a6,
        DWORD a7,
        DWORD *a8)
{
  WCHAR *Heap; // rdi
  ULONG PersistedRegistryLocationW; // ebx
  const WCHAR *v13; // rsi
  const WCHAR *v15; // rax
  signed __int64 v16; // rsi
  int v17; // ecx
  int v18; // r10d
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  ULONG Size; // [rsp+44h] [rbp-BCh] BYREF
  DWORD Size_4; // [rsp+48h] [rbp-B8h]
  PVOID pvData; // [rsp+50h] [rbp-B0h]
  LPDWORD pdwType; // [rsp+58h] [rbp-A8h]
  WCHAR v24[264]; // [rsp+60h] [rbp-A0h] BYREF

  pdwType = a5;
  pvData = a6;
  Heap = 0LL;
  Size_4 = a4;
  PersistedRegistryLocationW = GetPersistedRegistryLocationW(a1, a2, v24, 0x20Au, &Size);
  if ( PersistedRegistryLocationW == 234 )
  {
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size);
    if ( !Heap )
      return 8;
    PersistedRegistryLocationW = GetPersistedRegistryLocationW(a1, a2, Heap, Size, &Size);
  }
  if ( !PersistedRegistryLocationW )
  {
    v13 = v24;
    if ( Heap )
      v13 = Heap;
    pcbData = a7;
    PersistedRegistryLocationW = RegGetValueW(HKEY_LOCAL_MACHINE, v13, a3, Size_4, pdwType, pvData, &pcbData);
    if ( PersistedRegistryLocationW - 2 <= 1 )
    {
      v15 = a2;
      v16 = (char *)v13 - (char *)a2;
      do
      {
        v17 = *(const WCHAR *)((char *)v15 + v16);
        v18 = *v15 - v17;
        if ( v18 )
          break;
        ++v15;
      }
      while ( v17 );
      if ( v18 )
      {
        pcbData = a7;
        PersistedRegistryLocationW = RegGetValueW(HKEY_LOCAL_MACHINE, a2, a3, Size_4, pdwType, pvData, &pcbData);
      }
    }
    if ( a8 )
      *a8 = pcbData;
  }
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return PersistedRegistryLocationW;
}
