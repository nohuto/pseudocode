/*
 * XREFs of AccFieldUnit
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiDiagTraceAmlError
 *     AcquireGL
 *     ConPrintf
 *     GetObjectTypeName
 *     HeapAlloc
 *     HeapFree
 *     HeapInsertFreeList
 *     LogError
 *     memmove
 *     memset
 *     NewGlobalHeap
 *     NewLocalHeap
 *     PrintDebugMessage
 *     PrintObject
 *     PushFrame
 *     RawFieldAccess
 *     SupportsOnlyRawAccess
 */

__int64 __fastcall AccFieldUnit(_QWORD *a1, __int64 a2, void *a3)
{
  _DWORD *v3; // r14
  unsigned int v4; // ebx
  _DWORD *v7; // rsi
  int v8; // edx
  __int64 v9; // r8
  __int16 v10; // ax
  _QWORD *v11; // r9
  bool v12; // zf
  int v13; // eax
  __int64 v14; // rdx
  _DWORD *v15; // r12
  __int64 v16; // rbp
  bool v17; // cf
  int v18; // eax
  __int64 v19; // rsi
  BOOL v20; // ecx
  int v21; // ebx
  int v22; // ecx
  __int64 v23; // rbp
  __int64 v24; // r14
  unsigned int v25; // ecx
  int v26; // r13d
  __int64 ObjectTypeName; // rdx
  unsigned int v28; // ecx
  _QWORD *v29; // rcx
  __int64 v31; // rax
  __int64 v32; // rbp
  __int64 v33; // rsi
  _QWORD *v34; // r14
  __int64 v35; // rdi
  _DWORD *v36; // r12
  unsigned int v37; // ecx
  int v38; // r13d
  unsigned int v39; // r13d
  _QWORD *v40; // rax
  _QWORD *v41; // rcx
  __int64 v42; // rdi
  int v43; // eax
  __int64 v44; // rcx
  __int64 v45; // r14
  __int64 v46; // r9
  int v47; // ecx
  int v48; // eax
  SIZE_T v49; // r8
  void *v50; // rax
  unsigned int v51; // r14d
  int v52; // ecx
  int v53; // esi
  __int64 v54; // rbx
  __int64 v55; // rax
  __int64 v56; // rcx
  unsigned int v57; // r13d
  KIRQL v58; // al
  _QWORD *v59; // rcx
  _QWORD *v60; // rdx
  _QWORD *v61; // rax
  __int64 v62; // r14
  int v63; // eax
  __int64 v64; // rdx
  __int64 v65; // r9
  __int64 v66; // rax
  int v67; // ecx
  int v68; // eax
  unsigned int v69; // ecx
  __int64 v70; // rax
  int v71; // ecx
  int v72; // ecx
  int v73; // ebx
  int v74; // ecx
  __int64 v75; // rdx
  _QWORD *v76; // rcx
  __int64 v77; // rdx
  unsigned int v78; // eax
  __int64 v79; // rdx
  _QWORD *v80; // rcx
  unsigned __int64 v81; // rax
  __int64 v82; // rdx
  unsigned int v83; // eax
  __int64 v84; // [rsp+30h] [rbp-58h]
  __int64 v85; // [rsp+38h] [rbp-50h]
  _QWORD *v86; // [rsp+40h] [rbp-48h]
  __int64 v87; // [rsp+40h] [rbp-48h]
  __int64 v88; // [rsp+48h] [rbp-40h]
  __int64 v89; // [rsp+98h] [rbp+10h] BYREF
  unsigned int v90; // [rsp+A0h] [rbp+18h]
  __int64 v91; // [rsp+A8h] [rbp+20h] BYREF

  v3 = (_DWORD *)(a2 + 16);
  v4 = (unsigned int)a3;
  if ( (_DWORD)a3 )
  {
    goto LABEL_34;
  }
  v7 = *(_DWORD **)(*(_QWORD *)(a2 + 32) + 32LL);
  if ( (*v3 & 0xF) == 0 )
  {
    ++*v3;
    if ( *(_WORD *)(*(_QWORD *)v7 + 66LL) != 130 )
    {
      goto LABEL_4;
    }
    v31 = *(_QWORD *)(*(_QWORD *)v7 + 96LL);
    v32 = (__int64)(a1 + 60);
    v33 = 0LL;
    v34 = a1 + 60;
    v4 = 0;
    v91 = 0LL;
    v35 = 0LL;
    v87 = v31 + 16;
    v88 = *(_QWORD *)(v31 + 8) + 64LL;
    v36 = *(_DWORD **)(*(_QWORD *)(v31 + 8) + 96LL);
    if ( v36[7] )
    {
      v37 = v36[9] + 144;
      if ( v37 < v36[9] + 128 )
      {
        goto LABEL_67;
      }
    }
    else
    {
      v37 = 144;
    }
    if ( v37 < 0x20 )
    {
      v38 = 39;
    }
    else
    {
      v38 = v37 + 7;
      if ( v37 + 7 < v37 )
      {
        goto LABEL_67;
      }
    }
    v39 = v38 & 0xFFFFFFF8;
    byte_140088F40 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
    v40 = a1 + 60;
    v41 = a1 + 60;
    while ( 1 )
    {
      v89 = v32;
      if ( !v40 )
      {
        break;
      }
      v42 = v34[5];
      v91 = (__int64)v41;
      while ( 1 )
      {
        v35 = v42 - 16;
        if ( v34 + 5 == (_QWORD *)(v35 + 16) )
        {
          v35 = 0LL;
          goto LABEL_49;
        }
        if ( v39 <= *(_DWORD *)(v35 + 4) )
        {
          break;
        }
        v42 = *(_QWORD *)(v35 + 16);
      }
      if ( v35 )
      {
        v75 = *(_QWORD *)(v35 + 16);
        if ( *(_QWORD *)(v75 + 8) != v35 + 16 )
        {
          goto LABEL_128;
        }
        v76 = *(_QWORD **)(v35 + 24);
        if ( *v76 != v35 + 16 )
        {
          goto LABEL_128;
        }
        *v76 = v75;
        *(_QWORD *)(v75 + 8) = v76;
        v45 = v39;
        if ( *(unsigned int *)(v35 + 4) >= (unsigned __int64)v39 + 32 )
        {
          v77 = v35 + v39;
          *(_DWORD *)v77 = 0;
          v78 = *(_DWORD *)(v35 + 4) - v39;
          *(_QWORD *)(v77 + 8) = v32;
          *(_DWORD *)(v77 + 4) = v78;
          *(_DWORD *)(v35 + 4) = v39;
          HeapInsertFreeList(v32, (unsigned int *)v77);
        }
        goto LABEL_56;
      }
LABEL_49:
      if ( v39 <= *(_DWORD *)(v32 + 8) - *(_DWORD *)(v32 + 32) )
      {
        goto LABEL_55;
      }
      v32 = *(_QWORD *)(v32 + 24);
      v40 = (_QWORD *)v32;
      v41 = (_QWORD *)v32;
      v34 = (_QWORD *)v32;
    }
    if ( a1 + 60 == gpheapGlobal )
    {
      if ( v39 + 56 > (unsigned int)gdwGlobalHeapBlkSize )
      {
        if ( (unsigned int)gdwGlobalHeapBlkSize * (v39 / (unsigned int)gdwGlobalHeapBlkSize + 1) > 0x800000 )
        {
          if ( v39 > 0x800000 )
          {
            goto LABEL_57;
          }
          LODWORD(gdwGlobalHeapBlkSize) = v39;
        }
        else
        {
          LODWORD(gdwGlobalHeapBlkSize) = gdwGlobalHeapBlkSize * (v39 / (unsigned int)gdwGlobalHeapBlkSize + 1);
        }
      }
      v43 = NewGlobalHeap(&v89);
    }
    else
    {
      v43 = NewLocalHeap(&v89);
    }
    if ( !v43 )
    {
      v32 = v89;
      v44 = v91;
      *(_QWORD *)(v89 + 16) = a1 + 60;
      *(_QWORD *)(v44 + 24) = v32;
LABEL_55:
      v35 = *(_QWORD *)(v32 + 32);
      v45 = v39;
      *(_QWORD *)(v32 + 32) = v35 + v39;
      *(_DWORD *)(v35 + 4) = v39;
LABEL_56:
      *(_DWORD *)v35 = 1297237576;
      *(_QWORD *)(v35 + 8) = v32;
      memset((void *)(v35 + 16), 0, v45 - 16);
    }
LABEL_57:
    KeReleaseSpinLock(&gmutHeap, byte_140088F40);
    v46 = v35 + 16;
    if ( !v35 )
    {
      v46 = 0LL;
    }
    if ( v46 )
    {
      *(_QWORD *)(v46 + 8) = a1[52];
      a1[52] = v46;
      *(_QWORD *)(v46 + 24) = WriteFieldObj;
      *(_DWORD *)v46 = 1330004801;
      *(_QWORD *)(v46 + 32) = v88;
      *(_QWORD *)(v46 + 40) = v87;
      *(_QWORD *)(v46 + 48) = v87 + 8;
      v47 = v36[5] & 0xF;
      v48 = 1;
      if ( (unsigned int)(v47 - 1) <= 3 )
      {
        v48 = 1 << (v47 - 1);
      }
      *(_DWORD *)(v46 + 56) = v48;
      *(_DWORD *)(v46 + 60) = (8 * v48 + v36[3] + v36[4] - 1) / (unsigned int)(8 * v48);
      if ( (unsigned int)(8 * v48) < 0x40 )
      {
        v33 = 1LL << (8 * (unsigned __int8)v48);
      }
      *(_QWORD *)(v46 + 64) = v33 - 1;
      *(_DWORD *)(v46 + 72) = 8 * v48 - v36[3];
      *(_DWORD *)(v46 + 76) = v36[3];
      memmove((void *)(v46 + 96), v36 + 2, (unsigned int)(v36[9] + 32));
      return v4;
    }
LABEL_67:
    v4 = -1072431102;
    LogError(-1072431102);
    AcpiDiagTraceAmlError((__int64)a1, -1072431102);
    PrintDebugMessage(0x99u, 0LL, 0LL, 0LL, 0LL);
    return v4;
  }
  if ( (*v3 & 0xF) == 1 )
  {
LABEL_4:
    ++*v3;
    v8 = v7[5];
    if ( (v8 & 0x80000010) == 0 )
    {
      v9 = *(_QWORD *)v7;
      v10 = *(_WORD *)(*(_QWORD *)v7 + 66LL);
      if ( v10 == 130 )
      {
        v12 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 96) + 8LL) + 96LL) + 20LL) & 0x10) == 0;
