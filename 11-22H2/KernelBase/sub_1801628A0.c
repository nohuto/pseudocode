/*
 * XREFs of sub_1801628A0 @ 0x1801628A0
 * Callers:
 *     sub_180162720 @ 0x180162720 (sub_180162720.c)
 * Callees:
 *     RegSetValueExW @ 0x18002C370 (RegSetValueExW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_180041F1C @ 0x180041F1C (sub_180041F1C.c)
 *     RegDeleteValueW @ 0x18005F130 (RegDeleteValueW.c)
 *     sub_1800FD97A @ 0x1800FD97A (sub_1800FD97A.c)
 *     sub_1801624F4 @ 0x1801624F4 (sub_1801624F4.c)
 *     sub_1801625D0 @ 0x1801625D0 (sub_1801625D0.c)
 */

__int64 __fastcall sub_1801628A0(void *a1, const WCHAR *a2, int a3, int a4)
{
  int v8; // eax
  unsigned int v9; // edi
  int v11; // esi
  int v12; // ebx
  HKEY v13; // rdi
  int v14; // r9d
  unsigned int v15; // ebx
  BYTE Data[4]; // [rsp+30h] [rbp-20h] BYREF
  int v17; // [rsp+34h] [rbp-1Ch] BYREF
  PRTL_SRWLOCK SRWLock; // [rsp+38h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-10h] BYREF

  sub_180041F1C(&SRWLock, &stru_180384CF8);
  v8 = sub_1800FD97A(a1, a2, &v17, &hKey);
  v9 = v8;
  if ( v8 )
  {
    sub_1801624F4((__int64)a2, a1, v8, -1, -1);
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
    return v9;
  }
  v11 = v17;
  v12 = a4 | v17 & ~a3;
  *(_DWORD *)Data = v12;
  if ( v12 == v17 )
  {
    if ( hKey )
      RegCloseKey(hKey);
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
    return 0LL;
  }
  v13 = hKey;
  if ( !hKey )
  {
    v14 = v12;
    v15 = 1168;
LABEL_20:
    sub_1801624F4((__int64)a2, a1, v15, v14, v11);
    goto LABEL_21;
  }
  if ( v12 )
  {
    v15 = RegSetValueExW(hKey, L"PackageStatus", 0, 4u, Data, 4u);
  }
  else
  {
    v15 = RegDeleteValueW(hKey, L"PackageStatus");
    if ( v15 == 2 )
      v15 = 0;
  }
  RegCloseKey(v13);
  if ( v15 )
  {
    v14 = *(_DWORD *)Data;
    goto LABEL_20;
  }
  sub_1801625D0((__int64)a2, a1, *(int *)Data, v11);
LABEL_21:
  if ( SRWLock )
    RtlReleaseSRWLockExclusive(SRWLock);
  return v15;
}
