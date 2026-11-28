/*
 * XREFs of ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x1801DA950
 * Callers:
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1801DA660 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 * Callees:
 *     CoCreateInstance_0 @ 0x180010373 (CoCreateInstance_0.c)
 *     CreateEventW_0 @ 0x1800104AA (CreateEventW_0.c)
 *     CreateThreadpoolWork_0 @ 0x180010A7C (CreateThreadpoolWork_0.c)
 *     SetThreadpoolWait_0 @ 0x180010AD0 (SetThreadpoolWait_0.c)
 *     CreateThreadpoolWait_0 @ 0x180010ADC (CreateThreadpoolWait_0.c)
 *     SHStrDupW_0 @ 0x180010CF4 (SHStrDupW_0.c)
 *     ?_RestoreChangeCallback@CRegistryChangeListener@@AEAAJXZ @ 0x1801DAB9C (-_RestoreChangeCallback@CRegistryChangeListener@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryChangeListener::_Initialize(
        __int64 a1,
        HKEY a2,
        const WCHAR *a3,
        int a4,
        LPVOID ppv,
        __int64 a6)
{
  HKEY *phkResult; // rax
  LSTATUS Key; // eax
  int v10; // ebx
  unsigned int *v11; // rsi
  HANDLE EventW_0; // rax
  PTP_WORK ThreadpoolWork_0; // rax
  PTP_WAIT ThreadpoolWait_0; // rax
  signed int LastError; // eax
  signed int v16; // eax

  *(_QWORD *)(a1 + 56) = ppv;
  *(_QWORD *)(a1 + 72) = a6;
  phkResult = (HKEY *)(a1 + 32);
  *(_DWORD *)(a1 + 88) = a4;
  if ( (a4 & 1) != 0 )
    Key = RegCreateKeyExW(a2, a3, 0, 0LL, 0, 0x20019u, 0LL, phkResult, 0LL);
  else
    Key = RegOpenKeyExW(a2, a3, 0, 0x20019u, phkResult);
  v10 = Key;
  if ( Key > 0 )
    v10 = (unsigned __int16)Key | 0x80070000;
  if ( v10 >= 0 )
  {
    if ( !a3 || (v10 = SHStrDupW_0(a3, (LPWSTR *)(a1 + 80)), v10 >= 0) )
    {
      v10 = CoCreateInstance_0(
              &CLSID_StdGlobalInterfaceTable,
              0LL,
              1u,
              &GUID_00000146_0000_0000_c000_000000000046,
              &ppv);
      if ( v10 >= 0 )
      {
        v11 = (unsigned int *)(a1 + 48);
        v10 = (*(__int64 (__fastcall **)(LPVOID, __int64, GUID *, __int64))(*(_QWORD *)ppv + 24LL))(
                ppv,
                a1,
                &IID_IOleCommandTarget,
                a1 + 48);
        if ( v10 >= 0 )
        {
          EventW_0 = CreateEventW_0(0LL, 0, 0, 0LL);
          *(_QWORD *)(a1 + 24) = EventW_0;
          if ( EventW_0 )
          {
            v10 = CRegistryChangeListener::_RestoreChangeCallback((CRegistryChangeListener *)a1);
            if ( v10 >= 0 )
            {
              ThreadpoolWork_0 = CreateThreadpoolWork_0(CRegistryChangeListener::s_CleanupCB, (PVOID)a1, 0LL);
              *(_QWORD *)(a1 + 64) = ThreadpoolWork_0;
              if ( ThreadpoolWork_0 )
              {
                ThreadpoolWait_0 = CreateThreadpoolWait_0(
                                     CRegistryChangeListener::s_RegistryChangeCB,
                                     (PVOID)(int)*v11,
                                     0LL);
                *(_QWORD *)(a1 + 40) = ThreadpoolWait_0;
                if ( ThreadpoolWait_0 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
                  SetThreadpoolWait_0(*(PTP_WAIT *)(a1 + 40), *(HANDLE *)(a1 + 24), 0LL);
                  goto LABEL_27;
                }
              }
              LastError = GetLastError();
              v10 = LastError;
              if ( LastError > 0 )
                v10 = (unsigned __int16)LastError | 0x80070000;
              if ( v10 >= 0 )
                v10 = -2147467259;
            }
          }
          else
          {
            v16 = GetLastError();
            if ( v16 > 0 )
              v16 = (unsigned __int16)v16 | 0x80070000;
            if ( v16 >= 0 )
              v16 = -2147467259;
            v10 = v16;
          }
          (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, *v11);
          *v11 = 0;
        }
LABEL_27:
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return (unsigned int)v10;
}
