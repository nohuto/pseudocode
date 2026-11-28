/*
 * XREFs of sub_18000F8D0 @ 0x18000F8D0
 * Callers:
 *     sub_18000EC48 @ 0x18000EC48 (sub_18000EC48.c)
 * Callees:
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     sub_18000F7F8 @ 0x18000F7F8 (sub_18000F7F8.c)
 *     sub_18000F830 @ 0x18000F830 (sub_18000F830.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     RegQueryValueExW @ 0x18002FD60 (RegQueryValueExW.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_18000F8D0(__int64 a1, HKEY *a2, int a3, BOOL *a4, _QWORD *a5, _DWORD *a6)
{
  unsigned int v6; // ebx
  HKEY v9; // rcx
  BYTE *v11; // rsi
  DWORD v12; // r12d
  LSTATUS v13; // eax
  signed int v14; // edi
  __int64 v15; // rax
  BOOL v16; // ecx
  _QWORD *v17; // rdx
  __int64 v19; // rdx
  HKEY v20; // rcx
  LSTATUS v21; // eax
  DWORD v22; // eax
  bool v23; // zf
  BYTE *v24; // rcx
  DWORD v25; // r14d
  unsigned __int64 v26; // r15
  HKEY v27; // rcx
  LSTATUS v28; // eax
  signed int v29; // eax
  bool v30; // sf
  __int64 v31; // r13
  unsigned __int64 v32; // r15
  _QWORD *v33; // rdi
  int v34; // eax
  int v35; // ecx
  BYTE *v36; // r13
  BYTE *v37; // r12
  char *v38; // r14
  char *v39; // rax
  unsigned int v40; // r15d
  size_t v41; // r8
  __int64 v42; // r15
  BYTE *v43; // r12
  DWORD v44; // edx
  __int64 v45; // rcx
  BOOL *v46; // rax
  DWORD cbData; // [rsp+30h] [rbp-99h] BYREF
  BYTE Data[4]; // [rsp+34h] [rbp-95h] BYREF
  BYTE lpData[8]; // [rsp+38h] [rbp-91h] BYREF
  unsigned int v50; // [rsp+40h] [rbp-89h] BYREF
  void *Src; // [rsp+48h] [rbp-81h]
  DWORD v52; // [rsp+50h] [rbp-79h]
  char *v53; // [rsp+58h] [rbp-71h]
  _QWORD *v54; // [rsp+60h] [rbp-69h]
  _DWORD *v55; // [rsp+68h] [rbp-61h]
  BOOL *v56; // [rsp+70h] [rbp-59h]
  _BYTE Sid[80]; // [rsp+80h] [rbp-49h] BYREF
  void *retaddr; // [rsp+118h] [rbp+4Fh]

  v6 = 0;
  v54 = a5;
  v55 = a6;
  v56 = a4;
  v9 = *a2;
  Src = 0LL;
  v11 = 0LL;
  v50 = 0;
  v12 = 0;
  v52 = 0;
  cbData = 4;
  v13 = RegQueryValueExW(v9, L"CapabilityCount", 0LL, 0LL, Data, &cbData);
  v14 = v13;
  if ( v13 > 0 )
    v14 = (unsigned __int16)v13 | 0x80070000;
  if ( v14 == -2147024894 )
  {
    v15 = 0LL;
    *(_DWORD *)Data = 0;
  }
  else
  {
    if ( v14 < 0 )
    {
      v19 = 512LL;
LABEL_19:
      sub_180015C60(
        retaddr,
        v19,
        "onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (unsigned int)v14);
      goto LABEL_24;
    }
    v15 = *(unsigned int *)Data;
  }
  if ( !(_DWORD)v15 )
  {
    if ( !a3 )
    {
      v16 = 0;
LABEL_9:
      v17 = v54;
      *a4 = v16;
      *v17 = 0LL;
      *v55 = v15;
      goto LABEL_10;
    }
    v20 = *a2;
    cbData = 4;
    v21 = RegQueryValueExW(v20, L"FullTrust", 0LL, 0LL, lpData, &cbData);
    v14 = v21;
    if ( v21 > 0 )
      v14 = (unsigned __int16)v21 | 0x80070000;
    if ( v14 == -2147024894 )
    {
      v22 = 0;
LABEL_21:
      v23 = v22 == 1;
      LODWORD(v15) = *(_DWORD *)Data;
      v16 = v23;
      goto LABEL_9;
    }
    if ( v14 >= 0 )
    {
      v22 = *(_DWORD *)lpData;
      goto LABEL_21;
    }
    v19 = 530LL;
    goto LABEL_19;
  }
  if ( (unsigned int)v15 > 0x78 )
  {
    v14 = -2147024809;
LABEL_24:
    v24 = 0LL;
LABEL_61:
    AppXFreeMemory_0(v24);
    return (unsigned int)v14;
  }
  v25 = *(_DWORD *)lpData;
  v26 = 72 * v15;
  while ( 1 )
  {
    v27 = *a2;
    cbData = v12;
    v28 = RegQueryValueExW(v27, L"CapabilitySids", 0LL, 0LL, v11, &cbData);
    v14 = v28;
    if ( v28 > 0 )
      v14 = (unsigned __int16)v28 | 0x80070000;
    if ( (int)(v14 + 0x80000000) < 0 || v14 == -2147024662 )
      break;
LABEL_39:
    v30 = v14 < 0;
    if ( v14 )
      goto LABEL_35;
    if ( v25 <= v12 )
      goto LABEL_34;
LABEL_41:
    if ( v25 > v26 )
      goto LABEL_59;
    v34 = sub_18000F830(&v50, v25);
    v14 = v34;
    if ( v34 < 0 )
    {
      sub_180013598(retaddr, 838LL, "onecore\\base\\appmodel\\common\\registrykey.cpp", (unsigned int)v34);
      v11 = (BYTE *)Src;
      goto LABEL_60;
    }
    v12 = v52;
    v11 = (BYTE *)Src;
  }
  v25 = cbData;
  if ( v14 || cbData > v12 )
  {
    if ( v14 == -2147024662 )
      goto LABEL_41;
    goto LABEL_39;
  }
  if ( cbData > v26 )
  {
LABEL_59:
    v14 = -2147016669;
    goto LABEL_60;
  }
  v29 = sub_18000F7F8(&v50, cbData);
  v11 = (BYTE *)Src;
  v14 = v29;
LABEL_34:
  v30 = v14 < 0;
LABEL_35:
  if ( v30 )
  {
LABEL_60:
    sub_180015C60(
      retaddr,
      559LL,
      "onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (unsigned int)v14);
    v24 = v11;
    goto LABEL_61;
  }
  v31 = v50;
  *(_QWORD *)lpData = 0LL;
  v32 = v50 + (unsigned __int64)(unsigned int)(8 * *(_DWORD *)Data) + 12LL * *(unsigned int *)Data;
  sub_18000EB5C(v32, lpData);
  v33 = *(_QWORD **)lpData;
  if ( !*(_QWORD *)lpData )
  {
    AppXFreeMemory_0(0LL);
    v6 = -2147024882;
    goto LABEL_10;
  }
  memset(*(void **)lpData, 0, v32);
  v35 = *(_DWORD *)Data;
  cbData = 0;
  v36 = &v11[v31];
  v37 = v11;
  v38 = (char *)(((unsigned __int64)&v33[2 * *(unsigned int *)Data] + 7) & 0xFFFFFFFFFFFFFFF8uLL);
  v39 = (char *)v33 + v32;
  v53 = (char *)v33 + v32;
  if ( *(_DWORD *)Data )
  {
    while ( 1 )
    {
      v40 = (_DWORD)v36 - (_DWORD)v37;
      if ( (unsigned int)((_DWORD)v36 - (_DWORD)v37) <= 0xC )
        break;
      memset(Sid, 0, 0x44uLL);
      v41 = v40;
      if ( v40 > 0x44 )
        v41 = 68LL;
      memcpy(Sid, v37, v41);
      *(_DWORD *)lpData = RtlLengthSid(Sid);
      if ( *(_DWORD *)lpData >= v40 )
        break;
      if ( *(_DWORD *)lpData > (unsigned int)((_DWORD)v53 - (_DWORD)v38) )
        break;
      if ( !RtlValidSid(Sid) )
        break;
      v42 = *(unsigned int *)lpData;
      memcpy(v38, v37, *(unsigned int *)lpData);
      v43 = &v37[v42];
      if ( (unsigned int)((_DWORD)v36 - (_DWORD)v43) < 4 )
        break;
      v45 = 2LL * cbData++;
      v44 = cbData;
      v33[v45] = v38;
      LODWORD(v33[v45 + 1]) = *(_DWORD *)v43;
      v38 = (char *)((unsigned __int64)&v38[v42 + 7] & 0xFFFFFFFFFFFFFFF8uLL);
      v35 = *(_DWORD *)Data;
      v37 = v43 + 4;
      if ( v44 >= *(_DWORD *)Data )
      {
        v39 = v53;
        goto LABEL_54;
      }
    }
  }
  else
  {
LABEL_54:
    if ( v37 == v36 && v38 <= v39 )
    {
      v46 = v56;
      *v54 = v33;
      *v55 = v35;
      *v46 = 0;
      AppXFreeMemory_0(0LL);
      AppXFreeMemory_0(v11);
      return 0LL;
    }
  }
  AppXFreeMemory_0(v33);
  v6 = -2147023559;
LABEL_10:
  AppXFreeMemory_0(v11);
  return v6;
}
