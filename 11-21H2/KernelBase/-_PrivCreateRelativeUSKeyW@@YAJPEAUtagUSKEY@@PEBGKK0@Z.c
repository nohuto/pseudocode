/*
 * XREFs of ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x1800FE7F8
 * Callers:
 *     SHRegCreateUSKeyW @ 0x18007DBF0 (SHRegCreateUSKeyW.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800350DC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003E3D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     RegCreateKeyExInternalW @ 0x180043C10 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalW @ 0x180047310 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     ?_PrivPathAddBackslashW@@YAJPEAG_K@Z @ 0x18006A4A4 (-_PrivPathAddBackslashW@@YAJPEAG_K@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

__int64 __fastcall _PrivCreateRelativeUSKeyW(
        struct tagUSKEY *a1,
        char *a2,
        char a3,
        unsigned int a4,
        struct tagUSKEY *a5)
{
  int v8; // r12d
  int v9; // r14d
  unsigned int v10; // ebx
  HKEY v11; // rcx
  __int64 v12; // rdx
  HKEY v13; // rax
  unsigned __int16 *v14; // r10
  __int64 v15; // rcx
  bool v16; // zf
  HKEY v17; // rax
  unsigned __int16 *v18; // rdx
  unsigned __int16 *v19; // r8
  HKEY v20; // rcx
  HKEY v21; // rcx
  HKEY v22; // rcx
  __int64 v24; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v26[256]; // [rsp+60h] [rbp-A0h] BYREF

  v8 = a3 & 0xC;
  v9 = a3 & 3;
  memset_0(a5, 0, 0x228uLL);
  *((_DWORD *)a5 + 136) = a4;
  v10 = 0;
  if ( (int)StringCchCopyW((char *)v26, 256LL, (char *)a1 + 32) < 0
    || (unsigned int)_PrivPathAddBackslashW((char *)v26)
    || (int)StringCchCatW(v26, 256LL, a2) < 0 )
  {
LABEL_38:
    v10 = 111;
    goto LABEL_39;
  }
  v11 = (HKEY)*((_QWORD *)a1 + 2);
  v12 = 0LL;
  v25 = 0LL;
  v13 = v11;
  if ( !v11 )
    v13 = (HKEY)*((_QWORD *)a1 + 3);
  v24 = (__int64)v13;
  v14 = v26;
  if ( v11 )
    v14 = (unsigned __int16 *)a2;
  if ( v8 )
  {
    v10 = RegCreateKeyExInternalW((__int64)v13, v14, 0, &word_1802606E0, 0, a4, 0LL, &v25, 0LL, 0LL);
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
  *((_QWORD *)a5 + 2) = v12;
  v15 = 0LL;
  *((_QWORD *)a5 + 3) = v13;
  v24 = 0LL;
  v16 = *(_QWORD *)a1 == 0LL;
  if ( *(_QWORD *)a1 )
    v17 = *(HKEY *)a1;
  else
    v17 = (HKEY)*((_QWORD *)a1 + 1);
  v18 = v26;
  v25 = (__int64)v17;
  if ( !v16 )
    v18 = (unsigned __int16 *)a2;
  if ( v9 )
  {
    v10 = RegCreateKeyExInternalW((__int64)v17, v18, 0, &word_1802606E0, 0, a4, 0LL, &v24, 0LL, 0LL);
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
    *(_QWORD *)a5 = v15;
    *((_QWORD *)a5 + 1) = v17;
    if ( v8 && v9 )
      return v10;
    if ( *((_WORD *)a1 + 16) && (!*((_QWORD *)a1 + 2) || v8) && (!*(_QWORD *)a1 || v9) )
      v19 = v26;
    else
      v19 = (unsigned __int16 *)a2;
    if ( (int)StringCchCopyW((char *)a5 + 32, 256LL, (char *)v19) >= 0 )
      return 0;
    goto LABEL_38;
  }
LABEL_39:
  if ( *(_QWORD *)a5 )
    RegCloseKey(*(HKEY *)a5);
  v20 = (HKEY)*((_QWORD *)a5 + 1);
  if ( v20 && v20 != HKEY_CURRENT_USER )
    RegCloseKey(v20);
  v21 = (HKEY)*((_QWORD *)a5 + 2);
  if ( v21 )
    RegCloseKey(v21);
  v22 = (HKEY)*((_QWORD *)a5 + 3);
  if ( v22 && v22 != HKEY_LOCAL_MACHINE )
    RegCloseKey(v22);
  return v10;
}
