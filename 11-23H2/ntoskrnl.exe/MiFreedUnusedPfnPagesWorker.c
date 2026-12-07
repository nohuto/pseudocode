/*
 * XREFs of MiFreedUnusedPfnPagesWorker
 * Callers:
 *     MiFreeUnusedPfnPagesDpc
 * Callees:
 *     MiGetNextNonGapPfnPage
 *     MiPfnRangeIsZero
 *     MmIsAddressValidEx
 *     RtlCompareMemoryUlong
 */

__int64 __fastcall MiFreedUnusedPfnPagesWorker(_QWORD *a1)
{
  unsigned __int64 v1; // rdi
  unsigned __int64 v2; // rdx
  __int64 result; // rax
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // r10
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // r12
  _QWORD *NextNonGapPfnPage; // rbx
  SIZE_T v9; // rsi
  SIZE_T v10; // r13
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdx
  _QWORD *v13; // r14
  unsigned __int64 v14; // r14
  void *v15; // r15
  unsigned __int64 *i; // r8
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rcx
  __int64 v19; // [rsp+20h] [rbp-38h]
  unsigned __int64 v20; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v21; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int64 v22; // [rsp+70h] [rbp+18h]
  unsigned __int64 v23; // [rsp+78h] [rbp+20h]

  if ( !*a1 )
  {
    byte_140C6B5E4 = 1;
  }
  v1 = 0LL;
  while ( 1 )
  {
    v2 = v1;
    result = qword_140C65C60 + 1;
    if ( v1 == qword_140C65C60 + 1 )
    {
      return result;
    }
    if ( MmPhysicalMemoryBlock )
    {
      for ( i = (unsigned __int64 *)((char *)MmPhysicalMemoryBlock + 16); ; i += 2 )
      {
        if ( i >= (unsigned __int64 *)((char *)MmPhysicalMemoryBlock + 16 * *(unsigned int *)MmPhysicalMemoryBlock + 16) )
        {
          v1 = v2;
          v4 = qword_140C65C60 - v2;
          goto LABEL_7;
        }
        v17 = *i;
        if ( v2 >= *i )
        {
          v18 = i[1] + v17;
          if ( v2 < v18 )
          {
            v2 = v18;
          }
        }
        else
        {
          v5 = v17 - v2;
          if ( v17 - v2 >= 0x55 )
          {
            v1 = v2;
            result = v2;
            goto LABEL_8;
          }
          v2 = v17 + i[1];
        }
      }
    }
    v4 = qword_140C65C60 - v1;
LABEL_7:
    v5 = v4 + 1;
    result = v2;
    if ( v4 == -1LL )
    {
      return result;
    }
LABEL_8:
    v1 += v5;
    v23 = v1;
    v6 = (((unsigned __int64)(48 * result - 0x21FFFFFFF001LL) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v21 = v6;
    v7 = (((48 * (v5 + v2) - 0x220000000000LL) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v22 = v7;
    if ( v6 < v7 )
    {
      do
      {
        v20 = (__int64)(v7 - v6) >> 3 << 12;
        NextNonGapPfnPage = (_QWORD *)MiGetNextNonGapPfnPage(&v21, &v20, 2, 1, v19);
        if ( !NextNonGapPfnPage )
        {
          break;
        }
        v9 = v20 & 0xFFFFFFFFFFFFF000uLL;
        if ( (v20 & 0xFFFFFFFFFFFFF000uLL) == 0 )
        {
          break;
        }
        do
        {
          if ( *NextNonGapPfnPage || (v10 = RtlCompareMemoryUlong(NextNonGapPfnPage, v9, 0), v10 < 0x1000) )
          {
            v10 = 4096LL;
          }
          else
          {
            v20 = (unsigned __int64)NextNonGapPfnPage;
            v12 = (unsigned __int64)(NextNonGapPfnPage + 0x44000000000LL) / 0x30;
            v13 = (_QWORD *)(48 * v12 - 0x220000000000LL);
            if ( v13 != NextNonGapPfnPage
              && MmIsAddressValidEx(48 * v12 - 0x220000000000LL)
              && RtlCompareMemoryUlong(v13, 0x30uLL, 0) != 48 )
            {
              v20 = (unsigned __int64)(NextNonGapPfnPage + 512);
            }
            v14 = (unsigned __int64)NextNonGapPfnPage + (v10 & 0xFFFFFFFFFFFFF000uLL);
            v15 = (void *)(48 * ((v14 + 0x220000000000LL) / 0x30) - 0x220000000000LL);
            if ( v15 != (void *)v14
              && MmIsAddressValidEx((__int64)v15 + 48)
              && RtlCompareMemoryUlong(v15, 0x30uLL, 0) != 48 )
            {
              v14 -= 4096LL;
            }
            MiPfnRangeIsZero(v20, v14);
          }
          v11 = (v10 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          NextNonGapPfnPage = (_QWORD *)((char *)NextNonGapPfnPage + v11);
          v9 -= v11;
        }
        while ( v9 >= 0x1000 );
        v6 = v21;
        v7 = v22;
        v1 = v23;
      }
      while ( v21 < v22 );
    }
  }
}
