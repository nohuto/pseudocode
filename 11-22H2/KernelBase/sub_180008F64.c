/*
 * XREFs of sub_180008F64 @ 0x180008F64
 * Callers:
 *     sub_1800080C4 @ 0x1800080C4 (sub_1800080C4.c)
 * Callees:
 *     GetSidSubAuthority @ 0x1800093D0 (GetSidSubAuthority.c)
 *     sub_180009A6C @ 0x180009A6C (sub_180009A6C.c)
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18001D978 @ 0x18001D978 (sub_18001D978.c)
 *     sub_18001E6D8 @ 0x18001E6D8 (sub_18001E6D8.c)
 *     sub_18002B44C @ 0x18002B44C (sub_18002B44C.c)
 *     sub_18006E138 @ 0x18006E138 (sub_18006E138.c)
 *     sub_18007AE0C @ 0x18007AE0C (sub_18007AE0C.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

__int64 __fastcall sub_180008F64(
        HANDLE TokenHandle,
        unsigned int *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        bool *a6,
        bool *a7,
        bool *a8,
        _BYTE *a9,
        bool *a10,
        bool *a11)
{
  unsigned int v11; // esi
  bool v16; // al
  bool v17; // zf
  NTSTATUS v18; // ebx
  _QWORD *v19; // rbx
  NTSTATUS v20; // edi
  int v21; // edx
  PSID v22; // rbx
  PUCHAR v23; // rax
  int v24; // eax
  int v25; // ecx
  signed int v26; // eax
  __int64 v27; // r15
  unsigned __int16 *v28; // rdx
  __int64 v29; // rdi
  int v30; // eax
  unsigned int v31; // ebx
  signed int v32; // eax
  int v33; // eax
  __int64 v35; // rdx
  ULONG ReturnLength; // [rsp+30h] [rbp-D0h] BYREF
  PVOID Buffer; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v38; // [rsp+40h] [rbp-C0h] BYREF
  int v39; // [rsp+50h] [rbp-B0h] BYREF
  int v40; // [rsp+54h] [rbp-ACh] BYREF
  char v41[8]; // [rsp+58h] [rbp-A8h] BYREF
  char v42[8]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE *v43; // [rsp+68h] [rbp-98h]
  bool *v44; // [rsp+70h] [rbp-90h]
  bool *v45; // [rsp+78h] [rbp-88h]
  bool *v46; // [rsp+80h] [rbp-80h]
  __int64 v47; // [rsp+88h] [rbp-78h]
  PSID TokenInformation[14]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v49[144]; // [rsp+100h] [rbp+0h] BYREF
  _WORD v50[128]; // [rsp+190h] [rbp+90h] BYREF
  void *retaddr; // [rsp+2D8h] [rbp+1D8h]

  v11 = 0;
  v47 = a5;
  *a6 = 0;
  *a7 = 0;
  v43 = a9;
  *a8 = 0;
  v45 = a10;
  v44 = a6;
  *a10 = 0;
  *a11 = 0;
  v46 = a11;
  v40 = 66;
  v38 = 0LL;
  LODWORD(Buffer) = 0;
  sub_18007AE0C((_DWORD)TokenHandle, 50, (unsigned int)&Buffer, (unsigned int)v42, (__int64)v41);
  v16 = (_DWORD)Buffer == 3276801;
  LODWORD(Buffer) = 0;
  *v44 = v16;
  sub_18007AE0C((_DWORD)TokenHandle, 51, (unsigned int)&Buffer, (unsigned int)v41, (__int64)v42);
  v17 = (_DWORD)Buffer == 3342337;
  LODWORD(Buffer) = 0;
  *a7 = v17;
  sub_18007AE0C((_DWORD)TokenHandle, 5, (unsigned int)&Buffer, (unsigned int)v41, (__int64)v42);
  ReturnLength = 0;
  *a8 = (_DWORD)Buffer == 327680;
  v18 = NtQuerySecurityAttributesToken(TokenHandle, (PUNICODE_STRING)&Attributes, 1u, 0LL, 0, &ReturnLength);
  if ( v18 == -1073741789 )
  {
    Buffer = 0LL;
    sub_18000EB5C(ReturnLength, &Buffer);
    v19 = Buffer;
    if ( !Buffer )
    {
      v31 = -2147024882;
      sub_180013598(
        retaddr,
        418LL,
        "onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
        2147942414LL);
      AppXFreeMemory_0(0LL);
      goto LABEL_21;
    }
    AppXFreeMemory_0(0LL);
    v20 = NtQuerySecurityAttributesToken(
            TokenHandle,
            (PUNICODE_STRING)&Attributes,
            1u,
            v19,
            ReturnLength,
            &ReturnLength);
    if ( v20 < 0 )
    {
      AppXFreeMemory_0(v19);
      sub_18001E6D8(&v38);
      return v20 | 0x10000000u;
    }
    v21 = **(_DWORD **)(v19[1] + 32LL);
    *v45 = (v21 & 9) == 9;
    *v46 = (*(_QWORD *)&v21 & 0x40001LL) == 262145;
    AppXFreeMemory_0(v19);
  }
  else if ( v18 != -1073741275 )
  {
    goto LABEL_34;
  }
  ReturnLength = 108;
  v18 = NtQueryInformationToken(TokenHandle, TokenIntegrityLevel, TokenInformation, 0x6Cu, &ReturnLength);
  if ( v18 < 0 )
    goto LABEL_34;
  v22 = TokenInformation[0];
  RtlSetLastWin32Error(0);
  v23 = RtlSubAuthorityCountSid(v22);
  if ( *GetSidSubAuthority(TokenInformation[0], (unsigned __int8)(*v23 - 1)) > 0x1000 )
  {
    v24 = 0;
    v39 = 0;
    goto LABEL_8;
  }
  v18 = NtQueryInformationToken(TokenHandle, TokenIsAppContainer, &v39, 4u, &ReturnLength);
  if ( v18 < 0 )
  {
LABEL_34:
    sub_18001E6D8(&v38);
    return v18 | 0x10000000u;
  }
  v24 = v39;
  if ( !v39 )
  {
    v25 = 1;
    goto LABEL_9;
  }
LABEL_8:
  v25 = 0;
  if ( v24 )
  {
    *v43 = 1;
    goto LABEL_10;
  }
LABEL_9:
  *v43 = 0;
  if ( v25 )
  {
    if ( *v44 )
    {
      if ( !*a2 && !a3 )
      {
        AppXFreeMemory_0(*(PVOID *)(a4 + 8));
        *(_QWORD *)(a4 + 8) = 0LL;
        *(_DWORD *)a4 = 0;
        *(_DWORD *)(a4 + 16) = 0;
        sub_18001E6D8(&v38);
        return 0LL;
      }
      goto LABEL_40;
    }
    goto LABEL_12;
  }
LABEL_10:
  if ( v24 )
  {
    if ( a3 )
      goto LABEL_40;
    goto LABEL_12;
  }
  LODWORD(Buffer) = 0;
  sub_18007AE0C((_DWORD)TokenHandle, 33, (unsigned int)&Buffer, (unsigned int)v41, (__int64)v42);
  if ( *a2 || !a3 || (_DWORD)Buffer == 2162689 )
  {
LABEL_12:
    v26 = sub_18001D978(&v38, TokenHandle);
    if ( v26 )
    {
      if ( v26 > 0 )
        v26 = (unsigned __int16)v26 | 0x80070000;
      v11 = v26;
      goto LABEL_46;
    }
    v27 = *((_QWORD *)&v38 + 1);
    v28 = *(unsigned __int16 **)(*((_QWORD *)&v38 + 1) + 32LL);
    v29 = *v28 >> 1;
    if ( (unsigned int)(v29 + 1) > 0x80 )
    {
      v31 = -2147024774;
      goto LABEL_21;
    }
    memcpy(v50, *((const void **)v28 + 1), 2 * v29);
    v50[v29] = 0;
    v30 = sub_18006E138(v27, 66LL, &v40, v49);
    v31 = v30;
    if ( v30 )
    {
      if ( v30 > 0 )
        v31 = (unsigned __int16)v30 | 0x80070000;
      goto LABEL_21;
    }
    v32 = sub_18001E6D8(&v38);
    if ( v32 )
    {
      if ( v32 > 0 )
        v32 = (unsigned __int16)v32 | 0x80070000;
      v31 = v32;
      goto LABEL_21;
    }
    if ( !*a2 || (unsigned int)sub_180009A6C(*((_QWORD *)a2 + 1), *a2, v50, (unsigned int)v29) )
    {
      v33 = sub_18002B44C(a4, v50, (unsigned int)v29);
      v31 = v33;
      if ( v33 < 0 )
      {
        v35 = 539LL;
      }
      else
      {
        v33 = sub_18002B44C(v47, v49, (unsigned int)(v40 - 1));
        v31 = v33;
        if ( v33 >= 0 )
        {
          v31 = 0;
LABEL_21:
          sub_18001E6D8(&v38);
          return v31;
        }
        v35 = 540LL;
      }
      sub_180013598(
        retaddr,
        v35,
        "onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
        (unsigned int)v33);
      goto LABEL_21;
    }
LABEL_40:
    v31 = -2147024809;
    goto LABEL_21;
  }
  AppXFreeMemory_0(*(PVOID *)(a4 + 8));
  *(_QWORD *)(a4 + 8) = 0LL;
  *(_DWORD *)a4 = 0;
  *(_DWORD *)(a4 + 16) = 0;
LABEL_46:
  sub_18001E6D8(&v38);
  return v11;
}
