/*
 * XREFs of CUserNotification_CreateInstance @ 0x18048B860
 * Callers:
 *     ?CreateUserNotificationFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAUIUserNotification@@@Z @ 0x18044A62C (-CreateUserNotificationFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAUIUserNotification@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?Release@CUserNotification@@UEAAKXZ @ 0x18048B390 (-Release@CUserNotification@@UEAAKXZ.c)
 */

__int64 __fastcall CUserNotification_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CUserNotification *v6; // rax
  CUserNotification *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CUserNotification *)operator new(0x78uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 12) = -1;
    *((_DWORD *)v6 + 20) = 0;
    *((_DWORD *)v6 + 22) = 0;
    *((_QWORD *)v6 + 12) = 0LL;
    *((_QWORD *)v6 + 13) = 0LL;
    *((_QWORD *)v6 + 14) = 0LL;
    *(_QWORD *)v6 = &CUserNotification::`vftable'{for `IUserNotification'};
    *((_QWORD *)v6 + 1) = &CUserNotification::`vftable'{for `IUserNotification2'};
    *((_DWORD *)v6 + 4) = 1;
    *((_DWORD *)v6 + 10) = 15000;
    *((_DWORD *)v6 + 11) = 10000;
    v5 = QISearch(v6, &stru_1806E1B00, a2, a3);
    CUserNotification::Release(v7);
  }
  return v5;
}
