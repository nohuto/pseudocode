/*
 * XREFs of IntPartCreate
 * Callers:
 *     KiIntPartInit
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IntpAllocateProcessorContext
 *     IntPartCriticalFailure
 *     IntpAssignProcessorsToPartitions
 *     IntpInitClassContext
 */

__int64 __fastcall IntPartCreate(unsigned __int16 a1, char a2, __int64 a3)
{
  char *v4; // r14
  int v5; // edi
  _BYTE *v6; // rax
  unsigned __int8 v7; // si
  _QWORD *inited; // rbx
  unsigned int v9; // r15d
  unsigned __int8 v10; // bp
  unsigned int j; // r8d
  unsigned int v12; // eax
  unsigned int v13; // eax
  _WORD *Pool2; // rax
  _WORD *v15; // rsi
  unsigned __int8 v16; // al
  _BYTE *v17; // rcx
  unsigned __int8 v18; // r12
  unsigned int k; // ebp
  _QWORD *v20; // r13
  __int64 result; // rax
  unsigned int v22; // r8d
  unsigned int v23; // r10d
  unsigned int v24; // eax
  unsigned __int8 *v25; // rcx
  unsigned int v26; // edx
  __int64 v27; // r10
  __int64 v28; // r9
  _BYTE *v29; // rax
  __int64 i; // r8
  __int64 v31; // rcx
  unsigned __int8 v32; // [rsp+60h] [rbp+8h] BYREF
  char v33; // [rsp+61h] [rbp+9h]
  unsigned int v34; // [rsp+70h] [rbp+18h] BYREF
  int v35; // [rsp+74h] [rbp+1Ch]
  PVOID P; // [rsp+78h] [rbp+20h]

  v35 = HIDWORD(a3);
  v33 = HIBYTE(a1);
  v34 = 0;
  v32 = 0;
  v4 = 0LL;
  v5 = 0;
  v6 = IntpAllocateProcessorContext(a1, &v32);
  P = v6;
  if ( !v6 )
  {
    v5 = -1073741670;
LABEL_28:
    ExFreePoolWithTag(v4, 'PIeK');
    v4 = 0LL;
    goto LABEL_24;
  }
  if ( (a2 & 1) != 0 || v32 <= 0x10u )
  {
    v7 = 1;
  }
  else
  {
    v7 = 4;
    if ( v32 <= 0x20u )
    {
      v7 = 2;
    }
  }
  inited = IntpInitClassContext(v6, v32, &v34);
  if ( !inited )
  {
    goto LABEL_26;
  }
  v9 = v34;
  if ( v34 != 1 )
  {
    while ( 1 )
    {
      v22 = 255;
      v23 = -1;
      v24 = 0;
      if ( v9 )
      {
        v25 = (unsigned __int8 *)inited + 1;
        do
        {
          v26 = *v25;
          if ( (_BYTE)v26 && v26 <= v23 )
          {
            v22 = v24;
            v23 = *v25;
          }
          ++v24;
          v25 += 24;
        }
        while ( v24 < v9 );
      }
      v27 = 3LL * v22;
      if ( v7 <= BYTE1(inited[3 * v22]) )
      {
        break;
      }
      if ( v22 == v9 - 1 || (v28 = v22 + 1, (unsigned int)v28 >= v9) )
      {
LABEL_44:
        LODWORD(v28) = -1;
      }
      else
      {
        v29 = (char *)&inited[3 * v28] + 1;
        while ( !*v29 )
        {
          LODWORD(v28) = v28 + 1;
          v29 += 24;
          if ( (unsigned int)v28 >= v9 )
          {
            goto LABEL_44;
          }
        }
      }
      if ( v22 )
      {
        for ( i = v22 - 1; !BYTE1(inited[3 * i]); i = (unsigned int)(i - 1) )
        {
          if ( !(_DWORD)i )
          {
            goto LABEL_51;
          }
        }
      }
      else
      {
LABEL_51:
        LODWORD(i) = -1;
      }
      if ( (_DWORD)v28 == -1 )
      {
        if ( (_DWORD)i == -1 )
        {
          break;
        }
      }
      else
      {
        if ( (_DWORD)i != -1 && BYTE1(inited[3 * (unsigned int)i]) <= BYTE1(inited[3 * (unsigned int)v28]) )
        {
          LODWORD(v28) = i;
        }
        LODWORD(i) = v28;
      }
      v31 = 3LL * (unsigned int)i;
      inited[v31 + 1] |= inited[v27 + 1];
      BYTE1(inited[v31]) += BYTE1(inited[v27]);
      inited[v27 + 1] = 0LL;
      BYTE1(inited[v27]) = 0;
    }
  }
  v10 = 0;
  for ( j = 0; j < v9; ++j )
  {
    v12 = BYTE1(inited[3 * j]);
    if ( (_BYTE)v12 )
    {
      v13 = v12 / v7;
      LOBYTE(inited[3 * j + 2]) = v13;
      if ( !(_BYTE)v13 )
      {
        IntPartCriticalFailure(0x1002uLL, LOBYTE(inited[3 * j]));
      }
      v10 += v13;
    }
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 16LL * v10 + 8, 'PIeK');
  v15 = Pool2;
  v4 = (char *)Pool2;
  if ( !Pool2 || (*Pool2 = 0, *((_BYTE *)Pool2 + 2) = v10, v16 = 0, !v10) )
  {
    if ( v15 )
    {
      goto LABEL_16;
    }
LABEL_26:
    v5 = -1073741670;
    goto LABEL_21;
  }
  v17 = v4 + 8;
  do
  {
    *v17 = v16++;
    v17 += 16;
  }
  while ( v16 < v10 );
LABEL_16:
  v18 = 0;
  for ( k = 0; k < v9; ++k )
  {
    v20 = &inited[3 * k];
    if ( *((_BYTE *)v20 + 1) )
    {
      v5 = IntpAssignProcessorsToPartitions((__int64)&inited[3 * k], (ULONG_PTR)&v15[8 * v18 + 4], *((_BYTE *)v20 + 16));
      if ( v5 < 0 )
      {
        break;
      }
      v18 += *((_BYTE *)v20 + 16);
    }
  }
LABEL_21:
  ExFreePoolWithTag(P, 'PIeK');
  if ( inited )
  {
    ExFreePoolWithTag(inited, 'PIeK');
  }
  if ( v5 < 0 )
  {
    goto LABEL_28;
  }
LABEL_24:
  result = (unsigned int)v5;
  KiInterruptPartitions = (__int64)v4;
  return result;
}
