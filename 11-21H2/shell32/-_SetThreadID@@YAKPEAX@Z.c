/*
 * XREFs of ?_SetThreadID@@YAKPEAX@Z @ 0x1800E6AC0
 * Callers:
 *     ?_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z @ 0x180075DC4 (-_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z.c)
 * Callees:
 *     DllGetClassObject @ 0x18008A3D0 (DllGetClassObject.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _SetThreadID(char *a1)
{
  LPUNKNOWN *v2; // rsi
  GUID *v3; // rcx
  __int64 v4; // rax
  HRESULT Instance; // eax
  HRESULT v6; // edi
  int v7; // eax
  const IID *v8; // rcx
  DWORD *lpdwRegister; // [rsp+20h] [rbp-28h]
  LPUNKNOWN pUnk; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_QWORD *)a1 + 1) )
    **((_DWORD **)a1 + 1) = GetCurrentThreadId();
  v2 = (LPUNKNOWN *)(a1 + 16);
  v3 = off_180753C40[3 * *(int *)a1 + 1];
  v4 = *(_QWORD *)&v3->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&v3->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v4 = *(_QWORD *)v3->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v4 )
    Instance = CoCreateInstance(v3, 0LL, 1u, &GUID_00000001_0000_0000_c000_000000000046, (LPVOID *)a1 + 2);
  else
    Instance = DllGetClassObject(
                 off_180753C40[3 * *(int *)a1],
                 &GUID_00000001_0000_0000_c000_000000000046,
                 (LPVOID *)a1 + 2);
  v6 = Instance;
  if ( Instance >= 0 )
  {
    v7 = ((__int64 (__fastcall *)(LPUNKNOWN, _QWORD, GUID *, LPUNKNOWN *))(*v2)->lpVtbl[1].QueryInterface)(
           *v2,
           0LL,
           &GUID_00000001_0000_0000_c000_000000000046,
           &pUnk);
    lpdwRegister = (DWORD *)(a1 + 28);
    v8 = off_180753C40[3 * *(int *)a1];
    if ( v7 >= 0 )
    {
      v6 = CoRegisterClassObject(v8, pUnk, 4u, 1u, lpdwRegister);
      ((void (__fastcall *)(LPUNKNOWN))pUnk->lpVtbl->Release)(pUnk);
    }
    else
    {
      v6 = CoRegisterClassObject(v8, *v2, 4u, 1u, lpdwRegister);
    }
  }
  *((_DWORD *)a1 + 6) = v6;
  return 0LL;
}
