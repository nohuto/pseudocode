/*
 * XREFs of PpmParkRegisterParking
 * Callers:
 *     PpmCheckInitProcessors
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     KeQueryNodeActiveAffinity2
 *     KeReleaseSpinLock
 *     memmove
 *     memset
 *     PopExecuteOnTargetProcessors
 *     PpmHeteroIsMultiClassParkingEnabled
 *     PpmIdleInitializeConcurrency
 *     PpmParkApplyPolicy
 *     PpmParkFreeAllParkNodes
 *     PpmParkParkingAvailable
 */

unsigned __int8 PpmParkRegisterParking()
{
  _GROUP_AFFINITY *v0; // r15
  int v1; // r12d
  unsigned __int64 v2; // r14
  _BYTE *v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rdx
  unsigned int v7; // r13d
  unsigned int v8; // ebx
  USHORT v9; // si
  unsigned int v10; // edi
  char *v11; // r9
  unsigned int v12; // edx
  _QWORD *v13; // r8
  __int64 v14; // rax
  unsigned int v15; // r12d
  unsigned int v16; // edi
  USHORT v17; // dx
  unsigned __int16 epi16; // r12
  __int64 v19; // rcx
  __int64 v20; // r15
  unsigned int v21; // ecx
  __int64 Mask; // rbx
  char *v23; // r13
  unsigned __int8 v24; // al
  unsigned __int8 v25; // si
  unsigned int v26; // edi
  __int64 v27; // rdi
  __int64 Prcb; // rax
  char v29; // cl
  __int64 v30; // rcx
  _BYTE *v31; // rax
  char v32; // cl
  int v33; // r15d
  unsigned int v34; // edx
  __int64 v35; // rax
  unsigned __int8 *v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rdx
  _DWORD *v39; // r8
  unsigned int v40; // edi
  __int64 v41; // r12
  __int64 v42; // rsi
  int v43; // eax
  __int64 v44; // rcx
  __int64 v45; // rdx
  _DWORD *v46; // r8
  PVOID v47; // rax
  PVOID v48; // rdi
  unsigned int *v49; // rbx
  __int64 v50; // r12
  unsigned int v51; // eax
  void *v52; // rcx
  size_t v53; // r8
  size_t v54; // rdi
  size_t v55; // rdi
  __int64 v56; // rcx
  unsigned int i; // r15d
  void *v58; // rcx
  unsigned __int8 *v59; // rsi
  int v60; // eax
  unsigned int v61; // eax
  size_t v62; // r8
  size_t v63; // rdi
  size_t v64; // rdi
  KIRQL v65; // r10
  PVOID v66; // rbx
  char v68; // [rsp+38h] [rbp-D0h]
  USHORT GroupAffinitiesRequired[2]; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int v70; // [rsp+40h] [rbp-C8h]
  USHORT v71; // [rsp+44h] [rbp-C4h]
  USHORT v72; // [rsp+46h] [rbp-C2h]
  unsigned int v73; // [rsp+48h] [rbp-C0h]
  unsigned int v74; // [rsp+4Ch] [rbp-BCh] BYREF
  int v75; // [rsp+50h] [rbp-B8h]
  unsigned int v76; // [rsp+54h] [rbp-B4h]
  __int64 v77; // [rsp+58h] [rbp-B0h]
  _GROUP_AFFINITY *Pool2; // [rsp+60h] [rbp-A8h]
  PVOID v79; // [rsp+68h] [rbp-A0h]
  char *v80; // [rsp+70h] [rbp-98h]
  char *v81; // [rsp+78h] [rbp-90h]
  PVOID P; // [rsp+80h] [rbp-88h]
  PVOID v83; // [rsp+88h] [rbp-80h]
  __int128 v84; // [rsp+90h] [rbp-78h] BYREF
  __int64 v85; // [rsp+A0h] [rbp-68h]
  _GROUP_AFFINITY v86; // [rsp+A8h] [rbp-60h]
  _QWORD v87[34]; // [rsp+B8h] [rbp-50h] BYREF

  memset(v87, 0, 0x108uLL);
  v85 = 0LL;
  v0 = 0LL;
  v1 = (unsigned __int8)PpmMaxCoreClasses;
  v74 = 0;
  P = 0LL;
  v79 = 0LL;
  if ( (unsigned __int8)PpmMaxCoreClasses < 2u )
  {
    v1 = 2;
  }
  v83 = 0LL;
  v75 = v1;
  v2 = 0LL;
  v76 = 0;
  v68 = 0;
  v84 = 0LL;
  if ( PpmParkNodes )
  {
    v79 = (PVOID)PpmParkNodes;
    v83 = (PVOID)PpmParkHistograms;
    v76 = PpmParkNumNodes;
    if ( PpmParkNumNodes )
    {
      v3 = (_BYTE *)(PpmParkNodes + 120);
      v4 = (unsigned int)PpmParkNumNodes;
      while ( 1 )
      {
        if ( !*((_QWORD *)v3 - 9) || (*v3 & 8) == 0 )
        {
          goto LABEL_13;
        }
        LODWORD(v87[0]) = 2097153;
        memset((char *)v87 + 4, 0, 0x104uLL);
        v5 = *((unsigned __int16 *)v3 - 58);
        v6 = *((_QWORD *)v3 - 13);
        if ( !(_WORD)v5 )
        {
          goto LABEL_11;
        }
        if ( WORD1(v87[0]) > (unsigned __int16)v5 )
        {
          break;
        }
LABEL_12:
        PopExecuteOnTargetProcessors((__int64)v87, (__int64)PpmIdleRemoveConcurrency, 0LL, 0LL);
LABEL_13:
        v3 += 192;
        if ( !--v4 )
        {
          LOBYTE(v1) = v75;
          goto LABEL_15;
        }
      }
      LOWORD(v87[0]) = v5 + 1;
LABEL_11:
      v87[v5 + 1] |= v6;
      goto LABEL_12;
    }
  }
LABEL_15:
  v7 = 0;
  v8 = 0;
  GroupAffinitiesRequired[0] = 0;
  v9 = 0;
  v72 = 0;
  v10 = 0;
  if ( !KeNumberNodes )
  {
LABEL_20:
    Pool2 = (_GROUP_AFFINITY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 16LL * v9, 'pMPP');
    v0 = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_103;
    }
    v81 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 192 * v8, 'pMPP');
    v2 = (unsigned __int64)v81;
    if ( !v81 )
    {
      goto LABEL_103;
    }
    v11 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 104 * v8 * (unsigned __int8)v1, 'pMPP');
    if ( !v11 )
    {
      goto LABEL_103;
    }
    v12 = 0;
    if ( v8 )
    {
      v13 = (_QWORD *)(v2 + 184);
      do
      {
        v14 = v12 * (unsigned __int8)v1;
        ++v12;
        *v13 = &v11[104 * v14];
        v13 += 24;
      }
      while ( v12 < v8 );
    }
    v15 = 0;
    v70 = v8;
    v16 = 0;
    v73 = 0;
    v77 = 0LL;
    if ( !KeNumberNodes )
    {
      goto LABEL_89;
    }
    while ( 1 )
    {
      if ( KeQueryNodeActiveAffinity2(v16, v0, v9, GroupAffinitiesRequired) < 0 )
      {
        goto LABEL_102;
      }
      v17 = 0;
      v71 = 0;
      if ( !GroupAffinitiesRequired[0] )
      {
        goto LABEL_87;
      }
      do
      {
        epi16 = _mm_extract_epi16((__m128i)v0[v17], 4);
        v86 = v0[v17];
        if ( epi16 >= (unsigned __int16)PpmCheckRegistered )
        {
          v19 = 0LL;
        }
        else
        {
          v19 = qword_140C0BE78[epi16];
        }
        v20 = v19 & v86.Mask;
        if ( (v19 & v86.Mask) == 0 )
        {
          goto LABEL_85;
        }
        v21 = v77;
        Mask = 192LL * (unsigned int)v77;
        v86.Mask = Mask;
        *(_WORD *)(Mask + v2 + 4) = epi16;
        *(_WORD *)(Mask + v2 + 6) = v16;
        *(_WORD *)(Mask + v2 + 8) = v17;
        *(_QWORD *)(Mask + v2 + 16) = v20;
        if ( v21 >= v76
          || (v23 = (char *)v79 + Mask, v80 = (char *)v79 + Mask, *(unsigned __int16 *)((char *)v79 + Mask + 6) != v16)
          || *((_WORD *)v23 + 4) != v17 )
        {
          v23 = 0LL;
          v80 = 0LL;
        }
        v24 = v75;
        v25 = 0;
        LODWORD(v77) = v21 + 1;
        if ( (_BYTE)v75 )
        {
          do
          {
            v26 = v25;
            if ( v25 )
            {
              v26 = PpmHeteroPolicy != 0 ? v25 : 0;
              if ( PpmHeteroHgsParkingEnabled )
              {
                if ( PpmHeteroPolicy )
                {
                  v26 = 0;
                }
              }
            }
            if ( !PpmHeteroIsMultiClassParkingEnabled() )
            {
              v26 = v26 != 0;
            }
            LOWORD(v85) = epi16;
            v27 = *(_QWORD *)(Mask + v2 + 184) + 104LL * v26;
            *((_QWORD *)&v84 + 1) = v20;
            *(_QWORD *)&v84 = 0LL;
            if ( !(unsigned int)KeEnumerateNextProcessor(&v74, (unsigned __int16 **)&v84) )
            {
              do
              {
                Prcb = KeGetPrcb(v74);
                if ( KeHeteroSystem )
                {
                  v29 = *(_BYTE *)(Prcb + 34056);
                }
                else
                {
                  v29 = *(_BYTE *)(Prcb + 34059);
                }
                if ( v29 == v25 )
                {
                  ++*(_BYTE *)v27;
                  *(_QWORD *)(v27 + 16) |= *(_QWORD *)(Prcb + 200);
                }
              }
              while ( !(unsigned int)KeEnumerateNextProcessor(&v74, (unsigned __int16 **)&v84) );
              v2 = (unsigned __int64)v81;
              Mask = v86.Mask;
            }
            v24 = v75;
            ++v25;
          }
          while ( v25 < (unsigned __int8)v75 );
          v23 = v80;
        }
        v30 = v24;
        if ( v24 )
        {
          v31 = *(_BYTE **)(Mask + v2 + 184);
          do
          {
            if ( *v31 )
            {
              ++*(_BYTE *)(Mask + v2 + 11);
            }
            v31 += 104;
            --v30;
          }
          while ( v30 );
        }
        v32 = *(_BYTE *)(Mask + v2 + 11);
        *(_BYTE *)(Mask + v2 + 121) = (unsigned __int8)v32 > 1u;
        if ( (unsigned __int8)v32 <= 1u )
        {
          *(_BYTE *)(Mask + v2 + 120) |= 4u;
        }
        v33 = 0;
        v34 = 0;
        if ( v32 )
        {
          do
          {
            v35 = v34++;
            v36 = (unsigned __int8 *)(*(_QWORD *)(Mask + v2 + 184) + 104 * v35);
            LODWORD(v35) = *v36;
            v33 += v35;
            v36[3] = v35;
            v36[4] = v35;
            v36[5] = v35;
          }
          while ( v34 < *(unsigned __int8 *)(Mask + v2 + 11) );
        }
        LODWORD(v87[0]) = 2097153;
        v73 += v33 + 2 * v33 + 3;
        memset((char *)v87 + 4, 0, 0x104uLL);
        v37 = *(unsigned __int16 *)(Mask + v2 + 4);
        v38 = *(_QWORD *)(Mask + v2 + 16);
        if ( !(_WORD)v37 )
        {
          goto LABEL_66;
        }
        if ( WORD1(v87[0]) > (unsigned __int16)v37 )
        {
          LOWORD(v87[0]) = v37 + 1;
LABEL_66:
          v87[v37 + 1] |= v38;
        }
        if ( v23 )
        {
          v39 = (_DWORD *)*((_QWORD *)v23 + 6);
        }
        else
        {
          v39 = 0LL;
        }
        if ( (int)PpmIdleInitializeConcurrency((unsigned __int16 *)v87, (_QWORD *)(Mask + v2 + 48), v39) < 0 )
        {
LABEL_101:
          v0 = Pool2;
          goto LABEL_102;
        }
        if ( *(_BYTE *)(Mask + v2 + 121) )
        {
          v40 = 0;
          if ( *(_BYTE *)(Mask + v2 + 11) )
          {
            while ( 1 )
            {
              v41 = *(_QWORD *)(Mask + v2 + 184);
              v42 = 104LL * v40;
              v43 = *(unsigned __int8 *)(v42 + v41);
              if ( !(_BYTE)v43 )
              {
                goto LABEL_83;
              }
              LODWORD(v87[0]) = 2097153;
              v73 += v43 + 2 * v43 + 3;
              memset((char *)v87 + 4, 0, 0x104uLL);
              v44 = *(unsigned __int16 *)(Mask + v2 + 4);
              v45 = *(_QWORD *)(v42 + v41 + 16);
              if ( !(_WORD)v44 )
              {
                goto LABEL_77;
              }
              if ( WORD1(v87[0]) > (unsigned __int16)v44 )
              {
                break;
              }
LABEL_78:
              if ( v23 && v40 < (unsigned __int8)v23[11] )
              {
                v46 = *(_DWORD **)(*((_QWORD *)v23 + 23) + v42 + 32);
              }
              else
              {
                v46 = 0LL;
              }
              if ( (int)PpmIdleInitializeConcurrency((unsigned __int16 *)v87, (_QWORD *)(v42 + v41 + 32), v46) < 0 )
              {
                goto LABEL_101;
              }
LABEL_83:
              if ( ++v40 >= *(unsigned __int8 *)(Mask + v2 + 11) )
              {
                goto LABEL_84;
              }
            }
            LOWORD(v87[0]) = v44 + 1;
LABEL_77:
            v87[v44 + 1] |= v45;
            goto LABEL_78;
          }
        }
LABEL_84:
        v17 = v71;
        v16 = HIDWORD(v77);
        *(_BYTE *)(Mask + v2 + 10) = v33;
        *(_BYTE *)(Mask + v2 + 113) = v33;
        *(_BYTE *)(Mask + v2 + 115) = v33;
LABEL_85:
        v0 = Pool2;
        v71 = ++v17;
      }
      while ( v17 < GroupAffinitiesRequired[0] );
      v9 = v72;
LABEL_87:
      HIDWORD(v77) = ++v16;
      if ( v16 >= (unsigned __int16)KeNumberNodes )
      {
        v8 = v70;
        v15 = v73;
LABEL_89:
        v47 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v15, 'pMPP');
        P = v47;
        if ( v47 )
        {
          v48 = v47;
          if ( v8 )
          {
            v7 = v70;
            v49 = (unsigned int *)(v2 + 104);
            v50 = v70;
            do
            {
              v51 = *((unsigned __int8 *)v49 - 94);
              v52 = v48;
              *((_QWORD *)v49 - 6) = v48;
              v53 = 8LL * ++v51;
              v54 = (size_t)v48 + v53;
              *v49 = v51;
              *((_QWORD *)v49 - 5) = v54;
              v55 = v53 + v54;
              *((_QWORD *)v49 - 4) = v55;
              v48 = (PVOID)(v53 + v55);
              memmove(v52, (const void *)(*((_QWORD *)v49 - 7) + 328LL), v53);
              memmove(*((void **)v49 - 5), (const void *)(*((_QWORD *)v49 - 7) + 328LL), 8LL * *v49);
              v56 = *((_QWORD *)v49 - 7);
              *((_QWORD *)v49 - 3) = *(_QWORD *)(v56 + 24);
              *((_QWORD *)v49 - 2) = *(_QWORD *)(v56 + 24);
              if ( *((_BYTE *)v49 + 17) )
              {
                for ( i = 0; i < *((unsigned __int8 *)v49 - 93); ++i )
                {
                  v58 = v48;
                  v59 = (unsigned __int8 *)(*((_QWORD *)v49 + 10) + 104LL * i);
                  v60 = *v59;
                  if ( (_BYTE)v60 )
                  {
                    *((_QWORD *)v59 + 5) = v48;
                    v61 = v60 + 1;
                    v62 = 8LL * v61;
                    v63 = (size_t)v48 + v62;
                    *((_DWORD *)v59 + 22) = v61;
                    *((_QWORD *)v59 + 6) = v63;
                    v64 = v62 + v63;
                    *((_QWORD *)v59 + 7) = v64;
                    v48 = (PVOID)(v62 + v64);
                    memmove(v58, (const void *)(*((_QWORD *)v59 + 4) + 328LL), v62);
                    memmove(
                      *((void **)v59 + 6),
                      (const void *)(*((_QWORD *)v59 + 4) + 328LL),
                      8LL * *((unsigned int *)v59 + 22));
                    *((_QWORD *)v59 + 8) = *(_QWORD *)(*((_QWORD *)v59 + 4) + 24LL);
                    *((_QWORD *)v59 + 9) = *(_QWORD *)(*((_QWORD *)v59 + 4) + 24LL);
                  }
                }
              }
              v49 += 48;
              --v50;
            }
            while ( v50 );
            v2 = (unsigned __int64)v81;
          }
          else
          {
            v7 = v70;
          }
          v0 = Pool2;
          v68 = 1;
          goto LABEL_103;
        }
LABEL_102:
        v7 = v70;
        goto LABEL_103;
      }
    }
  }
  while ( KeQueryNodeActiveAffinity2(v10, 0LL, 0, GroupAffinitiesRequired) == STATUS_BUFFER_TOO_SMALL )
  {
    v8 += GroupAffinitiesRequired[0];
    if ( GroupAffinitiesRequired[0] > v9 )
    {
      v9 = GroupAffinitiesRequired[0];
    }
    ++v10;
    v72 = v9;
    if ( v10 >= (unsigned __int16)KeNumberNodes )
    {
      goto LABEL_20;
    }
  }
LABEL_103:
  v65 = KeAcquireSpinLockRaiseToDpc(&PpmParkStateLock);
  v66 = 0LL;
  if ( !v68 )
  {
    v66 = P;
  }
  PpmParkNumNodes = v68 != 0 ? v7 : 0;
  PpmParkNodes = v2 & -(__int64)(v68 != 0);
  PpmParkHistograms = (unsigned __int64)P & -(__int64)(v68 != 0);
  KeReleaseSpinLock(&PpmParkStateLock, v65);
  PpmParkFreeAllParkNodes((char *)v79, v76, (char *)v2, v7, v68);
  if ( v66 )
  {
    ExFreePoolWithTag(v66, 'pMPP');
  }
  if ( v83 )
  {
    ExFreePoolWithTag(v83, 'pMPP');
  }
  if ( v0 )
  {
    ExFreePoolWithTag(v0, 'pMPP');
  }
  PpmParkApplyPolicy();
  return PpmParkParkingAvailable();
}
