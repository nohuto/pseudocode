/*
 * XREFs of sub_1801344F8 @ 0x1801344F8
 * Callers:
 *     SHRegCreateUSKeyW @ 0x180082340 (SHRegCreateUSKeyW.c)
 * Callees:
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     RegCreateKeyExInternalW @ 0x18002C7E0 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_180043EBC @ 0x180043EBC (sub_180043EBC.c)
 *     sub_18006CFCC @ 0x18006CFCC (sub_18006CFCC.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_1801344F8(__int64 a1, __int64 a2, char a3, unsigned int a4, __int64 *a5)
{
  int v8; // r13d
  int v9; // r14d
  unsigned int v10; // ebx
  HKEY v11; // rcx
  __int64 v12; // rdx
  HKEY v13; // rax
  const WCHAR *v14; // r10
  __int64 v15; // rcx
  bool v16; // zf
  HKEY v17; // rax
  const WCHAR *v18; // rdx
  _WORD *v19; // r8
  HKEY v20; // rcx
  HKEY v21; // rcx
  HKEY v22; // rcx
  __int64 v24; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+58h] [rbp-A8h] BYREF
  _WORD v26[256]; // [rsp+60h] [rbp-A0h] BYREF

  v8 = a3 & 0xC;
  v9 = a3 & 3;
  memset(a5, 0, 0x228uLL);
  *((_DWORD *)a5 + 136) = a4;
  v10 = 0;
  if ( (int)sub_180022D30(v26, 256LL, a1 + 32) < 0
    || (unsigned int)sub_18006CFCC(v26)
    || (int)sub_180043EBC(v26, 256LL, a2) < 0 )
  {
LABEL_38:
    v10 = 111;
    goto LABEL_39;
  }
  v11 = *(HKEY *)(a1 + 16);
  v12 = 0LL;
  v25 = 0LL;
  v13 = v11;
  if ( !v11 )
    v13 = *(HKEY *)(a1 + 24);
  v24 = (__int64)v13;
  v14 = v26;
  if ( v11 )
    v14 = (const WCHAR *)a2;
  if ( v8 )
  {
    v10 = RegCreateKeyExInternalW((__int64)v13, v14, 0, &localAppDataRelativePath, 0, a4, 0LL, &v25, 0LL, 0LL);
    v13 = 0LL;
  }
  else
  {
    if ( v13 == HKEY_LOCAL_MACHINE || !v13 )
      goto LABEL_15;
    v10 = RegOpenKeyExInternalW(v13, 0LL, 0, a4, &v24, 0LL);
    v13 = (HKEY)v24;
  }
  if ( v10 )
    goto LABEL_39;
  v12 = v25;
LABEL_15:
  a5[2] = v12;
  v15 = 0LL;
  a5[3] = (__int64)v13;
  v24 = 0LL;
  v16 = *(_QWORD *)a1 == 0LL;
  if ( *(_QWORD *)a1 )
    v17 = *(HKEY *)a1;
  else
    v17 = *(HKEY *)(a1 + 8);
  v18 = v26;
  v25 = (__int64)v17;
  if ( !v16 )
    v18 = (const WCHAR *)a2;
  if ( v9 )
  {
    v10 = RegCreateKeyExInternalW((__int64)v17, v18, 0, &localAppDataRelativePath, 0, a4, 0LL, &v24, 0LL, 0LL);
    v17 = 0LL;
  }
  else
  {
    if ( v17 == HKEY_CURRENT_USER || !v17 )
      goto LABEL_27;
    v10 = RegOpenKeyExInternalW(v17, 0LL, 0, a4, &v25, 0LL);
    v17 = (HKEY)v25;
  }
  if ( !v10 )
  {
    v15 = v24;
LABEL_27:
    *a5 = v15;
    a5[1] = (__int64)v17;
    if ( v8 && v9 )
      return v10;
    if ( *(_WORD *)(a1 + 32) && (!*(_QWORD *)(a1 + 16) || v8) && (!*(_QWORD *)a1 || v9) )
      v19 = v26;
    else
      v19 = (_WORD *)a2;
    if ( (int)sub_180022D30((_WORD *)a5 + 16, 256LL, (__int64)v19) >= 0 )
      return 0;
    goto LABEL_38;
  }
LABEL_39:
  if ( *a5 )
    RegCloseKey((HKEY)*a5);
  v20 = (HKEY)a5[1];
  if ( v20 && v20 != HKEY_CURRENT_USER )
    RegCloseKey(v20);
  v21 = (HKEY)a5[2];
  if ( v21 )
    RegCloseKey(v21);
  v22 = (HKEY)a5[3];
  if ( v22 && v22 != HKEY_LOCAL_MACHINE )
    RegCloseKey(v22);
  return v10;
}
