/*
 * XREFs of MiPurgeImageSection
 * Callers:
 *     MiCheckControlArea
 * Callees:
 *     KeYieldProcessorEx
 *     MI_READ_PTE_LOCK_FREE
 *     MiCapturePageFileInfoInline
 *     MiChargeCommit
 *     MiDecrementShareCount
 *     MiDereferenceControlAreaPfnList
 *     MiInsertPageInFreeOrZeroedList
 *     MiInvalidateCollidedIos
 *     MiLockLeafPage
 *     MiLockProtoPoolPageForce
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReleasePageFileInfo
 *     MiReleasePageFileSpace
 *     MiSwizzleInvalidPte
 *     MiUnlinkPageFromListEx
 *     MiUnlockProtoPoolPage
 *     MiWritePteShadow
 */

void __fastcall MiPurgeImageSection(__int64 a1)
{
  __int64 v1; // r13
  __int64 v2; // rdx
  __int64 v3; // rsi
  __int64 v4; // r15
  __int64 v5; // rdx
  __int64 v6; // rbp
  __int64 v7; // r9
  __int64 v8; // rdi
  unsigned int v9; // r8d
  ULONG_PTR v10; // r12
  __int64 v11; // r13
  ULONG_PTR v12; // r14
  __int64 v13; // rax
  __int64 v14; // r8
  unsigned __int64 v15; // rbx
  _DWORD *v16; // r15
  __int64 v17; // rax
  unsigned __int64 v18; // rsi
  __int64 v19; // rcx
  unsigned __int64 v20; // rbx
  int v21; // r15d
  int v22; // edx
  bool v23; // zf
  ULONG_PTR v24; // rbx
  int v25; // [rsp+20h] [rbp-78h] BYREF
  __int64 v26; // [rsp+28h] [rbp-70h]
  __int64 v27; // [rsp+30h] [rbp-68h]
  __int64 v28; // [rsp+38h] [rbp-60h]
  __int64 v29; // [rsp+40h] [rbp-58h]
  ULONG_PTR v30; // [rsp+48h] [rbp-50h]
  unsigned __int8 v32; // [rsp+A8h] [rbp+10h] BYREF
  unsigned int v33; // [rsp+B0h] [rbp+18h]
  unsigned int v34; // [rsp+B8h] [rbp+20h]

  v1 = a1 + 128;
  v2 = *(_WORD *)(a1 + 60) & 0x3FF;
  v32 = 17;
  v3 = a1;
  v27 = 0LL;
  v4 = *(_QWORD *)(qword_140C67488 + 8 * v2);
  v26 = v4;
  while ( 1 )
  {
    v28 = v1;
    if ( !v1 )
    {
      break;
    }
    if ( (*(_WORD *)(v1 + 34) & 2) == 0 )
    {
      goto LABEL_4;
    }
    v6 = MiSwizzleInvalidPte(16LL * (*(_WORD *)(v1 + 32) & 0x3E));
    v8 = v6;
    v34 = 0;
    v33 = 0;
    if ( *(_DWORD *)(v1 + 36) )
    {
      v8 = MiSwizzleInvalidPte(16 * (v5 | (v1 << 12) | 0x40));
      v34 = (*(_DWORD *)(v1 + 40) << 9) | (v9 >> 4);
    }
    v10 = *(_QWORD *)(v1 + 8);
    v30 = v10 + 8LL * *(unsigned int *)(v1 + 44);
    if ( v10 < v30 )
    {
      v11 = v27;
      while ( 1 )
      {
        if ( (v10 & 0xFFF) == 0 || !v11 )
        {
          if ( v11 )
          {
            MiUnlockProtoPoolPage(v11, v32);
          }
          v11 = MiLockProtoPoolPageForce(v10, &v32);
        }
        v12 = MiLockLeafPage((__int64 *)v10, 0);
        v13 = MI_READ_PTE_LOCK_FREE(v10);
        v15 = v13;
        if ( !v13 )
        {
LABEL_20:
          v27 = v11;
          v7 = v11;
          v1 = v28;
          break;
        }
        if ( v12 )
        {
          v16 = (_DWORD *)(v12 + 16);
          if ( (*(_BYTE *)(v12 + 34) & 0x10) != 0 || (*v16 & 0x400LL) == 0 )
          {
            if ( (*v16 & 0x400LL) != 0 )
            {
              MiDereferenceControlAreaPfnList(v3, 0LL, v14, 2);
            }
            v17 = *(_QWORD *)(v12 + 40) & 0xFFFFFFFFFFLL;
            v27 = 0LL;
            v18 = 0LL;
            v29 = v17;
            if ( *(_WORD *)(v12 + 32) )
            {
              *(_QWORD *)(v12 + 24) |= 0x4000000000000000uLL;
              if ( (*(_BYTE *)(v12 + 34) & 0x20) != 0 )
              {
                v19 = *(_QWORD *)v12 - 32LL;
                if ( *(_QWORD *)(v19 + 16) == v19 + 16 )
                {
                  v19 = 0LL;
                }
                v27 = v19;
              }
              if ( (*v16 & 0x400LL) == 0 )
              {
                MiChargeCommit(v26, 1uLL, 4);
              }
            }
            else
            {
              MiUnlinkPageFromListEx(v12, 0);
              if ( (*v16 & 0x400LL) == 0 )
              {
                v18 = MiCapturePageFileInfoInline((unsigned __int64 *)(v12 + 16), 0, 1);
              }
              if ( qword_140C65C00 )
              {
                if ( (v15 & 0x10) != 0 )
                {
                  v15 &= ~0x10uLL;
                }
                else
                {
                  v15 &= ~qword_140C65C00;
                }
              }
              MiInsertPageInFreeOrZeroedList((v15 >> 12) & 0xFFFFFFFFFFLL, 2);
            }
            v20 = v8;
            v21 = 0;
            if ( MiPteInShadowRange(v10) )
            {
              if ( MiPteHasShadow() )
              {
                v21 = v22 + 1;
                if ( HIBYTE(word_140C66DBC) == (_BYTE)v22 )
                {
                  v23 = ((unsigned __int8)v8 & (unsigned __int8)v21) == 0;
LABEL_49:
                  if ( !v23 )
                  {
                    v20 = v8 | 0x8000000000000000uLL;
                  }
                }
              }
              else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
              {
                v23 = (v8 & 1) == 0;
                goto LABEL_49;
              }
            }
            *(_QWORD *)v10 = v20;
            if ( v21 )
            {
              MiWritePteShadow(v10);
            }
            _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            if ( v27 )
            {
              MiInvalidateCollidedIos(v27);
            }
            v24 = 48 * v29 - 0x220000000000LL;
            v25 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v24 + 24), 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx(&v25);
              }
              while ( *(__int64 *)(v24 + 24) < 0 );
            }
            MiDecrementShareCount(v24);
            _InterlockedAnd64((volatile signed __int64 *)(v24 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            v4 = v26;
            if ( v18 )
            {
              MiReleasePageFileInfo(v26, v18, 1);
            }
            v3 = a1;
            goto LABEL_17;
          }
          _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v4 = v26;
        }
        else if ( (v13 & 0x400) == 0 && v13 != MiSwizzleInvalidPte(768LL) )
        {
          MiReleasePageFileSpace(v4, v15, 1);
          *(_QWORD *)v10 = v8;
        }
LABEL_17:
        v10 += 8LL;
        v33 += 4096;
        if ( v33 >= v34 )
        {
          v8 = v6;
        }
        if ( v10 >= v30 )
        {
          goto LABEL_20;
        }
      }
    }
    if ( v7 )
    {
      MiUnlockProtoPoolPage(v7, v32);
      v27 = 0LL;
    }
LABEL_4:
    v1 = *(_QWORD *)(v1 + 16);
  }
}
