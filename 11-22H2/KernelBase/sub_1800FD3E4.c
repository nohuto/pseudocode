/*
 * XREFs of sub_1800FD3E4 @ 0x1800FD3E4
 * Callers:
 *     PackageIdFromFullName @ 0x180013AA0 (PackageIdFromFullName.c)
 *     GetPackageId @ 0x18015F6B0 (GetPackageId.c)
 * Callees:
 *     sub_180013F34 @ 0x180013F34 (sub_180013F34.c)
 *     sub_180015984 @ 0x180015984 (sub_180015984.c)
 *     sub_18001B1C4 @ 0x18001B1C4 (sub_18001B1C4.c)
 *     sub_18001B20C @ 0x18001B20C (sub_18001B20C.c)
 *     sub_18001D5E8 @ 0x18001D5E8 (sub_18001D5E8.c)
 *     sub_18001D6A0 @ 0x18001D6A0 (sub_18001D6A0.c)
 *     sub_18001DAF4 @ 0x18001DAF4 (sub_18001DAF4.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     sub_18006E81C @ 0x18006E81C (sub_18006E81C.c)
 *     sub_180156590 @ 0x180156590 (sub_180156590.c)
 *     sub_180156CF4 @ 0x180156CF4 (sub_180156CF4.c)
 *     sub_18015E49C @ 0x18015E49C (sub_18015E49C.c)
 */

__int64 __fastcall sub_1800FD3E4(const WCHAR *a1, unsigned int *a2, __int64 a3)
{
  signed int v5; // eax
  unsigned int v6; // edi
  signed int v7; // eax
  _DWORD *v8; // r14
  int v9; // eax
  int v10; // edx
  unsigned int v11; // r15d
  PVOID BaseAddress; // [rsp+38h] [rbp-91h] BYREF
  void *v14; // [rsp+40h] [rbp-89h] BYREF
  _QWORD v15[12]; // [rsp+50h] [rbp-79h] BYREF
  __int64 v16; // [rsp+B0h] [rbp-19h]
  __int64 v17; // [rsp+130h] [rbp+67h] BYREF
  HANDLE hObject; // [rsp+148h] [rbp+7Fh] BYREF

  if ( !a1 || !a2 || *a2 && !a3 )
    return 87LL;
  v5 = sub_180015984(0LL, a1);
  v6 = v5;
  if ( v5 < 0 )
  {
    if ( (v5 & 0x1FFF0000) == 0x70000 )
      v6 = (unsigned __int16)v5;
    goto LABEL_25;
  }
  hObject = (HANDLE)-1LL;
  v7 = sub_18001D6A0(0LL, &v17, (__int64 *)&BaseAddress, &hObject);
  v6 = v7;
  if ( v7 < 0 )
  {
    if ( (unsigned int)(v7 + 2147024894) > 1 )
    {
      if ( (v7 & 0x1FFF0000) == 0x70000 )
        v6 = (unsigned __int16)v7;
      goto LABEL_24;
    }
    sub_180013F34(&hObject);
    v6 = 1168;
LABEL_25:
    sub_18001D5E8(0LL);
    return v6;
  }
  v8 = BaseAddress;
  sub_18001B20C((__int64)v15);
  v9 = sub_18001DAF4((__int64)v15, v8, 0LL, 0);
  v6 = v9;
  if ( v9 < 0 )
    goto LABEL_21;
  if ( !v16 )
  {
    sub_18015E49C(0, v10, v17, 1196442948, (__int64)v8);
    sub_18001B1C4(v15);
    sub_180156590(&BaseAddress);
    sub_180013F34(&hObject);
    v6 = 15701;
    goto LABEL_25;
  }
  if ( v16 == -16 )
  {
    v6 = 15701;
    sub_180156CF4(0, 15701, v17, -16 - (_DWORD)v8, 1196442948, (__int64)v8);
LABEL_23:
    sub_18001B1C4(v15);
    sub_180156590(&BaseAddress);
LABEL_24:
    sub_180013F34(&hObject);
    goto LABEL_25;
  }
  v11 = *(unsigned __int16 *)(v16 + 44)
      + *(unsigned __int16 *)(v16 + 46)
      + *(unsigned __int16 *)(v16 + 52)
      + *(_DWORD *)(v16 + 48)
      + 48;
  if ( *a2 < v11 )
  {
    *a2 = v11;
    sub_18001B1C4(v15);
    sub_180156590(&BaseAddress);
    sub_180013F34(&hObject);
    v6 = 122;
    goto LABEL_25;
  }
  LODWORD(v17) = *a2 - 48;
  v14 = (void *)(a3 + 48);
  v9 = sub_18006E81C(v16 + 24, a3, (int *)&v17, &v14);
  v6 = v9;
  if ( v9 < 0 )
  {
LABEL_21:
    if ( (v9 & 0x1FFF0000) == 0x70000 )
      v6 = (unsigned __int16)v9;
    goto LABEL_23;
  }
  *a2 = v11;
  sub_18001B1C4(v15);
  if ( v8 )
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v8);
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  sub_18001D5E8(0LL);
  return 0LL;
}