LABEL_9:
        if ( v12 )
        {
          goto LABEL_14;
        }
        goto LABEL_10;
      }
      if ( v10 != 132 )
      {
        goto LABEL_14;
      }
      v11 = *(_QWORD **)(v9 + 96);
      if ( (*(_DWORD *)(*(_QWORD *)(*v11 + 96LL) + 20LL) & 0x10) == 0 )
      {
        v12 = (*(_DWORD *)(*(_QWORD *)(v11[1] + 96LL) + 20LL) & 0x10) == 0;
        goto LABEL_9;
      }
    }
LABEL_10:
    v7[5] = v8 | 0x80000000;
    v4 = AcquireGL((__int64)a1);
    if ( v4 )
    {
      return v4;
    }
    goto LABEL_14;
  }
  a3 = (void *)((*v3 & 0xFu) - 2);
  if ( (*v3 & 0xF) != 2 )
  {
    if ( (*v3 & 0xF) != 3 )
    {
      return v4;
    }
    goto LABEL_34;
  }
LABEL_14:
  v13 = *(_DWORD *)(a2 + 16) + 1;
  *(_DWORD *)(a2 + 16) = v13;
  if ( (int)v7[5] < 0 )
  {
    v13 |= 0x20000u;
    *(_DWORD *)(a2 + 16) = v13;
  }
  v14 = *(_QWORD *)(a2 + 32);
  v15 = v7 + 2;
  v16 = *(_QWORD *)(a2 + 40);
  v17 = (v13 & 0x10000) != 0;
  v18 = v7[5];
  v84 = v14;
  if ( v17 )
  {
    if ( (v18 & 0xFu) <= 4 )
    {
      v19 = 0LL;
      LODWORD(v89) = 0;
      v20 = 0;
      if ( ghGetAcpiTableVersion )
      {
        ghGetAcpiTableVersion(1413763908LL, &v89);
        v14 = v84;
        v20 = (unsigned int)v89 >= 2;
      }
      v21 = 4 * v20 + 4;
      v22 = *(unsigned __int16 *)(v16 + 2);
      v90 = v21;
      if ( v22 )
      {
        v71 = v22 - 1;
        if ( !v71 )
        {
          v90 = 8;
          v85 = v16 + 16;
          goto LABEL_24;
        }
        v72 = v71 - 1;
        if ( !v72 )
        {
          v85 = *(_QWORD *)(v16 + 32);
          v73 = *(_DWORD *)(v16 + 24) - 1;
          goto LABEL_110;
        }
        if ( v72 != 1 )
        {
          v4 = -1072431095;
          LogError(-1072431095);
          AcpiDiagTraceAmlError((__int64)a1, -1072431095);
          ObjectTypeName = GetObjectTypeName(*(unsigned __int16 *)(v16 + 2));
          v28 = 163;
          goto LABEL_30;
        }
        v85 = *(_QWORD *)(v16 + 32);
      }
      else
      {
        if ( (v15[3] & 0x10000) == 0 && v15[2] <= (unsigned int)(8 * v21) )
        {
          *(_WORD *)(v16 + 2) = 1;
          v85 = v16 + 16;
LABEL_24:
          if ( SupportsOnlyRawAccess(v14) )
          {
            v4 = RawFieldAccess((__int64)a1, 0, v84, v16);
            goto LABEL_31;
          }
          v23 = (__int64)(a1 + 60);
          v4 = 0;
          v24 = 0LL;
          v86 = 0LL;
          if ( v15[5] )
          {
            v25 = v15[7] + 144;
            if ( v25 < v15[7] + 128 )
            {
              goto LABEL_29;
            }
          }
          else
          {
            v25 = 144;
          }
          if ( v25 < 0x20 )
          {
            v26 = 39;
          }
          else
          {
            v26 = v25 + 7;
            if ( v25 + 7 < v25 )
            {
              goto LABEL_29;
            }
          }
          v57 = v26 & 0xFFFFFFF8;
          v58 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
          v59 = a1 + 60;
          byte_140088F40 = v58;
          v60 = a1 + 60;
          v61 = a1 + 60;
          while ( 1 )
          {
            v91 = v23;
            if ( !v61 )
            {
              break;
            }
            v62 = v59[5];
            v86 = v60;
            while ( 1 )
            {
              v24 = v62 - 16;
              if ( v59 + 5 == (_QWORD *)(v24 + 16) )
              {
                v24 = 0LL;
                goto LABEL_84;
              }
              if ( v57 <= *(_DWORD *)(v24 + 4) )
              {
                break;
              }
              v62 = *(_QWORD *)(v24 + 16);
            }
            if ( v24 )
            {
              v79 = *(_QWORD *)(v24 + 16);
              if ( *(_QWORD *)(v79 + 8) == v24 + 16 )
              {
                v80 = *(_QWORD **)(v24 + 24);
                if ( *v80 == v24 + 16 )
                {
                  *v80 = v79;
                  *(_QWORD *)(v79 + 8) = v80;
                  v81 = *(unsigned int *)(v24 + 4);
                  v64 = v57;
                  v91 = v57;
                  if ( v81 >= (unsigned __int64)v57 + 32 )
                  {
                    v82 = v24 + v57;
                    *(_DWORD *)v82 = 0;
                    v83 = *(_DWORD *)(v24 + 4) - v57;
                    *(_QWORD *)(v82 + 8) = v23;
                    *(_DWORD *)(v82 + 4) = v83;
                    *(_DWORD *)(v24 + 4) = v57;
                    HeapInsertFreeList(v23, (unsigned int *)v82);
                    v64 = v91;
                  }
LABEL_91:
                  *(_DWORD *)v24 = 1297237576;
                  *(_QWORD *)(v24 + 8) = v23;
                  memset((void *)(v24 + 16), 0, v64 - 16);
LABEL_92:
                  KeReleaseSpinLock(&gmutHeap, byte_140088F40);
                  v65 = v24 + 16;
                  if ( !v24 )
                  {
                    v65 = 0LL;
                  }
                  if ( v65 )
                  {
                    *(_QWORD *)(v65 + 8) = a1[52];
                    a1[52] = v65;
                    *(_QWORD *)(v65 + 24) = ReadFieldObj;
                    v66 = v90;
                    *(_DWORD *)v65 = 1330004801;
                    *(_QWORD *)(v65 + 32) = v84;
                    *(_QWORD *)(v65 + 40) = v85;
                    *(_QWORD *)(v65 + 48) = v85 + v66;
                    v67 = v15[3] & 0xF;
                    v68 = 1;
                    if ( (unsigned int)(v67 - 1) <= 3 )
                    {
                      v68 = 1 << (v67 - 1);
                    }
                    *(_DWORD *)(v65 + 56) = v68;
                    v69 = 8 * v68;
                    *(_DWORD *)(v65 + 60) = (8 * v68 + v15[1] + v15[2] - 1) / (unsigned int)(8 * v68);
                    v70 = 1LL << (8 * (unsigned __int8)v68);
                    if ( v69 < 0x40 )
                    {
                      v19 = v70;
                    }
                    *(_QWORD *)(v65 + 64) = v19 - 1;
                    *(_DWORD *)(v65 + 72) = v69 - v15[1];
                    *(_DWORD *)(v65 + 76) = v15[1];
                    memmove((void *)(v65 + 96), v15, (unsigned int)(v15[7] + 32));
                    goto LABEL_31;
                  }
LABEL_29:
                  v4 = -1072431102;
                  LogError(-1072431102);
                  AcpiDiagTraceAmlError((__int64)a1, -1072431102);
                  ObjectTypeName = 0LL;
                  v28 = 153;
LABEL_30:
                  PrintDebugMessage(v28, (const void *)ObjectTypeName, 0LL, 0LL, 0LL);
                  goto LABEL_31;
                }
              }
LABEL_128:
              __fastfail(3u);
            }
LABEL_84:
            if ( v57 <= *(_DWORD *)(v23 + 8) - *(_DWORD *)(v23 + 32) )
            {
              goto LABEL_90;
            }
            v23 = *(_QWORD *)(v23 + 24);
            v61 = (_QWORD *)v23;
            v60 = (_QWORD *)v23;
            v59 = (_QWORD *)v23;
          }
          if ( a1 + 60 == gpheapGlobal )
          {
            if ( v57 + 56 > (unsigned int)gdwGlobalHeapBlkSize )
            {
              if ( (unsigned int)gdwGlobalHeapBlkSize * (v57 / (unsigned int)gdwGlobalHeapBlkSize + 1) > 0x800000 )
              {
                if ( v57 > 0x800000 )
                {
                  goto LABEL_92;
                }
                LODWORD(gdwGlobalHeapBlkSize) = v57;
              }
              else
              {
                LODWORD(gdwGlobalHeapBlkSize) = gdwGlobalHeapBlkSize * (v57 / (unsigned int)gdwGlobalHeapBlkSize + 1);
              }
            }
            v63 = NewGlobalHeap(&v91);
          }
          else
          {
            v63 = NewLocalHeap(&v91);
          }
          if ( v63 )
          {
            goto LABEL_92;
          }
          v23 = v91;
          *(_QWORD *)(v91 + 16) = a1 + 60;
          v86[3] = v23;
LABEL_90:
          v24 = *(_QWORD *)(v23 + 32);
          v64 = v57;
          *(_QWORD *)(v23 + 32) = v24 + v57;
          *(_DWORD *)(v24 + 4) = v57;
          goto LABEL_91;
        }
        *(_WORD *)(v16 + 2) = 3;
        v49 = (unsigned int)(v15[2] + 7) >> 3;
        *(_DWORD *)(v16 + 24) = v49;
        v50 = HeapAlloc(gpheapGlobal, 0x46554248u, v49);
        *(_QWORD *)(v16 + 32) = v50;
        if ( !v50 )
        {
          v4 = -1073741670;
          LogError(-1073741670);
          AcpiDiagTraceAmlError((__int64)a1, -1073741670);
          ObjectTypeName = *(unsigned int *)(v16 + 24);
          v28 = 161;
          goto LABEL_30;
        }
        memset(v50, 0, *(unsigned int *)(v16 + 24));
        v14 = v84;
        v85 = *(_QWORD *)(v16 + 32);
      }
      v73 = *(_DWORD *)(v16 + 24);
LABEL_110:
      v90 = v73;
      goto LABEL_24;
    }
    if ( *(_WORD *)(v14 + 2) == 5 )
    {
      v4 = RawFieldAccess((__int64)a1, 0, v14, v16);
      goto LABEL_31;
    }
    v4 = -1072431087;
    LogError(-1072431087);
    AcpiDiagTraceAmlError((__int64)a1, -1072431087);
    v28 = 162;
LABEL_114:
    ObjectTypeName = (unsigned int)v7[5];
    goto LABEL_30;
  }
  v51 = (unsigned int)(v7[4] + 7) >> 3;
  if ( (v18 & 0xFu) > 4 )
  {
    if ( *(_WORD *)(v14 + 2) == 5 )
    {
      v4 = RawFieldAccess((__int64)a1, 1u, v14, v16);
      goto LABEL_31;
    }
    v4 = -1072431087;
    LogError(-1072431087);
    AcpiDiagTraceAmlError((__int64)a1, -1072431087);
    v28 = 213;
    goto LABEL_114;
  }
  v52 = *(unsigned __int16 *)(v16 + 2);
  v91 = 0LL;
  if ( v52 == 1 )
  {
    v53 = 8;
    v54 = v16 + 16;
    if ( v51 < 8 )
    {
      v53 = v51;
    }
LABEL_74:
    v89 = v54;
    goto LABEL_75;
  }
  v74 = v52 - 2;
  if ( v74 )
  {
    if ( v74 != 1 )
    {
      v4 = -1072431095;
      LogError(-1072431095);
      AcpiDiagTraceAmlError((__int64)a1, -1072431095);
      ObjectTypeName = GetObjectTypeName(*(unsigned __int16 *)(v16 + 2));
      v28 = 214;
      goto LABEL_30;
    }
    v53 = *(_DWORD *)(v16 + 24);
    v54 = *(_QWORD *)(v16 + 32);
    goto LABEL_74;
  }
  v53 = *(_DWORD *)(v16 + 24) - 1;
  v89 = *(_QWORD *)(v16 + 32);
