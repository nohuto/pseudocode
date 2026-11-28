/*
 * XREFs of WppTraceCallback @ 0x1C00395A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0015580 (memmove.c)
 *     memset @ 0x1C0015880 (memset.c)
 *     HidClassWppEnableCallback @ 0x1C001B1F4 (HidClassWppEnableCallback.c)
 */

__int64 __fastcall WppTraceCallback(
        unsigned __int8 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        __int64 a5,
        unsigned int *a6)
{
  unsigned int *v6; // r13
  unsigned int v7; // ebx
  __int64 v10; // rdi
  _DWORD *v11; // rcx
  int *v12; // r14
  __int64 v13; // rdx
  bool v14; // zf
  unsigned int v15; // eax
  __int64 v16; // rbp
  unsigned int v17; // edi
  __int64 v18; // rax
  const void **v19; // r15
  unsigned int v20; // r14d
  unsigned int v21; // r12d
  _WORD *v22; // rcx
  _DWORD *v23; // rsi
  __int64 v24; // rcx
  __int128 v25; // xmm0
  int v27; // [rsp+70h] [rbp+8h] BYREF

  v6 = a6;
  v7 = 0;
  *a6 = 0;
  if ( a1 > 5u )
  {
    if ( a1 == 6 || a1 == 7 )
      return v7;
    if ( a1 == 8 )
    {
      v16 = a5;
      v17 = 0;
      v18 = a5;
      v19 = *(const void ***)(a5 + 32);
      do
      {
        v18 = *(_QWORD *)(v18 + 16);
        ++v17;
      }
      while ( v18 );
      if ( v17 <= 0x3F )
      {
        v20 = 32 * v17 + 24;
        if ( v19 )
        {
          v21 = 32 * v17 + 24;
          v20 += *(unsigned __int16 *)v19 + 2;
        }
        else
        {
          v21 = 0;
        }
        if ( v20 > a3 )
        {
          v7 = -1073741789;
          if ( a3 >= 4 )
          {
            *a4 = v20;
            *v6 = 4;
          }
        }
        else
        {
          memset(a4, 0, a3);
          *a4 = v20;
          a4[2] = v21;
          a4[4] = v17;
          if ( v19 )
          {
            v22 = (_WORD *)((char *)a4 + v21);
            *v22 = *(_WORD *)v19;
            memmove(v22 + 1, v19[1], *(unsigned __int16 *)v19);
          }
          if ( v17 )
          {
            v23 = a4 + 10;
            v24 = v17;
            do
            {
              v25 = *(_OWORD *)*(_QWORD *)(v16 + 8);
              *v23 = 528384;
              v23 += 8;
              *((_OWORD *)v23 - 3) = v25;
              *(_BYTE *)(v16 + 41) = 0;
              *(_DWORD *)(v16 + 44) = 0;
              v16 = *(_QWORD *)(v16 + 16);
              --v24;
            }
            while ( v24 );
          }
          *v6 = v20;
        }
        return v7;
      }
      return (unsigned int)-1073741811;
    }
    return (unsigned int)-1073741808;
  }
  if ( a1 != 5 && (!a1 || a1 != 4) )
    return (unsigned int)-1073741808;
  v10 = a5;
  v27 = 0;
  LODWORD(a6) = 0;
  if ( !a5 )
    return (unsigned int)-1073741163;
  if ( a3 < 0x30 )
    return (unsigned int)-1073741811;
  do
  {
    v11 = *(_DWORD **)(v10 + 8);
    if ( *v11 == a4[6] && v11[1] == a4[7] && v11[2] == a4[8] && v11[3] == a4[9] )
      break;
    v10 = *(_QWORD *)(v10 + 16);
  }
  while ( v10 );
  if ( !v10 )
    return (unsigned int)-1073741163;
  if ( a1 == 5 )
  {
    v12 = (int *)(v10 + 44);
    *(_BYTE *)(v10 + 41) = 0;
    *(_DWORD *)(v10 + 44) = 0;
    LODWORD(v13) = 0;
    *(_QWORD *)(v10 + 24) = 0LL;
  }
  else
  {
    v14 = WPPTraceSuite == 2;
    v13 = *((_QWORD *)a4 + 1);
    *(_QWORD *)(v10 + 24) = v13;
    if ( v14 )
    {
      if ( !(unsigned int)((__int64 (__fastcall *)(__int64, int *, __int64, unsigned int **, unsigned int *))pfnWppQueryTraceInformation)(
                            3LL,
                            &v27,
                            4LL,
                            &a6,
                            a4) )
        *(_BYTE *)(v10 + 41) = v27;
      v12 = (int *)(v10 + 44);
      v15 = ((__int64 (__fastcall *)(__int64, __int64, __int64, unsigned int **, unsigned int *))pfnWppQueryTraceInformation)(
              2LL,
              v10 + 44,
              4LL,
              &a6,
              a4);
      v13 = *(_QWORD *)(v10 + 24);
      v7 = v15;
    }
    else
    {
      v12 = (int *)(v10 + 44);
      *(_DWORD *)(v10 + 44) = HIDWORD(v13);
      *(_BYTE *)(v10 + 41) = BYTE2(v13);
    }
  }
  HidClassWppEnableCallback(*(_QWORD *)(v10 + 8), v13, a1 != 5, *v12);
  return v7;
}
