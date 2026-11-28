/*
 * XREFs of sub_18000F6BC @ 0x18000F6BC
 * Callers:
 *     sub_18000F364 @ 0x18000F364 (sub_18000F364.c)
 *     sub_1800A76D4 @ 0x1800A76D4 (sub_1800A76D4.c)
 *     IncrementPackageStatusVersion_0 @ 0x1800A9A2C (IncrementPackageStatusVersion_0.c)
 * Callees:
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     sub_18000F734 @ 0x18000F734 (sub_18000F734.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     GetProcAddress @ 0x180011E40 (GetProcAddress.c)
 *     sub_180012D84 @ 0x180012D84 (sub_180012D84.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180026850 @ 0x180026850 (sub_180026850.c)
 *     sub_18002B300 @ 0x18002B300 (sub_18002B300.c)
 *     LoadLibraryExW @ 0x18002B5E0 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x18003E770 (FreeLibrary.c)
 *     sub_180041F1C @ 0x180041F1C (sub_180041F1C.c)
 *     sub_180076520 @ 0x180076520 (sub_180076520.c)
 *     sub_180088AD4 @ 0x180088AD4 (sub_180088AD4.c)
 *     sub_1800B6D54 @ 0x1800B6D54 (sub_1800B6D54.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_180138320 @ 0x180138320 (sub_180138320.c)
 *     sub_18016346C @ 0x18016346C (sub_18016346C.c)
 */

