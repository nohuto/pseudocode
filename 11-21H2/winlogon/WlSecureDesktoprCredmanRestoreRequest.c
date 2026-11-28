/*
 * XREFs of WlSecureDesktoprCredmanRestoreRequest @ 0x1400941C0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x140040656 (memset_0.c)
 *     WlSecureDesktopGenericRequestHandler @ 0x140093EA4 (WlSecureDesktopGenericRequestHandler.c)
 */

NTSTATUS __fastcall WlSecureDesktoprCredmanRestoreRequest(__int64 a1, void *a2, __int64 a3, int a4)
{
  _QWORD v9[30]; // [rsp+30h] [rbp-108h] BYREF
  int v10; // [rsp+120h] [rbp-18h]

  memset_0(v9, 0, 0xF8uLL);
  v10 = 4;
  v9[0] = a3;
  return WlSecureDesktopGenericRequestHandler(a1, a2, (__int64)v9, a4, 0LL);
}
