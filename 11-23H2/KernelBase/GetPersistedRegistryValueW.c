/*
 * XREFs of GetPersistedRegistryValueW @ 0x18006B3A0
 * Callers:
 *     ?IsLockdownDeveloperModeEnabled@@YAJPEAH@Z @ 0x18008B41C (-IsLockdownDeveloperModeEnabled@@YAJPEAH@Z.c)
 *     ?GetUnlockPolicyValue@@YAJPEBGPEAK@Z @ 0x180164E54 (-GetUnlockPolicyValue@@YAJPEBGPEAK@Z.c)
 * Callees:
 *     RegGetValueW @ 0x18002EE70 (RegGetValueW.c)
 *     GetPersistedRegistryLocationW @ 0x18006B4F0 (GetPersistedRegistryLocationW.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

__int64 __fastcall GetPersistedRegistryValueW(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        DWORD a4,
        DWORD *a5,
        void *a6,
        DWORD a7,
        DWORD *a8)
{
  WCHAR *Heap; // rdi
  unsigned int PersistedRegistryLocationW; // ebx
  const WCHAR *v13; // rsi
  const WCHAR *v14; // rax
  signed __int64 v15; // rsi
  int v16; // ecx
  int v17; // r10d
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int Size; // [rsp+44h] [rbp-BCh] BYREF
  DWORD Size_4; // [rsp+48h] [rbp-B8h]
  PVOID pvData; // [rsp+50h] [rbp-B0h]
  LPDWORD pdwType; // [rsp+58h] [rbp-A8h]
  _BYTE v24[528]; // [rsp+60h] [rbp-A0h] BYREF

  pdwType = a5;
  pvData = a6;
  Heap = 0LL;
  Size_4 = a4;
  PersistedRegistryLocationW = GetPersistedRegistryLocationW(a1, a2, v24, 522LL, &Size);
  if ( PersistedRegistryLocationW == 234 )
  {
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size);
    if ( !Heap )
      return 8;
    PersistedRegistryLocationW = GetPersistedRegistryLocationW(a1, a2, Heap, Size, &Size);
  }
  if ( !PersistedRegistryLocationW )
  {
    v13 = (const WCHAR *)v24;
    if ( Heap )
      v13 = Heap;
    pcbData = a7;
    PersistedRegistryLocationW = RegGetValueW(HKEY_LOCAL_MACHINE, v13, a3, Size_4, pdwType, pvData, &pcbData);
    if ( PersistedRegistryLocationW - 2 <= 1 )
    {
      v14 = a2;
      v15 = (char *)v13 - (char *)a2;
      do
      {
        v16 = *(const WCHAR *)((char *)v14 + v15);
        v17 = *v14 - v16;
        if ( v17 )
          break;
        ++v14;
      }
      while ( v16 );
      if ( v17 )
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
