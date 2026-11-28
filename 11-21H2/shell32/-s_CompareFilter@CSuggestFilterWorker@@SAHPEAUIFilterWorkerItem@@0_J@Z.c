/*
 * XREFs of ?s_CompareFilter@CSuggestFilterWorker@@SAHPEAUIFilterWorkerItem@@0_J@Z @ 0x1803AA3D0
 * Callers:
 *     ?_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ @ 0x1803A9144 (-_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSuggestFilterWorker::s_CompareFilter(void *p1, void *p2, LPARAM lParam)
{
  unsigned int v4; // ebx
  LPCWCH lpString2; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  LPCWCH lpString1; // [rsp+40h] [rbp-20h] BYREF
  __int64 v9; // [rsp+48h] [rbp-18h] BYREF

  v4 = 0;
  if ( (*(int (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)p1 + 72LL))(
         p1,
         &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
         &v9) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, LPCWCH *))(*(_QWORD *)v9 + 64LL))(v9, 0LL, &lpString1) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)p2 + 72LL))(
             p2,
             &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
             &v7) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, LPCWCH *))(*(_QWORD *)v7 + 64LL))(v7, 0LL, &lpString2) >= 0 )
        {
          v4 = CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) - 2;
          CoTaskMemFree((LPVOID)lpString2);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      CoTaskMemFree((LPVOID)lpString1);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v4;
}
