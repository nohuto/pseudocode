/*
 * XREFs of ?_SetThreadID@@YAKPEAX@Z @ 0x1805CD3DC
 * Callers:
 *     ?_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z @ 0x1800BBA50 (-_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z.c)
 * Callees:
 *     DllGetClassObject @ 0x180098BD0 (DllGetClassObject.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _SetThreadID(char *a1)
{
  LPUNKNOWN *v2; // rsi
  __int64 v3; // r10
  HRESULT ClassObject; // eax
  HRESULT v5; // edi
  int v6; // eax
  const IID *v7; // rcx
  DWORD *ppv; // [rsp+20h] [rbp-28h]
  LPUNKNOWN pUnk; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_QWORD *)a1 + 1) )
    **((_DWORD **)a1 + 1) = GetCurrentThreadId();
  v2 = (LPUNKNOWN *)(a1 + 16);
  if ( IsEqualGUID(off_180822C30[3 * *(int *)a1 + 1], &GUID_NULL) )
    ClassObject = DllGetClassObject(off_180822C30[v3], &GUID_00000001_0000_0000_c000_000000000046, (LPVOID *)a1 + 2);
  else
    ClassObject = CoCreateInstance(
                    off_180822C30[v3 + 1],
                    0LL,
                    1u,
                    &GUID_00000001_0000_0000_c000_000000000046,
                    (LPVOID *)a1 + 2);
  v5 = ClassObject;
  if ( ClassObject >= 0 )
  {
    v6 = ((__int64 (__fastcall *)(LPUNKNOWN, _QWORD, GUID *, LPUNKNOWN *))(*v2)->lpVtbl[1].QueryInterface)(
           *v2,
           0LL,
           &GUID_00000001_0000_0000_c000_000000000046,
           &pUnk);
    ppv = (DWORD *)(a1 + 28);
    v7 = off_180822C30[3 * *(int *)a1];
    if ( v6 < 0 )
    {
      v5 = CoRegisterClassObject(v7, *v2, 4u, 1u, ppv);
    }
    else
    {
      v5 = CoRegisterClassObject(v7, pUnk, 4u, 1u, ppv);
      ((void (__fastcall *)(LPUNKNOWN))pUnk->lpVtbl->Release)(pUnk);
    }
  }
  *((_DWORD *)a1 + 6) = v5;
  return 0LL;
}