LABEL_75:
  if ( SupportsOnlyRawAccess(v14) )
  {
    v4 = RawFieldAccess((__int64)a1, 1u, v84, v16);
  }
  else
  {
    v4 = PushFrame(a1, 1279677015, 0x40u, (__int64)WriteFieldLoop, &v91);
    if ( !v4 )
    {
      v55 = v91;
      *(_QWORD *)(v91 + 32) = v84;
      v56 = v89;
      *(_QWORD *)(v55 + 40) = v15;
      *(_QWORD *)(v55 + 48) = v56;
      *(_DWORD *)(v55 + 56) = v53;
      *(_DWORD *)(v55 + 60) = v51;
    }
  }
LABEL_31:
  if ( v4 != 32772 && a2 == a1[52] )
  {
    v3 = (_DWORD *)(a2 + 16);
LABEL_34:
    if ( (*v3 & 0x20000) != 0 && ghGlobalLock )
    {
      ghGlobalLock(5LL, 1LL, qword_140088ED0);
    }
    if ( (gDebugger & 0xD0) != 0 && (*v3 & 0x10000) != 0 )
    {
      ConPrintf("=");
      PrintObject(*(_QWORD *)(a2 + 40));
    }
    v29 = (_QWORD *)a1[52];
    a1[52] = v29[1];
    HeapFree(v29, a2, a3);
  }
  return v4;
}
