/*
 * XREFs of LfsVerifyLogSpaceAvail
 * Callers:
 *     LfsWriteLogRecordIntoLogPage
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall LfsVerifyLogSpaceAvail(__int64 a1, __int64 a2, int a3, int a4, char a5, _DWORD *a6)
{
  unsigned __int64 v8; // r11
  unsigned int v12; // ecx
  __int64 v13; // rdi
  __int64 v14; // r9
  _DWORD *v15; // r8
  unsigned int v16; // r9d
  unsigned int v17; // edx
  int v18; // r8d
  int v19; // eax
  __int64 v20; // rdi
  __int64 v21; // rbp
  unsigned __int64 v22; // r12
  __int64 v23; // rcx
  int v26; // r8d
  unsigned int v27; // r9d
  __int64 v28; // rbp
  int v29; // ebp
  unsigned int v30; // ecx
  unsigned int i; // eax
  int v32; // eax
  __int64 v33; // rax
  signed __int64 v34; // [rsp+60h] [rbp+8h]
  signed __int64 v35; // [rsp+88h] [rbp+30h]

  v8 = 0LL;
  v12 = 0;
  v13 = *(_QWORD *)(a1 + 400);
  v14 = *(_QWORD *)(a1 + 144);
  *a6 = 0;
  if ( v14 != a1 + 144 )
  {
    if ( (*(_DWORD *)(v14 + 84) & 0xC) == 0 || (*(_DWORD *)(a1 + 44) & *(_DWORD *)(v14 + 40)) == 0 )
    {
      goto LABEL_6;
    }
    v12 = *(_DWORD *)(a1 + 40) - (*(_DWORD *)(a1 + 44) & *(_DWORD *)(v14 + 40));
LABEL_5:
    v13 += v12;
LABEL_6:
    v15 = (_DWORD *)(a1 + 428);
    goto LABEL_7;
  }
  v15 = (_DWORD *)(a1 + 428);
  if ( (*(_DWORD *)(a1 + 428) & 0x10) != 0 )
  {
    v15 = (_DWORD *)(a1 + 428);
    if ( (*(_DWORD *)(a1 + 44) & *(_DWORD *)(a1 + 72)) != 0 )
    {
      v12 = *(_DWORD *)(a1 + 40) - (*(_DWORD *)(a1 + 44) & *(_DWORD *)(a1 + 72));
      goto LABEL_5;
    }
  }
LABEL_7:
  v16 = *(unsigned __int16 *)(a1 + 96);
  v17 = v16 + a3;
  v18 = *v15 & 8;
  if ( v18 )
  {
    if ( v12 && v17 < v12 && v12 - v17 < v16 )
    {
      v17 = v12;
    }
    goto LABEL_12;
  }
  if ( !v12 )
  {
    goto LABEL_40;
  }
  v28 = *(_QWORD *)(a1 + 88);
  if ( v12 != v28 && v17 > v12 )
  {
    v17 += v12;
LABEL_40:
    v29 = 0;
    goto LABEL_41;
  }
  v29 = v28 - v12;
LABEL_41:
  if ( a5 )
  {
    v30 = *(_DWORD *)(a1 + 88);
    for ( i = a3 + v16 + v29; i > v30; i -= v30 )
    {
      ;
    }
    v17 += v30 - i;
  }
LABEL_12:
  if ( a4 )
  {
    if ( !v18 )
    {
      a4 *= 2;
    }
    v19 = 2 * *(unsigned __int16 *)(a1 + 96);
    if ( a4 < 0 )
    {
      a4 -= v19;
    }
    else
    {
      a4 += v19;
    }
  }
  v20 = v13 - *(_QWORD *)(a1 + 384);
  v21 = (int)(v17 + a4);
  if ( qword_1C00A7598 )
  {
    v22 = *(_QWORD *)(a1 + 344);
    if ( (signed __int64)v22 < *(_QWORD *)(a1 + 352) )
    {
      v26 = *(_DWORD *)(a1 + 120);
      v27 = *(_DWORD *)(a1 + 48);
      v34 = (*(_QWORD *)(a1 + 264) << v26 >> ((unsigned __int8)v26 - 3)) & (v27 | 0xFFFFFFFF00000000uLL);
      HIDWORD(v35) = v22 << v26 >> ((unsigned __int8)v26 - 3) >> 32;
      LODWORD(v35) = (v22 << v26 >> ((unsigned __int8)v26 - 3)) & v27;
      if ( v35 == v34 )
      {
        if ( *(_QWORD *)(a1 + 264) >> *(_DWORD *)(a1 + 124) != v22 >> *(_DWORD *)(a1 + 124) )
        {
          v8 = *(_QWORD *)(a1 + 376);
        }
      }
      else if ( v35 >= v34 )
      {
        v8 = v34 + *(_QWORD *)(a1 + 376) - v35;
      }
      else
      {
        v8 = v34 - v35;
      }
      if ( (__int64)(v20 - *(unsigned int *)(a1 + 408) * (v8 >> *(_DWORD *)(a1 + 52))) <= 0 )
      {
        v32 = qword_1C00A7598(*(_QWORD *)(a1 + 24));
        if ( v32 < 0 )
        {
          ++*(_DWORD *)(a1 + 364);
        }
        v33 = *(_QWORD *)(a1 + 352);
        ++*(_DWORD *)(a1 + 360);
        *(_QWORD *)(a1 + 344) = v33;
      }
    }
  }
  if ( v21 > v20 )
  {
    *a6 = -1073741432;
    return 0LL;
  }
  else
  {
    *(_QWORD *)(a1 + 384) += a4;
    *(_QWORD *)(a2 + 40) += a4;
    v23 = 100 * (v20 - v21);
    if ( *(_QWORD *)(a1 + 368) == 65923200LL )
    {
      return (unsigned int)(v23 / 65923200);
    }
    else
    {
      return (unsigned int)(v23 / *(_QWORD *)(a1 + 368));
    }
  }
}
