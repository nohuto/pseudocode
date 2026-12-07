/*
 * XREFs of MiReleaseSmallPteMappings
 * Callers:
 *     MiEmptyPteBins
 *     MiInsertCachedPte
 * Callees:
 *     __security_check_cookie
 *     KeBugCheckEx
 *     memset
 *     MiFlushTbList
 *     MiFlushTbListEarly
 *     MiInsertTbFlushEntry
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReturnSystemPtes
 *     MiTbFlushTimeStampMayNeedFlush
 *     MiWritePteShadow
 *     RtlInterlockedSetClearRunEx
 */

unsigned __int64 __fastcall MiReleaseSmallPteMappings(__int64 a1, int a2, unsigned int a3, int a4)
{
  __int64 v6; // rbp
  unsigned __int64 v8; // r8
  ULONG_PTR v9; // r13
  unsigned int v10; // r11d
  int v11; // ebx
  unsigned int v12; // ecx
  unsigned __int64 v13; // r12
  ULONG_PTR v14; // rbx
  ULONG_PTR BugCheckParameter4; // r14
  int v16; // ebx
  __int64 v17; // r9
  unsigned __int64 v18; // rdi
  ULONG_PTR v19; // rsi
  __int64 v20; // rcx
  unsigned __int64 v21; // rdi
  __int64 v22; // rcx
  unsigned __int64 v23; // r9
  __int64 v24; // rcx
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // r15
  ULONG_PTR v27; // rbp
  unsigned __int64 v28; // rbx
  unsigned __int64 v29; // rdx
  volatile signed __int32 *v30; // r9
  unsigned int v31; // eax
  unsigned __int64 v32; // rbx
  unsigned __int64 v33; // rbp
  __int64 v34; // r12
  unsigned __int64 v35; // r15
  _QWORD *v36; // rdi
  unsigned __int64 v37; // rsi
  __int64 v38; // rcx
  __int64 v39; // r10
  _QWORD *v40; // r8
  _QWORD *v41; // rdx
  _QWORD *v42; // r8
  bool v43; // zf
  __int64 v45; // rcx
  __int64 v46; // r10
  _QWORD *v47; // r8
  _QWORD *v48; // rdx
  _QWORD *v49; // r8
  bool v50; // zf
  unsigned __int64 v51; // rcx
  unsigned __int64 v52; // r8
  unsigned __int64 v53; // rcx
  unsigned __int64 v54; // r9
  unsigned __int64 v55; // rcx
  bool MayNeedFlush; // al
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v58; // rax
  __int64 v59; // rdx
  struct _LIST_ENTRY *v60; // rax
  __int64 v61; // rax
  __int64 v62; // r8
  struct _LIST_ENTRY *v63; // r8
  __int64 v64; // rax
  __int16 v65; // r8
  struct _LIST_ENTRY *v66; // rax
  __int64 v67; // r8
  __int64 v68; // rax
  signed __int32 v69[8]; // [rsp+0h] [rbp-178h] BYREF
  int v70; // [rsp+30h] [rbp-148h]
  unsigned __int64 v71; // [rsp+38h] [rbp-140h]
  int v72; // [rsp+40h] [rbp-138h]
  int v73; // [rsp+44h] [rbp-134h]
  _QWORD *v74; // [rsp+48h] [rbp-130h]
  unsigned __int64 v75; // [rsp+50h] [rbp-128h]
  unsigned __int64 v76; // [rsp+58h] [rbp-120h]
  ULONG_PTR v77; // [rsp+60h] [rbp-118h]
  _QWORD v78[24]; // [rsp+70h] [rbp-108h] BYREF

  v74 = (_QWORD *)a1;
  v6 = a1;
  memset(v78, 0, 0xB8uLL);
  v71 = 0LL;
  v8 = 0LL;
  v70 = 0;
  v9 = 0LL;
  v10 = 0;
  if ( a4 )
  {
    LODWORD(v78[1]) = 20;
    v78[3] = 0LL;
    _InterlockedOr(v69, 0);
    v73 = KiTbFlushTimeStamp;
  }
  else
  {
    v10 = 1;
    v70 = 1;
    v73 = 0;
  }
  v11 = 0;
  v12 = 16;
  if ( (*(_DWORD *)(v6 + 24) & 1) == 0 )
  {
    v11 = a2;
    v12 = 1;
  }
  v72 = v11;
  v13 = v12;
  v14 = a3 / v12;
  v77 = v14;
  v76 = v12;
  while ( 2 )
  {
    BugCheckParameter4 = v14;
    v16 = v72;
LABEL_7:
    v17 = *(_QWORD *)(v6 + 16);
    v18 = *(_QWORD *)(v17 + 8 * BugCheckParameter4 * v13);
    v19 = v17 + 8 * BugCheckParameter4 * v13;
    if ( v19 >= 0xFFFFF6FB7DBED000uLL
      && v19 <= 0xFFFFF6FB7DBED7F8uLL
      && (MiFlags & 0x600000) != 0
      && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
      && (v18 & 1) != 0
      && ((v18 & 0x20) == 0 || (v18 & 0x42) == 0) )
    {
      Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
      if ( Flink )
      {
        v58 = *((_QWORD *)&Flink->Flink + ((v19 >> 3) & 0x1FF));
        v59 = v18 | 0x20;
        if ( (v58 & 0x20) == 0 )
        {
          v59 = *(_QWORD *)(v17 + 8 * BugCheckParameter4 * v13);
        }
        v18 = v59;
        if ( (v58 & 0x42) != 0 )
        {
          v18 = v59 | 0x42;
        }
      }
    }
    if ( (v18 & 0xF000) == 0x1000 )
    {
      v20 = 1LL;
    }
    else
    {
      v51 = *(_QWORD *)(v19 + 8);
      v52 = v19 + 8;
      if ( v19 + 8 >= 0xFFFFF6FB7DBED000uLL
        && v52 <= 0xFFFFF6FB7DBED7F8uLL
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
        && (v51 & 1) != 0
        && ((v51 & 0x20) == 0 || (v51 & 0x42) == 0) )
      {
        v60 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
        if ( v60 )
        {
          v61 = *((_QWORD *)&v60->Flink + ((v52 >> 3) & 0x1FF));
          v62 = v51 | 0x20;
          if ( (v61 & 0x20) == 0 )
          {
            v62 = *(_QWORD *)(v19 + 8);
          }
          v51 = v62;
          if ( (v61 & 0x42) != 0 )
          {
            v51 = v62 | 0x42;
          }
        }
      }
      if ( qword_140C65C00 && (v51 & 0x10) == 0 )
      {
        v51 &= ~qword_140C65C00;
      }
      v8 = v71;
      v20 = HIDWORD(v51);
    }
    v9 += v20;
    if ( qword_140C65C00 && (v18 & 0x10) == 0 )
    {
      v18 &= ~qword_140C65C00;
    }
    v21 = HIDWORD(v18);
    v75 = v21;
    if ( (_DWORD)v21 )
    {
      v22 = *(_QWORD *)(v17 + 8 * v21);
      v23 = v17 + 8 * v21;
      if ( v23 >= 0xFFFFF6FB7DBED000uLL
        && v23 <= 0xFFFFF6FB7DBED7F8uLL
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
        && (v22 & 1) != 0
        && ((v22 & 0x20) == 0 || (v22 & 0x42) == 0) )
      {
        v63 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
        if ( v63 )
        {
          v64 = *((_QWORD *)&v63->Flink + ((v23 >> 3) & 0x1FF));
          v65 = v22 | 0x20;
          if ( (v64 & 0x20) == 0 )
          {
            v65 = v22;
          }
          LOWORD(v22) = v65;
          v8 = v71;
          if ( (v64 & 0x42) != 0 )
          {
            LOWORD(v22) = v22 | 0x42;
          }
        }
        else
        {
          v8 = v71;
        }
      }
      if ( (v22 & 0xF000) == 0x1000 )
      {
        v24 = 1LL;
      }
      else
      {
        v53 = *(_QWORD *)(v23 + 8);
        v54 = v23 + 8;
        if ( v54 >= 0xFFFFF6FB7DBED000uLL
          && v54 <= 0xFFFFF6FB7DBED7F8uLL
          && (MiFlags & 0x600000) != 0
          && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
          && (v53 & 1) != 0
          && ((v53 & 0x20) == 0 || (v53 & 0x42) == 0) )
        {
          v66 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
          if ( v66 )
          {
            v67 = v53 | 0x20;
            v68 = *((_QWORD *)&v66->Flink + ((v54 >> 3) & 0x1FF));
            if ( (v68 & 0x20) == 0 )
            {
              v67 = v53;
            }
            v53 = v67;
            v8 = v71;
            if ( (v68 & 0x42) != 0 )
            {
              v53 |= 0x42uLL;
            }
          }
        }
        if ( qword_140C65C00 && (v53 & 0x10) == 0 )
        {
          v53 &= ~qword_140C65C00;
        }
        v24 = HIDWORD(v53);
      }
      v25 = v21 + v24;
      if ( v13 != 1 )
      {
        v25 /= v13;
      }
      if ( v25 == BugCheckParameter4 )
      {
        if ( (_DWORD)v13 == 1 )
        {
          goto LABEL_63;
        }
LABEL_55:
        LODWORD(v21) = (unsigned int)v21 / (unsigned int)v13;
        goto LABEL_63;
      }
    }
    if ( v13 == 1 )
    {
      v26 = v9;
    }
    else
    {
      v26 = v9 / v13;
    }
    if ( !v16 )
    {
      if ( BugCheckParameter4 >= *(_QWORD *)v6 )
      {
        goto LABEL_90;
      }
      if ( v26 > 1 )
      {
        if ( *(_QWORD *)v6 - BugCheckParameter4 < v26 )
        {
          goto LABEL_90;
        }
        v45 = *(_QWORD *)(v6 + 8);
        v46 = *(_QWORD *)(v45 + 8 * (BugCheckParameter4 >> 6));
        v47 = (_QWORD *)(v45 + 8 * (BugCheckParameter4 >> 6));
        v48 = (_QWORD *)(v45 + 8 * ((v26 + BugCheckParameter4 - 1) >> 6));
        if ( v47 == v48 )
        {
          v50 = ((0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v26) << BugCheckParameter4) & v46) == 0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v26) << BugCheckParameter4;
        }
        else
        {
          if ( ((-1LL << BugCheckParameter4) & v46) != -1LL << BugCheckParameter4 )
          {
            goto LABEL_90;
          }
          v49 = v47 + 1;
          if ( v49 != v48 )
          {
            while ( *v49 == -1LL )
            {
              if ( ++v49 == v48 )
              {
                goto LABEL_75;
              }
            }
LABEL_90:
            KeBugCheckEx(0xDAu, 0x504uLL, v19, v9, BugCheckParameter4);
          }
LABEL_75:
          v50 = (*v49 & (0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v26 + (unsigned __int8)BugCheckParameter4 - 1))) == 0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v26 + (unsigned __int8)BugCheckParameter4 - 1);
        }
        if ( !v50 )
        {
          goto LABEL_90;
        }
      }
      else if ( v26 != 1
             || !_bittest64(
                   (const signed __int64 *)(*(_QWORD *)(v6 + 8) + 8 * (BugCheckParameter4 >> 6)),
                   BugCheckParameter4 & 0x3F) )
      {
        goto LABEL_90;
      }
    }
    if ( v10 )
    {
      if ( !v9 )
      {
        goto LABEL_36;
      }
      v27 = v9;
      while ( 1 )
      {
        v28 = ZeroPte;
        if ( MiPteInShadowRange(v19) )
        {
          if ( MiPteHasShadow() )
          {
            if ( !HIBYTE(word_140C66DBC) && (ZeroPte & 1) != 0 )
            {
              v28 = ZeroPte | 0x8000000000000000uLL;
            }
            *(_QWORD *)v19 = v28;
            MiWritePteShadow(v19, v28);
            goto LABEL_34;
          }
          if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
            && (ZeroPte & 1) != 0 )
          {
            v28 = ZeroPte | 0x8000000000000000uLL;
          }
        }
        *(_QWORD *)v19 = v28;
LABEL_34:
        v19 += 8LL;
        if ( !--v27 )
        {
          LODWORD(v21) = v75;
          v6 = (__int64)v74;
          v16 = v72;
LABEL_36:
          if ( v16 )
          {
            MiReturnSystemPtes(v6, v16, BugCheckParameter4, (((_DWORD)v9 + 511) & 0xFFFFFE00) / (unsigned int)v13, 0);
          }
          else
          {
            v29 = v26;
            v30 = (volatile signed __int32 *)(*(_QWORD *)(v6 + 8) + 4 * (BugCheckParameter4 >> 5));
            if ( (BugCheckParameter4 & 0x1F) + v26 > 0x20 )
            {
              if ( (BugCheckParameter4 & 0x1F) != 0 )
              {
                _InterlockedAnd(v30, ~(((1 << (32 - (BugCheckParameter4 & 0x1F))) - 1) << (BugCheckParameter4 & 0x1F)));
                v29 = v26 - (32 - (unsigned int)(BugCheckParameter4 & 0x1F));
                ++v30;
              }
              if ( v29 >= 0x20 )
              {
                v55 = v29 >> 5;
                v29 += -32LL * (v29 >> 5);
                do
                {
                  *v30++ = 0;
                  --v55;
                }
                while ( v55 );
              }
              if ( v29 )
              {
                v31 = -1 << v29;
LABEL_40:
                _InterlockedAnd(v30, v31);
              }
            }
            else
            {
              if ( v26 != 32 )
              {
                v31 = ~(((1 << v26) - 1) << (BugCheckParameter4 & 0x1F));
                goto LABEL_40;
              }
              *v30 = 0;
            }
            if ( *(_QWORD *)(v6 + 80) > 0x40000uLL )
            {
              v32 = 32LL;
              v43 = (*(_DWORD *)(v6 + 24) & 1) == 0;
              v33 = 0LL;
              if ( v43 )
              {
                v32 = 512LL;
              }
              v34 = BugCheckParameter4 & ~(v32 - 1);
              v35 = (~(v32 - 1) & (v32 + v26 + BugCheckParameter4 - 1)) - v34;
              if ( v35 )
              {
                v36 = v74;
                while ( 1 )
                {
                  v37 = v34 + v33;
                  if ( v34 + v33 < *v36 && *v36 - v37 >= v32 )
                  {
                    v38 = v36[1];
                    v39 = *(_QWORD *)(v38 + 8 * (v37 >> 6));
                    v40 = (_QWORD *)(v38 + 8 * (v37 >> 6));
                    v41 = (_QWORD *)(v38 + 8 * ((v32 + v37 - 1) >> 6));
                    if ( v40 == v41 )
                    {
                      v43 = (v39 & (0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v32) << v37)) == 0;
LABEL_57:
                      if ( v43 && (unsigned int)RtlInterlockedSetClearRunEx((__int64)v36, v34 + v33, v32) )
                      {
                        MiReturnSystemPtes((__int64)v36, 0, v34 + v33, v32, 1);
                      }
                      goto LABEL_58;
                    }
                    if ( (v39 & (-1LL << v37)) == 0 )
                    {
                      v42 = v40 + 1;
                      if ( v42 != v41 )
                      {
                        while ( !*v42 )
                        {
                          if ( ++v42 == v41 )
                          {
                            goto LABEL_53;
                          }
                        }
                        goto LABEL_58;
                      }
LABEL_53:
                      v43 = ((0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v32 + (unsigned __int8)v37 - 1)) & *v42) == 0;
                      goto LABEL_57;
                    }
                  }
LABEL_58:
                  v33 += v32;
                  if ( v33 >= v35 )
                  {
                    LODWORD(v21) = v75;
                    break;
                  }
                }
              }
              v16 = v72;
              v6 = (__int64)v74;
              v13 = v76;
            }
          }
          v8 = v9 + v71;
          v71 += v9;
