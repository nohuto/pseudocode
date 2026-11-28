/*
 * XREFs of sub_180145C48 @ 0x180145C48
 * Callers:
 *     sub_180040294 @ 0x180040294 (sub_180040294.c)
 * Callees:
 *     sub_1800365C0 @ 0x1800365C0 (sub_1800365C0.c)
 *     sub_1800408C8 @ 0x1800408C8 (sub_1800408C8.c)
 *     sub_1800FC2FE @ 0x1800FC2FE (sub_1800FC2FE.c)
 *     sub_1801454AC @ 0x1801454AC (sub_1801454AC.c)
 *     sub_180146314 @ 0x180146314 (sub_180146314.c)
 */

__int64 __fastcall sub_180145C48(unsigned int *a1, unsigned __int16 *a2, unsigned int *a3)
{
  unsigned __int64 v5; // rbx
  __int64 v6; // r8
  char *v7; // rcx
  __int64 v8; // rdx
  unsigned int v9; // r8d
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  unsigned int v13; // r13d
  __int64 v14; // rsi
  char *v15; // rdi
  unsigned int v16; // ebx
  _WORD *v17; // r8
  unsigned __int16 *v18; // rax
  unsigned __int16 *v19; // r14
  int v20; // ebp
  unsigned __int16 *v21; // rax
  unsigned int v22; // r8d
  unsigned int v23; // r8d
  unsigned int v24; // r8d
  unsigned int v25; // r8d
  unsigned int v26; // r8d
  unsigned int v27; // r8d
  unsigned int v28; // r8d
  unsigned int v29; // r8d
  unsigned int v30; // r8d
  unsigned int v31; // r8d
  unsigned int v32; // r8d
  unsigned int v33; // r8d
  unsigned int v34; // r8d
  unsigned int v35; // r8d
  unsigned int v36; // r8d
  unsigned int v37; // r8d
  unsigned int v38; // r8d
  unsigned int v39; // r8d
  unsigned int v40; // r8d
  unsigned int v41; // r8d
  unsigned int v42; // r8d
  unsigned int v43; // r8d
  unsigned int v44; // r8d
  unsigned int v45; // r8d
  unsigned int v46; // r8d
  unsigned int v47; // r8d
  unsigned int v48; // r8d
  unsigned int v49; // r8d
  unsigned int v50; // r8d
  unsigned int v51; // r8d
  unsigned int v52; // r8d
  unsigned int v53; // r8d
  int v54; // eax
  unsigned int v55; // r8d
  unsigned int v56; // r8d
  unsigned int v57; // r8d
  unsigned int v58; // r8d
  unsigned __int16 v60; // [rsp+60h] [rbp+18h] BYREF

  if ( (int)a3[1] > 0 )
    return 0LL;
  v5 = *a3;
  if ( (unsigned int)v5 < 0x19C )
    return 0LL;
  v6 = *a1;
  if ( !(_DWORD)v6 )
    return 0LL;
  if ( v6 + 68 > v5 )
    return 0LL;
  if ( (int)v6 + 68 < (unsigned int)v6 )
    return 0LL;
  v7 = (char *)a1 + v6;
  if ( ((unsigned __int8)v7 & 1) != 0 )
    return 0LL;
  v8 = *((unsigned int *)v7 + 7);
  if ( !(_DWORD)v8 )
    return 0LL;
  if ( (v8 & 1) != 0 )
    return 0LL;
  v9 = v8 + *((unsigned __int16 *)v7 + 13);
  if ( v9 > (unsigned int)v5 )
    return 0LL;
  if ( v9 < (unsigned int)v8 )
    return 0LL;
  v10 = *((unsigned int *)v7 + 9);
  if ( (unsigned int)v10 > (unsigned int)v5 || (_DWORD)v10 && ((v10 & 1) != 0 || v10 + 8 > v5) )
    return 0LL;
  v11 = *((unsigned int *)v7 + 10);
  if ( (unsigned int)v11 > (unsigned int)v5 || (_DWORD)v11 && ((v11 & 1) != 0 || v11 + 8 > v5) )
    return 0LL;
  if ( *((_DWORD *)v7 + 13) + (unsigned int)*((unsigned __int16 *)v7 + 25) > (unsigned int)v5 )
    return 0LL;
  if ( (v7[52] & 1) != 0 )
    return 0LL;
  v12 = *((unsigned int *)v7 + 14);
  if ( (unsigned int)v12 > (unsigned int)v5 )
    return 0LL;
  if ( !(_DWORD)v12 )
    return 0LL;
  v13 = *(_DWORD *)v7;
  v14 = (__int64)a1 + v12;
  if ( (((_BYTE)a1 + (_BYTE)v12) & 1) != 0 )
    return 0LL;
  v15 = (char *)a1 + v8;
  v16 = (unsigned int)(v5 - v12) >> 1;
  if ( !*(unsigned int *)((char *)a1 + v8) )
    return 0LL;
  if ( !*((_WORD *)v15 + 4) )
    return 0LL;
  if ( *((_WORD *)v15 + 4) == 127 )
    return 0LL;
  v17 = (_WORD *)sub_1800408C8(a2, 0LL, 0LL);
  if ( v17 )
  {
    if ( v17[55] != *((_WORD *)v15 + 55)
      || v17[56] != *((_WORD *)v15 + 56)
      || v17[57] != *((_WORD *)v15 + 57)
      || v17[58] != *((_WORD *)v15 + 58) )
    {
      return 0LL;
    }
  }
  if ( (v18 = (unsigned __int16 *)sub_1801454AC(v14, *(_DWORD *)v15, v16, &v60), (v19 = v18) != 0LL)
    && *v18
    && (v20 = v60) != 0
    && !(unsigned int)sub_1800365C0(v18, a2, v60, 1)
    && (v21 = (unsigned __int16 *)sub_1801454AC(v14, *((_DWORD *)v15 + 46), v16, &v60)) != 0LL
    && (v60 != (_WORD)v20 || (unsigned int)sub_1800365C0(v19, v21, v20, 1))
    && sub_1800FC2FE(v14, *((_DWORD *)v15 + 9), v16)
    && sub_1800FC2FE(v14, *((_DWORD *)v15 + 10), v22)
    && sub_1800FC2FE(v14, *((_DWORD *)v15 + 11), v23)
    && sub_1800FC2FE(v14, *((_DWORD *)v15 + 12), v24)
    && sub_1800FC2FE(v14, *((_DWORD *)v15 + 13), v25)
    && sub_1800FC2FE(v14, *((_DWORD *)v15 + 14), v26)
    && sub_1800FC2FE(v14, *((_DWORD *)v15 + 15), v27)
    && sub_1800FC2FE(v14, *((_DWORD *)v15 + 16), v28)
    && sub_1800FC2FE(v14, *((_DWORD *)v15 + 17), v29)
    && sub_1800FC2FE(v14, *((_DWORD *)v15 + 18), v30)
    && sub_1800FC2FE(v14, *((_DWORD *)v15 + 19), v31)
    && sub_1800FC2FE(v14, *((_DWORD *)v15 + 20), v32)
    && (unsigned int)sub_180146314(v14, *((unsigned int *)v15 + 21))
    && (unsigned int)sub_180146314(v14, *((unsigned int *)v15 + 22))
    && (unsigned int)sub_180146314(v14, *((unsigned int *)v15 + 23))
    && (unsigned int)sub_180146314(v14, *((unsigned int *)v15 + 24))
    && (unsigned int)sub_180146314(v14, *((unsigned int *)v15 + 25))
    && (unsigned int)sub_180146314(v14, *((unsigned int *)v15 + 26))
    && sub_1800FC2FE(v14, *((_DWORD *)v15 + 31), v33)
    && sub_1800FC2FE(v14, *((_DWORD *)v15 + 32), v34)
    && sub_1800FC2FE(v14, *((_DWORD *)v15 + 33), v35)
    && sub_1800FC2FE(v14, *((_DWORD *)v15 + 34), v36)
    && sub_1800FC2FE(v14, *((_DWORD *)v15 + 35), v37)
    && sub_1800FC2FE(v14, *((_DWORD *)v15 + 36), v38)
    && sub_1800FC2FE(v14, *((_DWORD *)v15 + 37), v39)
    && sub_1800FC2FE(v14, *((_DWORD *)v15 + 39), v40)
    && sub_1800FC2FE(v14, *((_DWORD *)v15 + 40), v41)
    && sub_1800FC2FE(v14, *((_DWORD *)v15 + 41), v42)
    && sub_1800FC2FE(v14, *((_DWORD *)v15 + 42), v43)
    && sub_1800FC2FE(v14, *((_DWORD *)v15 + 43), v44)
    && sub_1800FC2FE(v14, *((_DWORD *)v15 + 44), v45)
    && sub_1800FC2FE(v14, *((_DWORD *)v15 + 45), v46)
    && (unsigned int)sub_180146314(v14, *((unsigned int *)v15 + 47))
    && (unsigned int)sub_180146314(v14, *((unsigned int *)v15 + 48))
    && (unsigned int)sub_180146314(v14, *((unsigned int *)v15 + 49))
    && (unsigned int)sub_180146314(v14, *((unsigned int *)v15 + 50))
    && (unsigned int)sub_180146314(v14, *((unsigned int *)v15 + 51))
    && (unsigned int)sub_180146314(v14, *((unsigned int *)v15 + 52))
    && (unsigned int)sub_180146314(v14, *((unsigned int *)v15 + 53))
    && (unsigned int)sub_180146314(v14, *((unsigned int *)v15 + 54))
    && sub_1800FC2FE(v14, *((_DWORD *)v15 + 59), v47)
    && sub_1800FC2FE(v14, *((_DWORD *)v15 + 60), v48)
    && sub_1800FC2FE(v14, *((_DWORD *)v15 + 61), v49)
    && sub_1800FC2FE(v14, *((_DWORD *)v15 + 62), v50)
    && sub_1800FC2FE(v14, *((_DWORD *)v15 + 63), v51)
    && sub_1800FC2FE(v14, *((_DWORD *)v15 + 64), v52)
    && (v13 < 6
      ? (v54 = sub_1800FC2FE(v14, *((_DWORD *)v15 + 65), v53))
      : (v54 = sub_180146314(v14, *((unsigned int *)v15 + 80))),
        v54
     && sub_1800FC2FE(v14, *((_DWORD *)v15 + 66), v16)
     && sub_1800FC2FE(v14, *((_DWORD *)v15 + 67), v55)
     && sub_1800FC2FE(v14, *((_DWORD *)v15 + 69), v56)
     && (unsigned int)sub_180146314(v14, *((unsigned int *)v15 + 70))
     && (unsigned int)sub_180146314(v14, *((unsigned int *)v15 + 71))
     && sub_1800FC2FE(v14, *((_DWORD *)v15 + 73), v57)
     && sub_1800FC2FE(v14, *((_DWORD *)v15 + 75), v58)) )
  {
    return 1LL;
  }
  else
  {
    return 0LL;
  }
}
