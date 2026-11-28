/*
 * XREFs of sub_18006E480 @ 0x18006E480
 * Callers:
 *     DllEntryPoint @ 0x180042030 (DllEntryPoint.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180013F34 @ 0x180013F34 (sub_180013F34.c)
 *     sub_180015984 @ 0x180015984 (sub_180015984.c)
 *     sub_180017FA8 @ 0x180017FA8 (sub_180017FA8.c)
 *     sub_18001D5E8 @ 0x18001D5E8 (sub_18001D5E8.c)
 *     sub_18001D6A0 @ 0x18001D6A0 (sub_18001D6A0.c)
 *     sub_18001E688 @ 0x18001E688 (sub_18001E688.c)
 *     sub_18001E6D8 @ 0x18001E6D8 (sub_18001E6D8.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     sub_18006E648 @ 0x18006E648 (sub_18006E648.c)
 *     sub_18007AE0C @ 0x18007AE0C (sub_18007AE0C.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     sub_1801564C0 @ 0x1801564C0 (sub_1801564C0.c)
 *     sub_180160778 @ 0x180160778 (sub_180160778.c)
 */

__int64 sub_18006E480()
{
  struct _PEB *v0; // r13
  __int64 v1; // rdi
  const WCHAR *v2; // rbx
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // r15
  const wchar_t *Buffer; // r14
  BOOLEAN BitField; // al
  unsigned int v6; // esi
  WCHAR *v7; // rcx
  int v8; // eax
  int v10; // eax
  int v11; // eax
  int v12; // edx
  int v13; // eax
  unsigned int v14; // ebx
  unsigned __int16 *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rbx
  int v18; // eax
  unsigned int v19; // ebx
  int v20; // eax
  int v21; // edx
  signed int v22; // eax
  char v23; // [rsp+48h] [rbp-C0h] BYREF
  int v24; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v25; // [rsp+50h] [rbp-B8h] BYREF
  const WCHAR *v26; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v27; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+70h] [rbp-98h] BYREF
  __int64 v29; // [rsp+78h] [rbp-90h] BYREF
  __int64 v30; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v31[16]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR v32[128]; // [rsp+98h] [rbp-70h] BYREF
  _UNKNOWN *retaddr; // [rsp+1D0h] [rbp+C8h]

  v0 = NtCurrentPeb();
  v1 = -1LL;
  v2 = 0LL;
  v25 = -1LL;
  v26 = 0LL;
  ProcessParameters = v0->ProcessParameters;
  Buffer = ProcessParameters->CommandLine.Buffer;
  if ( wcsstr(Buffer, L"pwahelper.exe") || wcsstr(Buffer, L"msedge.exe") )
  {
    v24 = 0;
    v11 = sub_18007AE0C(-4, 54, (unsigned int)&v24, (unsigned int)&v28, (__int64)&v29);
    v6 = v11 | 0x10000000;
    if ( v11 < 0 )
    {
      v12 = 68;
LABEL_22:
      sub_180013598((int)retaddr, v12, (int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp", v6);
      goto LABEL_6;
    }
    if ( (unsigned int)dword_180380290 > 5 )
    {
      LODWORD(v28) = ProcessParameters->Flags;
      v29 = (__int64)Buffer;
      sub_1801564C0((int)&dword_180380290, (int)&dword_1803458D6, (__int64)&v29, (__int64)&v28, (__int64)&v24);
    }
  }
  if ( ProcessParameters->PackageDependencyData )
    goto LABEL_7;
  BitField = v0->BitField;
  if ( (BitField & 0x10) == 0 )
  {
LABEL_5:
    v6 = 0;
LABEL_6:
    sub_180013F34((void **)&v25);
    v7 = 0LL;
LABEL_12:
    sub_18001D5E8(v7);
    return v6;
  }
  if ( (BitField & 2) != 0 )
    goto LABEL_23;
  v24 = 0;
  v10 = sub_18007AE0C(-4, 55, (unsigned int)&v24, (unsigned int)&v27, (__int64)v31);
  v6 = v10 | 0x10000000;
  if ( v10 < 0 )
  {
    v12 = 92;
    goto LABEL_22;
  }
  if ( v24 == 3604480 )
    goto LABEL_5;
LABEL_23:
  v27 = 0LL;
  v13 = sub_18001E688((__int64)&v27, -1LL);
  v14 = v13;
  if ( v13 )
  {
    if ( v13 > 0 )
      v14 = (unsigned __int16)v13 | 0x80070000;
    sub_18001E6D8((__int64)&v27);
    v6 = v14;
    goto LABEL_6;
  }
  v15 = *(unsigned __int16 **)(*((_QWORD *)&v27 + 1) + 32LL);
  v16 = *v15 >> 1;
  if ( (unsigned int)(v16 + 1) > 0x80 )
  {
    sub_18001E6D8((__int64)&v27);
    sub_180013F34((void **)&v25);
    sub_18001D5E8(0LL);
    return 2147942522LL;
  }
  v17 = v16;
  memcpy(v32, *((const void **)v15 + 1), 2 * v16);
  v32[v17] = 0;
  v23 = 0;
  v18 = sub_180160778(&v23);
  v19 = v18;
  if ( v18 >= 0 )
  {
    if ( v23 )
    {
      sub_18001D5E8(0LL);
      v26 = 0LL;
      v20 = sub_180017FA8(7LL, (__int64)L"machine", v32, &v26);
      v6 = v20;
      if ( v20 < 0 )
      {
        v21 = 115;
LABEL_36:
        sub_180013598((int)retaddr, v21, (int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp", v20);
        v2 = v26;
LABEL_39:
        sub_18001E6D8((__int64)&v27);
        goto LABEL_42;
      }
    }
    else
    {
      v20 = sub_180015984(0LL, v32);
      v6 = v20;
      if ( v20 < 0 )
      {
        v21 = 119;
        goto LABEL_36;
      }
    }
    v2 = v26;
    v25 = -1LL;
    v22 = sub_18001D6A0(v26, &v30, (__int64 *)&ProcessParameters->PackageDependencyData, &v25);
    v6 = v22;
    if ( v22 < 0 )
    {
      sub_180013598((int)retaddr, 122, (int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp", v22);
      goto LABEL_39;
    }
    sub_18001E6D8((__int64)&v27);
    v1 = v25;
LABEL_7:
    v8 = sub_18006E648(ProcessParameters->PackageDependencyData);
    v6 = v8;
    if ( v8 >= 0 )
    {
      if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle((HANDLE)v1);
      v6 = 0;
      goto LABEL_11;
    }
    sub_180013598((int)retaddr, 131, (int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp", v8);
LABEL_42:
    sub_180013F34((void **)&v25);
LABEL_11:
    v7 = (WCHAR *)v2;
    goto LABEL_12;
  }
  sub_180013598((int)retaddr, 109, (int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp", v18);
  sub_18001E6D8((__int64)&v27);
  sub_180013F34((void **)&v25);
  sub_18001D5E8(0LL);
  return v19;
}
