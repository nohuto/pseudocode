/*
 * XREFs of RtlpHpLfhOwnerCompact
 * Callers:
 *     RtlpHpLfhContextCompact
 *     RtlpHpLfhOwnerCompact
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhSubsegmentDecBlockCounts
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 */

void __fastcall RtlpHpLfhOwnerCompact(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rdi
  __int64 *v6; // r15
  __int64 i; // r14
  __int64 v8; // rbp
  __int64 v9; // rsi
  unsigned __int8 v10; // cl
  int v11; // r12d
  __int64 v12; // rdx
  unsigned __int64 v13; // r8
  _WORD *v14; // rcx
  __int64 v15; // rsi
  char v16; // cl
  unsigned int v17; // edi
  int v18; // ebx
  _WORD *j; // rsi
  __int64 *v20; // [rsp+78h] [rbp+10h]
  _RTL_SRWLOCK *SRWLock; // [rsp+88h] [rbp+20h]

  v3 = 0LL;
  if ( (*(_BYTE *)a2 & 1) != 0 && *(_BYTE *)(a2 + 2) )
  {
    v15 = *(unsigned __int8 *)(a2 + 2);
    do
    {
      RtlpHpLfhOwnerCompact(a1, *(_QWORD *)(v3 + *(_QWORD *)(a2 + 96)));
      v3 += 8LL;
      --v15;
    }
    while ( v15 );
  }
  v6 = (__int64 *)(a2 + 24);
  v20 = v6;
  if ( (__int64 *)*v6 != v6 || *(_QWORD *)(a2 + 40) != a2 + 40 )
  {
    SRWLock = (_RTL_SRWLOCK *)(a2 + 16);
    RtlAcquireSRWLockShared((PRTL_SRWLOCK)(a2 + 16));
    for ( i = *v6; (__int64 *)i != v6; i = *(_QWORD *)i )
    {
      v10 = *(_BYTE *)(i + 45);
      v11 = 0;
      if ( v10 > 1u )
      {
        LODWORD(v8) = 1;
        while ( 1 )
        {
          v12 = i + *(unsigned __int16 *)(i + 46);
          v13 = v12 + 2LL * v10;
          v14 = (_WORD *)(v12 + 2LL * (unsigned int)v8);
          if ( *v14 )
          {
            break;
          }
          do
          {
            --v14;
          }
          while ( !*v14 );
          ++v14;
LABEL_28:
          for ( j = (_WORD *)(v12 + 2 * ((unsigned int)v8 + 1LL)); !*j && (unsigned __int64)j < v13; ++j )
          {
            ;
          }
          v8 = ((__int64)v14 - v12) >> 1;
          v9 = j - v14;
          if ( (_DWORD)v8 != -1 )
          {
            if ( (_DWORD)v9 )
            {
              if ( v11 )
              {
                v16 = *(_BYTE *)(i + 44);
                v17 = (_DWORD)v8 << v16;
                v18 = (_DWORD)v9 << v16;
                ((void (__fastcall *)(_QWORD, __int64, _QWORD))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 32)))(
                  *(_QWORD *)a1,
                  i + (unsigned int)((_DWORD)v8 << v16),
                  (unsigned int)((_DWORD)v9 << v16));
                RtlpHpLfhSubsegmentDecBlockCounts(a1, i, v17, v18);
                LODWORD(v8) = v9 + v8;
              }
              else
              {
                if ( (a3 & 1) == 0 )
                {
                  RtlAcquireSRWLockShared((PRTL_SRWLOCK)(a1 + 72));
                }
                v11 = 2;
                RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(i + 24));
              }
            }
            v10 = *(_BYTE *)(i + 45);
            if ( (unsigned int)v8 < v10 )
            {
              continue;
            }
          }
          goto LABEL_6;
        }
        while ( (unsigned __int64)v14 < v13 )
        {
          if ( !*v14 )
          {
            v8 = ((__int64)v14 - v12) >> 1;
            goto LABEL_28;
          }
          ++v14;
        }
LABEL_6:
        v6 = v20;
        if ( v11 )
        {
          RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(i + 24));
          if ( (a3 & 1) == 0 )
          {
            RtlReleaseSRWLockShared((PRTL_SRWLOCK)(a1 + 72));
          }
        }
      }
    }
    RtlReleaseSRWLockShared(SRWLock);
  }
}
