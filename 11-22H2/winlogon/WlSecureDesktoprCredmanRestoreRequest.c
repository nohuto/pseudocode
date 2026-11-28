/*
 * XREFs of WlSecureDesktoprCredmanRestoreRequest @ 0x1400AA940
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1400564C6 (memset_0.c)
 *     WlSecureDesktopGenericRequestHandler @ 0x1400AA624 (WlSecureDesktopGenericRequestHandler.c)
 */

NTSTATUS __fastcall WlSecureDesktoprCredmanRestoreRequest(__int64 a1, void *a2, __int64 a3, int a4)
{
  _QWORD v9[32]; // [rsp+30h] [rbp-118h] BYREF
  int v10; // [rsp+130h] [rbp-18h]

  memset_0(v9, 0, 0x108uLL);
  v10 = 4;
  v9[0] = a3;
  return WlSecureDesktopGenericRequestHandler(a1, a2, (__int64)v9, a4, 0LL);
}