LABEL_62:
          v9 = 0LL;
          if ( (_DWORD)v13 != 1 )
          {
            goto LABEL_55;
          }
LABEL_63:
          v10 = v70;
          BugCheckParameter4 = (unsigned int)v21;
          if ( !(_DWORD)v21 )
          {
            if ( v70 )
            {
              goto LABEL_65;
            }
            goto LABEL_105;
          }
          goto LABEL_7;
        }
      }
    }
    MiInsertTbFlushEntry((__int64)v78, (__int64)(v19 << 25) >> 16, v9, 0);
    if ( !(unsigned int)MiFlushTbListEarly((__int64)v78, 1) )
    {
      v8 = v71;
      goto LABEL_62;
    }
    _InterlockedOr(v69, 0);
    MayNeedFlush = MiTbFlushTimeStampMayNeedFlush(v73, KiTbFlushTimeStamp, -1);
    v8 = v71;
    if ( MayNeedFlush )
    {
      goto LABEL_62;
    }
    v10 = v70;
    v9 = 0LL;
LABEL_105:
    if ( HIDWORD(v78[1]) )
    {
      MiFlushTbList((__int64)v78);
      v8 = v71;
      v10 = v70;
    }
LABEL_65:
    v70 = ++v10;
    if ( v10 < 2 )
    {
      v14 = v77;
      continue;
    }
    break;
  }
  if ( !v16 )
  {
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 80), v8);
  }
  return v8;
}
