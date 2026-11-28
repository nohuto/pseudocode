/*
 * XREFs of USBPORT_GetIdString @ 0x1C0034074
 * Callers:
 *     USBPORT_PdoPnP @ 0x1C0005228 (USBPORT_PdoPnP.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     __security_check_cookie @ 0x1C00190C0 (__security_check_cookie.c)
 *     memmove @ 0x1C00192C0 (memmove.c)
 */

char *__fastcall USBPORT_GetIdString(__int64 a1, unsigned __int16 a2, unsigned __int16 a3, unsigned __int16 a4)
{
  ULONG_PTR v4; // rbx
  char *v5; // rsi
  unsigned __int64 v6; // rdi
  __int64 v7; // r14
  int v8; // eax
  unsigned int v9; // ebx
  __int64 Pool2; // rax
  _WORD *v11; // rdx
  __int16 v12; // ax
  __int64 v13; // rax
  __int64 v14; // r15
  char *v15; // rax
  char *v16; // rdi
  char *v17; // rdx
  __int64 v18; // rsi
  char *v19; // r14
  char *v20; // rax
  char *v21; // rdx
  __int64 v22; // r15
  char *v23; // rax
  char *v24; // rdi
  char *v25; // rdx
  __int16 v26; // ax
  char *v27; // rax
  char *v28; // rax
  char *v29; // rdx
  __int64 v30; // rdx
  char *v31; // rdi
  char *v32; // rax
  char *v33; // rax
  ULONG_PTR v38; // [rsp+28h] [rbp-28h]
  _DWORD v39[4]; // [rsp+30h] [rbp-20h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  v5 = 0LL;
  v6 = a2;
  v7 = 0LL;
  v38 = v4;
  USBPORT_AssertSig(v4, *(_DWORD *)v4, 0x4F444648u);
  if ( *(_BYTE *)(v4 + 2096) )
    goto LABEL_65;
  v8 = *(_DWORD *)(v4 + 1320);
  qmemcpy(v39, "0123456789ABCDEF", sizeof(v39));
  v9 = 40;
  if ( (v8 & 0x10) != 0 )
  {
    Pool2 = ExAllocatePool2(256LL, 44LL, 1885500277LL);
    v11 = (_WORD *)Pool2;
    if ( Pool2 )
    {
      v5 = (char *)Pool2;
      v9 = 44;
      *(_OWORD *)Pool2 = *(_OWORD *)L"USB\\ROOT_HUB20&VIDnnnn";
      *(_OWORD *)(Pool2 + 16) = *(_OWORD *)L"_HUB20&VIDnnnn";
      *(_QWORD *)(Pool2 + 32) = *(_QWORD *)L"IDnnnn";
      *(_DWORD *)(Pool2 + 40) = *(_DWORD *)L"nn";
      while ( *v11 != 110 )
        ++v11;
      *v11 = *((unsigned __int8 *)v39 + (v6 >> 12));
      v11[1] = *((unsigned __int8 *)v39 + ((v6 >> 8) & 0xF));
      v11[2] = *((unsigned __int8 *)v39 + ((unsigned __int8)v6 >> 4));
      v12 = *((unsigned __int8 *)v39 + (v6 & 0xF));
LABEL_12:
      v11[3] = v12;
      goto LABEL_14;
    }
  }
  else
  {
    v13 = ExAllocatePool2(256LL, 40LL, 1885500277LL);
    v11 = (_WORD *)v13;
    if ( v13 )
    {
      v5 = (char *)v13;
      *(_OWORD *)v13 = *(_OWORD *)L"USB\\ROOT_HUB&VIDnnnn";
      *(_OWORD *)(v13 + 16) = *(_OWORD *)L"_HUB&VIDnnnn";
      *(_QWORD *)(v13 + 32) = *(_QWORD *)L"nnnn";
      if ( *(_WORD *)v13 != 110 )
      {
        do
          ++v11;
        while ( *v11 != 110 );
      }
      *v11 = *((unsigned __int8 *)v39 + (v6 >> 12));
      v11[1] = *((unsigned __int8 *)v39 + ((v6 >> 8) & 0xF));
      v11[2] = *((unsigned __int8 *)v39 + ((unsigned __int8)v6 >> 4));
      v12 = *((unsigned __int8 *)v39 + (v6 & 0xF));
      goto LABEL_12;
    }
  }
  v9 = 0;
LABEL_14:
  v14 = v9 + 16;
  qmemcpy(v39, "0123456789ABCDEF", sizeof(v39));
  v15 = (char *)ExAllocatePool2(256LL, v14, 1885500277LL);
  v16 = v15;
  if ( v15 )
  {
    memmove(v15, v5, v9);
    v17 = &v16[v9];
    *(_OWORD *)v17 = *(_OWORD *)L"&PIDnnnn";
    while ( *(_WORD *)v17 != 110 )
      v17 += 2;
    *(_WORD *)v17 = *((unsigned __int8 *)v39 + ((unsigned __int64)a3 >> 12));
    *((_WORD *)v17 + 1) = *((unsigned __int8 *)v39 + (HIBYTE(a3) & 0xF));
    *((_WORD *)v17 + 2) = *((unsigned __int8 *)v39 + ((unsigned __int8)a3 >> 4));
    *((_WORD *)v17 + 3) = *((unsigned __int8 *)v39 + (a3 & 0xF));
  }
  else
  {
    v14 = 0LL;
    v16 = 0LL;
  }
  if ( v5 )
    ExFreePoolWithTag(v5, 0x70627375u);
  qmemcpy(v39, "0123456789ABCDEF", sizeof(v39));
  if ( (unsigned int)v14 >= 0xFFFFFFF0 || (v18 = (unsigned int)(v14 + 18), (unsigned int)v18 < (int)v14 + 16) )
  {
    v19 = 0LL;
LABEL_31:
    v18 = 0LL;
    goto LABEL_32;
  }
  v19 = 0LL;
  if ( (_DWORD)v14 == -18 )
    goto LABEL_31;
  v20 = (char *)ExAllocatePool2(256LL, (unsigned int)v18, 1885500277LL);
  if ( !v20 )
    goto LABEL_31;
  v19 = v20;
  memmove(v20, v16, (unsigned int)v14);
  v21 = &v19[v14];
  *(_OWORD *)&v19[v14] = *(_OWORD *)L"&REVnnnn";
  while ( *(_WORD *)v21 != 110 )
    v21 += 2;
  *(_WORD *)v21 = *((unsigned __int8 *)v39 + ((unsigned __int64)a4 >> 12));
  *((_WORD *)v21 + 1) = *((unsigned __int8 *)v39 + (HIBYTE(a4) & 0xF));
  *((_WORD *)v21 + 2) = *((unsigned __int8 *)v39 + ((unsigned __int8)a4 >> 4));
  *((_WORD *)v21 + 3) = *((unsigned __int8 *)v39 + (a4 & 0xF));
LABEL_32:
  if ( v16 )
    ExFreePoolWithTag(v16, 0x70627375u);
  qmemcpy(v39, "0123456789ABCDEF", sizeof(v39));
  if ( (*(_DWORD *)(v38 + 1320) & 0x10) != 0 )
  {
    v22 = (unsigned int)(v18 + 44);
    if ( (unsigned int)v18 < 0xFFFFFFD4 )
    {
      v23 = (char *)ExAllocatePool2(256LL, (unsigned int)v22, 1885500277LL);
      v24 = 0LL;
      if ( v23 )
      {
        v24 = v23;
        memmove(v23, v19, (unsigned int)v18);
        v25 = &v24[v18];
        *(_OWORD *)v25 = *(_OWORD *)L"USB\\ROOT_HUB20&VIDnnnn";
        *((_OWORD *)v25 + 1) = *(_OWORD *)L"_HUB20&VIDnnnn";
        *((_QWORD *)v25 + 4) = *(_QWORD *)L"IDnnnn";
        *((_DWORD *)v25 + 10) = *(_DWORD *)L"nn";
        while ( *(_WORD *)v25 != 110 )
          v25 += 2;
        *(_WORD *)v25 = *((unsigned __int8 *)v39 + ((unsigned __int64)a2 >> 12));
        *((_WORD *)v25 + 1) = *((unsigned __int8 *)v39 + (HIBYTE(a2) & 0xF));
        *((_WORD *)v25 + 2) = *((unsigned __int8 *)v39 + ((unsigned __int8)a2 >> 4));
        v26 = *((unsigned __int8 *)v39 + (a2 & 0xF));
LABEL_47:
        *((_WORD *)v25 + 3) = v26;
        goto LABEL_50;
      }
      goto LABEL_49;
    }
LABEL_48:
    v24 = 0LL;
    goto LABEL_49;
  }
  v22 = (unsigned int)(v18 + 40);
  if ( (unsigned int)v18 >= 0xFFFFFFD8 )
    goto LABEL_48;
  v27 = (char *)ExAllocatePool2(256LL, (unsigned int)v22, 1885500277LL);
  v24 = 0LL;
  if ( v27 )
  {
    v24 = v27;
    memmove(v27, v19, (unsigned int)v18);
    v25 = &v24[v18];
    *(_OWORD *)v25 = *(_OWORD *)L"USB\\ROOT_HUB&VIDnnnn";
    *((_OWORD *)v25 + 1) = *(_OWORD *)L"_HUB&VIDnnnn";
    *((_QWORD *)v25 + 4) = *(_QWORD *)L"nnnn";
    while ( *(_WORD *)v25 != 110 )
      v25 += 2;
    *(_WORD *)v25 = *((unsigned __int8 *)v39 + ((unsigned __int64)a2 >> 12));
    *((_WORD *)v25 + 1) = *((unsigned __int8 *)v39 + (HIBYTE(a2) & 0xF));
    *((_WORD *)v25 + 2) = *((unsigned __int8 *)v39 + ((unsigned __int8)a2 >> 4));
    v26 = *((unsigned __int8 *)v39 + (a2 & 0xF));
    goto LABEL_47;
  }
LABEL_49:
  v22 = 0LL;
LABEL_50:
  if ( v19 )
    ExFreePoolWithTag(v19, 0x70627375u);
  qmemcpy(v39, "0123456789ABCDEF", sizeof(v39));
  if ( (unsigned int)v22 >= 0xFFFFFFF0 || (v7 = (unsigned int)(v22 + 18), (unsigned int)v7 < (int)v22 + 16) )
  {
    v5 = 0LL;
  }
  else
  {
    v5 = 0LL;
    if ( (_DWORD)v22 != -18 )
    {
      v28 = (char *)ExAllocatePool2(256LL, (unsigned int)v7, 1885500277LL);
      if ( v28 )
      {
        v5 = v28;
        memmove(v28, v24, (unsigned int)v22);
        v29 = &v5[v22];
        *(_OWORD *)&v5[v22] = *(_OWORD *)L"&PIDnnnn";
        while ( *(_WORD *)v29 != 110 )
          v29 += 2;
        *(_WORD *)v29 = *((unsigned __int8 *)v39 + ((unsigned __int64)a3 >> 12));
        *((_WORD *)v29 + 1) = *((unsigned __int8 *)v39 + (HIBYTE(a3) & 0xF));
        *((_WORD *)v29 + 2) = *((unsigned __int8 *)v39 + ((unsigned __int8)a3 >> 4));
        *((_WORD *)v29 + 3) = *((unsigned __int8 *)v39 + (a3 & 0xF));
        goto LABEL_62;
      }
    }
  }
  v7 = 0LL;
LABEL_62:
  if ( v24 )
    ExFreePoolWithTag(v24, 0x70627375u);
  v4 = v38;
LABEL_65:
  if ( (*(_DWORD *)(v4 + 1320) & 0x10) != 0 )
  {
    if ( (unsigned int)v7 < 0xFFFFFFE4 )
    {
      v30 = (unsigned int)(v7 + 32);
      if ( (unsigned int)v30 >= (int)v7 + 28 )
      {
        v31 = 0LL;
        if ( (_DWORD)v7 != -32 )
        {
          v32 = (char *)ExAllocatePool2(256LL, v30, 1885500277LL);
          if ( v32 )
          {
            v31 = v32;
            memmove(v32, v5, (unsigned int)v7);
            *(_OWORD *)&v31[v7] = *(_OWORD *)L"USB\\ROOT_HUB20";
            *(_QWORD *)&v31[v7 + 16] = *(_QWORD *)L"_HUB20";
            *(_DWORD *)&v31[v7 + 24] = *(_DWORD *)L"20";
          }
        }
        goto LABEL_77;
      }
    }
LABEL_76:
    v31 = 0LL;
    goto LABEL_77;
  }
  if ( (unsigned int)v7 >= 0xFFFFFFE8 || (int)v7 + 28 < (unsigned int)(v7 + 24) )
    goto LABEL_76;
  v31 = 0LL;
  if ( (_DWORD)v7 != -28 )
  {
    v33 = (char *)ExAllocatePool2(256LL, (unsigned int)(v7 + 28), 1885500277LL);
    if ( v33 )
    {
      v31 = v33;
      memmove(v33, v5, (unsigned int)v7);
      *(_OWORD *)&v31[v7] = *(_OWORD *)L"USB\\ROOT_HUB";
      *(_QWORD *)&v31[v7 + 16] = *(_QWORD *)L"_HUB";
    }
  }
LABEL_77:
  if ( v5 )
    ExFreePoolWithTag(v5, 0x70627375u);
  return v31;
}
