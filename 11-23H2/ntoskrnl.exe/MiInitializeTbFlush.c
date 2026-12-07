/*
 * XREFs of MiInitializeTbFlush
 * Callers:
 *     MiInitializeTbFlushing
 * Callees:
 *     __security_check_cookie
 *     KeFlushTb
 *     memset
 *     MiFlushTbList
 *     MiInsertTbFlushEntry
 *     MiMakeValidPte
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReleasePtes
 *     MiReservePtes
 *     MiWritePteShadow
 */

char __fastcall MiInitializeTbFlush(unsigned __int64 a1)
{
  unsigned __int64 v1; // r12
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rbx
  unsigned __int64 ValidPte; // rdi
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // r13
  unsigned __int64 *v8; // rsi
  unsigned __int64 v9; // rbx
  int v10; // r15d
  int v11; // edi
  __int64 v12; // rbx
  unsigned __int64 v13; // r13
  unsigned __int64 v14; // r14
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // r12
  unsigned __int64 v17; // r10
  unsigned __int64 v18; // r8
  __int64 v19; // rdx
  unsigned __int64 v20; // r9
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // r14
  unsigned __int64 v23; // rsi
  __int64 v24; // rax
  bool v25; // zf
  signed __int32 v27[8]; // [rsp+0h] [rbp-158h] BYREF
  __int64 v28; // [rsp+20h] [rbp-138h]
  unsigned __int64 v29; // [rsp+28h] [rbp-130h]
  unsigned __int64 v30; // [rsp+30h] [rbp-128h]
  unsigned __int64 v31; // [rsp+38h] [rbp-120h]
  __int64 v32; // [rsp+40h] [rbp-118h]
  unsigned __int64 v33; // [rsp+48h] [rbp-110h]
  unsigned __int64 v34; // [rsp+50h] [rbp-108h]
  _QWORD v35[24]; // [rsp+60h] [rbp-F8h] BYREF

  v1 = a1;
  v29 = a1;
  v30 = 0LL;
  v31 = 0LL;
  memset(v35, 0, 0xB8uLL);
  v2 = MiReservePtes((__int64)&qword_140C69A00, v1);
  v34 = v2;
  v3 = v2;
  if ( v2 )
  {
    LODWORD(v35[1]) = 20;
    v35[3] = 0LL;
    ValidPte = MiMakeValidPte(v2, qword_140C697B8, 1);
    v5 = (__int64)(v3 << 25) >> 16;
    v6 = v5;
    if ( v1 )
    {
      v7 = v1;
      v8 = (unsigned __int64 *)v3;
      while ( 1 )
      {
        v9 = ValidPte;
        v10 = 0;
        if ( MiPteInShadowRange((unsigned __int64)v8) )
        {
          if ( MiPteHasShadow() )
          {
            v10 = 1;
            if ( !HIBYTE(word_140C66DBC) )
            {
              v25 = (ValidPte & 1) == 0;
              goto LABEL_34;
            }
          }
          else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
          {
            v25 = (ValidPte & 1) == 0;
LABEL_34:
            if ( !v25 )
            {
              v9 = ValidPte | 0x8000000000000000uLL;
            }
          }
        }
        *v8 = v9;
        if ( v10 )
        {
          MiWritePteShadow((__int64)v8, v9);
        }
        ++v8;
        v6 += 4096LL;
        if ( !--v7 )
        {
          v1 = v29;
          v11 = 0;
          v32 = 0LL;
          v12 = 0LL;
          while ( 1 )
          {
            v28 = 4LL;
            v13 = v1 - v12;
            v14 = 0LL;
            v15 = 0LL;
            v16 = (v1 - v12) >> 1;
            do
            {
              v33 = __rdtsc();
              _InterlockedOr(v27, 0);
              if ( v12 )
              {
                MiInsertTbFlushEntry((__int64)v35, v5, v12, 0);
                MiFlushTbList((__int64)v35);
              }
              else
              {
                KeFlushTb(0, 2);
              }
              _InterlockedOr(v27, 0);
              v14 += __rdtsc() - v33;
              v17 = __rdtsc();
              _InterlockedOr(v27, 0);
              if ( v16 )
              {
                v18 = v5 + (v12 << 12);
                v19 = (v13 << 12) + v18 - 4096;
                v20 = v16;
                do
                {
                  v18 += 4096LL;
                  v19 -= 4096LL;
                  --v20;
                }
                while ( v20 );
              }
              _InterlockedOr(v27, 0);
              v21 = __rdtsc();
              v15 += (((unsigned __int64)HIDWORD(v21) << 32) | (unsigned int)v21) - v17;
              --v28;
            }
            while ( v28 );
            v1 = v29;
            v22 = v14 >> 2;
            v23 = v15 >> 2;
            if ( v12 )
            {
              if ( v23 + v22 < v30 + v31 )
              {
                v11 = 0;
              }
              else
              {
                v24 = v12 - 1;
                if ( v11 )
                {
                  v24 = v32;
                }
                ++v11;
                v32 = v24;
                if ( v11 == 3 )
                {
                  qword_140C65C50 = v24;
                  goto LABEL_23;
                }
              }
            }
            else
            {
              v30 = v22;
              v31 = v23;
            }
            if ( ++v12 >= v29 )
            {
              goto LABEL_28;
            }
          }
        }
      }
    }
    v12 = 0LL;
LABEL_28:
    qword_140C65C50 = v12;
LABEL_23:
    LOBYTE(v2) = MiReleasePtes((__int64)&qword_140C69A00, v34, v1);
  }
  return v2;
}