__int64 __fastcall sub_18000F6BC(HMODULE *a1, PRTL_SRWLOCK *a2)
{
  int v4; // ebx
  __int64 v6; // rdx
  HMODULE v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rdx
  HMODULE v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // rcx
  HMODULE Library; // rax
  HMODULE v16; // rbx
  FARPROC GetPersistedRegistryLocationW; // rax
  __int64 (__fastcall *v18)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // r15
  PRTL_SRWLOCK v19; // rdi
  unsigned int v20; // eax
  HMODULE v21; // rdx
  int v22; // eax
  unsigned int v23; // edi
  PRTL_SRWLOCK v24; // rdx
  __int64 v25; // rdx
  PRTL_SRWLOCK SRWLock; // [rsp+30h] [rbp-29h] BYREF
  HMODULE Buffer; // [rsp+38h] [rbp-21h] BYREF
  __int64 v28; // [rsp+40h] [rbp-19h]
  _QWORD v29[2]; // [rsp+48h] [rbp-11h] BYREF
  __int128 v30; // [rsp+58h] [rbp-1h] BYREF
  int v31; // [rsp+68h] [rbp+Fh]
  __int128 v32; // [rsp+70h] [rbp+17h] BYREF
  int v33; // [rsp+80h] [rbp+27h]
  void *retaddr; // [rsp+B8h] [rbp+5Fh]
  PRTL_SRWLOCK v35; // [rsp+D0h] [rbp+77h] BYREF
  unsigned int v36; // [rsp+D8h] [rbp+7Fh] BYREF

  LOBYTE(v35) = 0;
  v4 = sub_18002B300(&v35);
  if ( v4 < 0 )
  {
    v6 = 252LL;
LABEL_6:
    sub_180013598(retaddr, v6, "onecore\\base\\appmodel\\common\\stateseparation.cpp", (unsigned int)v4);
    return (unsigned int)v4;
  }
  if ( !(_BYTE)v35 )
  {
    v4 = sub_18000F734(a1[1], a2);
    if ( v4 >= 0 )
      return 0LL;
    v6 = 256LL;
    goto LABEL_6;
  }
  sub_180076520(&v35, &unk_180385040);
  if ( Table )
  {
    v7 = *a1;
    v28 = 0LL;
    Buffer = v7;
    v8 = RtlLookupElementGenericTableAvl(Table, &Buffer);
    if ( v8 )
    {
      v9 = v8[1];
      if ( v9 )
      {
        v10 = sub_18000F734(v9, a2);
        v4 = v10;
        if ( v10 >= 0 )
        {
          if ( v35 )
            RtlReleaseSRWLockShared(v35);
          return 0LL;
        }
        sub_180013598(retaddr, 265LL, "onecore\\base\\appmodel\\common\\stateseparation.cpp", (unsigned int)v10);
        sub_180138320(&v35);
        return (unsigned int)v4;
      }
    }
  }
  if ( v35 )
    RtlReleaseSRWLockShared(v35);
  sub_180041F1C(&SRWLock, &unk_180385040);
  v4 = sub_18016346C();
  if ( v4 < 0 )
  {
    v11 = 272LL;
LABEL_20:
    sub_180013598(retaddr, v11, "onecore\\base\\appmodel\\common\\stateseparation.cpp", (unsigned int)v4);
    goto LABEL_22;
  }
  v12 = *a1;
  v28 = 0LL;
  Buffer = v12;
  v13 = RtlLookupElementGenericTableAvl(Table, &Buffer);
  if ( v13 )
  {
    v14 = v13[1];
    if ( v14 )
    {
      v4 = sub_18000F734(v14, a2);
      if ( v4 < 0 )
      {
        v11 = 280LL;
        goto LABEL_20;
      }
LABEL_50:
      if ( SRWLock )
        RtlReleaseSRWLockExclusive(SRWLock);
      return 0LL;
    }
  }
  Library = LoadLibraryExW(L"kernelbase.dll", 0LL, 0x800u);
  Buffer = Library;
  v16 = Library;
  if ( !Library
    || (GetPersistedRegistryLocationW = GetProcAddress(Library, "GetPersistedRegistryLocationW"),
        (v18 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))GetPersistedRegistryLocationW) == 0LL) )
  {
    if ( v16 )
      FreeLibrary(v16);
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
    v4 = sub_18000F734(a1[1], a2);
    if ( v4 >= 0 )
      return 0LL;
    v6 = 332LL;
    goto LABEL_6;
  }
  v19 = 0LL;
  v36 = 0;
  v20 = ((__int64 (__fastcall *)(HMODULE, HMODULE, _QWORD, _QWORD, unsigned int *))GetPersistedRegistryLocationW)(
          *a1,
          a1[1],
          0LL,
          0LL,
          &v36);
  if ( v20 == 234 )
  {
    v35 = 0LL;
    sub_18000EB5C(v36, &v35);
    v19 = v35;
    if ( !v35 )
    {
      v23 = -2147024882;
      sub_180013598(retaddr, 305LL, "onecore\\base\\appmodel\\common\\stateseparation.cpp", 2147942414LL);
      goto LABEL_40;
    }
    AppXFreeMemory_0(0LL);
    v20 = v18(*a1, a1[1], v19, v36, &v36);
  }
  if ( v20 )
  {
    v4 = sub_180012D84(retaddr, 314LL, "onecore\\base\\appmodel\\common\\stateseparation.cpp", v20);
    AppXFreeMemory_0(v19);
    sub_1800B6D54(&Buffer);
LABEL_22:
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
    return (unsigned int)v4;
  }
  v31 = 0;
  *a2 = v19;
  v21 = *a1;
  v30 = 0LL;
  v22 = sub_180026850(&v30, v21);
  v23 = v22;
  if ( v22 < 0 )
  {
    sub_180013598(retaddr, 319LL, "onecore\\base\\appmodel\\common\\stateseparation.cpp", (unsigned int)v22);
  }
  else
  {
    v24 = *a2;
    v33 = 0;
    v32 = 0LL;
    v23 = sub_180026850(&v32, v24);
    if ( (v23 & 0x80000000) == 0 )
    {
      v29[0] = *((_QWORD *)&v30 + 1);
      v29[1] = *((_QWORD *)&v32 + 1);
      if ( RtlInsertElementGenericTableAvl(Table, v29, 0x10u, (PBOOLEAN)&v35) )
      {
        v23 = (_BYTE)v35 == 0 ? 0x800702BA : 0;
        if ( (_BYTE)v35 )
        {
          AppXFreeMemory_0(0LL);
          if ( v16 )
            FreeLibrary(v16);
          goto LABEL_50;
        }
      }
      else
      {
        v23 = -2147024882;
      }
      v25 = 322LL;
    }
    else
    {
      v25 = 321LL;
    }
    sub_180013598(retaddr, v25, "onecore\\base\\appmodel\\common\\stateseparation.cpp", v23);
    sub_180088AD4(&v32);
  }
  sub_180088AD4(&v30);
LABEL_40:
  AppXFreeMemory_0(0LL);
  sub_1800B6D54(&Buffer);
  if ( SRWLock )
    RtlReleaseSRWLockExclusive(SRWLock);
  return v23;
}
