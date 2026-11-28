/*
 * XREFs of ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x180032DA0
 * Callers:
 *     ?OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x180012D80 (-OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x18005A6C0 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180056208 (-ResultFromKnownLastError@@YAJXZ.c)
 *     CoCreateInstance_0 @ 0x18005EEAD (CoCreateInstance_0.c)
 *     WINRT_IMPL_CreateEventW @ 0x18005F016 (WINRT_IMPL_CreateEventW.c)
 *     SetThreadpoolWait_0 @ 0x18005F270 (SetThreadpoolWait_0.c)
 *     CreateThreadpoolWait_0 @ 0x18005F27C (CreateThreadpoolWait_0.c)
 *     CreateThreadpoolWork_0 @ 0x18005F422 (CreateThreadpoolWork_0.c)
 *     SHStrDupW_0 @ 0x18005F74E (SHStrDupW_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall CRegistryChangeListener::_Initialize(
        __int64 a1,
        HKEY a2,
        const WCHAR *a3,
        int a4,
        LPVOID ppv,
        __int64 a6)
{
  HKEY *phkResult; // rdi
  int result; // eax
  HKEY *v10; // r15
  bool v11; // sf
  signed int Error; // ebx
  HANDLE EventW; // rax
  const WCHAR *v14; // rdx
  LSTATUS Key; // eax
  LSTATUS v16; // eax
  PTP_WORK ThreadpoolWork_0; // rax
  PTP_WAIT ThreadpoolWait_0; // rax

  phkResult = (HKEY *)(a1 + 32);
  *(_QWORD *)(a1 + 56) = ppv;
  *(_QWORD *)(a1 + 72) = a6;
  *(_DWORD *)(a1 + 88) = a4;
  if ( (a4 & 1) != 0 )
  {
    result = RegCreateKeyExW(a2, a3, 0, 0LL, 0, 0x20019u, 0LL, phkResult, 0LL);
    if ( result > 0 )
      result = (unsigned __int16)result | 0x80070000;
    v10 = phkResult;
  }
  else
  {
    v10 = (HKEY *)(a1 + 32);
    result = RegOpenKeyExW(a2, a3, 0, 0x20019u, phkResult);
    v11 = result < 0;
    if ( result <= 0 )
      goto LABEL_8;
    result = (unsigned __int16)result | 0x80070000;
  }
  v11 = result < 0;
LABEL_8:
  if ( !v11 )
  {
    if ( !a3 || (result = SHStrDupW_0(a3, (LPWSTR *)(a1 + 80)), result >= 0) )
    {
      ppv = 0LL;
      result = CoCreateInstance_0(
                 &CLSID_StdGlobalInterfaceTable,
                 0LL,
                 1u,
                 &GUID_00000146_0000_0000_c000_000000000046,
                 &ppv);
      if ( result >= 0 )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, __int64, GUID *, __int64))(*(_QWORD *)ppv + 24LL))(
                  ppv,
                  a1,
                  &IID_IOleCommandTarget,
                  a1 + 48);
        if ( Error < 0 )
        {
LABEL_27:
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
          return Error;
        }
        EventW = WINRT_IMPL_CreateEventW(0LL, 0, 0, 0LL);
        *(_QWORD *)(a1 + 24) = EventW;
        if ( EventW )
        {
          if ( (*(_BYTE *)(a1 + 88) & 1) != 0
            && RegQueryInfoKeyW(*phkResult, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL) == 1018 )
          {
            RegCloseKey(*phkResult);
            v14 = *(const WCHAR **)(a1 + 80);
            *phkResult = 0LL;
            Key = RegCreateKeyExW(HKEY_CURRENT_USER, v14, 0, 0LL, 0, 0x20019u, 0LL, v10, 0LL);
            Error = Key;
            if ( Key > 0 )
              Error = (unsigned __int16)Key | 0x80070000;
            if ( Error < 0 )
              goto LABEL_26;
          }
          v16 = RegNotifyChangeKeyValue(
                  *phkResult,
                  (*(_DWORD *)(a1 + 88) >> 1) & 1,
                  (*(_DWORD *)(a1 + 88) & 4 | 0x10u) >> 2,
                  *(HANDLE *)(a1 + 24),
                  1);
          Error = v16;
          if ( v16 > 0 )
            Error = (unsigned __int16)v16 | 0x80070000;
          if ( Error < 0 )
            goto LABEL_26;
          ThreadpoolWork_0 = CreateThreadpoolWork_0(CRegistryChangeListener::s_CleanupCB, (PVOID)a1, 0LL);
          *(_QWORD *)(a1 + 64) = ThreadpoolWork_0;
          if ( ThreadpoolWork_0 )
          {
            ThreadpoolWait_0 = CreateThreadpoolWait_0(
                                 CRegistryChangeListener::s_RegistryChangeCB,
                                 (PVOID)*(int *)(a1 + 48),
                                 0LL);
            *(_QWORD *)(a1 + 40) = ThreadpoolWait_0;
            if ( ThreadpoolWait_0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
              SetThreadpoolWait_0(*(PTP_WAIT *)(a1 + 40), *(HANDLE *)(a1 + 24), 0LL);
              goto LABEL_27;
            }
          }
        }
        Error = ResultFromKnownLastError();
        if ( Error >= 0 )
          goto LABEL_27;
LABEL_26:
        (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, *(unsigned int *)(a1 + 48));
        *(_DWORD *)(a1 + 48) = 0;
        goto LABEL_27;
      }
    }
  }
  return result;
}
