/*
 * XREFs of PpmCheckComputeHeteroResponse
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     PpmCheckComputeMultiClassHeteroResponse
 *     PpmEventTraceHeteroResponse
 *     PpmHeteroIsMultiClassParkingEnabled
 *     PpmHeteroUtilityGreaterThanOrEqualThreshold
 *     PpmParkCalculateUnparkCount
 *     qsort
 */

char PpmCheckComputeHeteroResponse()
{
  unsigned int v0; // ecx
  int v1; // esi
  __int64 v2; // rdi
  __int64 v3; // rax
  __int64 v4; // r14
  __int16 v5; // cx
  __int64 v6; // r15
  __int64 v7; // rdx
  __int64 v8; // r12
  int v9; // eax
  size_t v10; // rbx
  _DWORD *Prcb; // rax
  unsigned int v12; // ecx
  int v13; // edx
  int v14; // r8d
  unsigned int v15; // edx
  __int64 v16; // rcx
  __int64 v17; // r10
  __int64 v18; // rax
  __int64 v19; // r9
  __int64 v20; // rdx
  _QWORD *v21; // r8
  __int64 v22; // rax
  __int64 v23; // rax
  unsigned int *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // r13
  unsigned __int8 v28; // al
  unsigned int v29; // r15d
  __int64 v30; // rbx
  __int64 *v31; // r13
  __int64 v32; // rdx
  unsigned int v33; // r9d
  unsigned __int64 v34; // r8
  __int64 v35; // rax
  int v36; // ecx
  unsigned int v37; // r15d
  unsigned __int8 v38; // al
  unsigned int v39; // edx
  bool v40; // zf
  __int64 v42; // [rsp+28h] [rbp-E0h]
  __int64 v43; // [rsp+30h] [rbp-D8h]
  unsigned int NumOfElements; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int NumOfElements_4; // [rsp+3Ch] [rbp-CCh]
  __int64 v46; // [rsp+40h] [rbp-C8h]
  __int64 v47; // [rsp+48h] [rbp-C0h]
  __int64 *v48; // [rsp+50h] [rbp-B8h]
  __int64 v49; // [rsp+58h] [rbp-B0h]
  __int128 v50; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v51; // [rsp+70h] [rbp-98h]
  _DWORD v52[64]; // [rsp+78h] [rbp-90h] BYREF
  _DWORD Base[64]; // [rsp+178h] [rbp+70h] BYREF
  _QWORD v54[64]; // [rsp+278h] [rbp+170h] BYREF

  v51 = 0LL;
  v50 = 0LL;
  v48 = &PpmCurrentProfile[55 * dword_140C3D8AC + 5];
  if ( PpmHeteroPolicy != 4 )
  {
    goto LABEL_58;
  }
  if ( !PpmHeteroIsMultiClassParkingEnabled() )
  {
    v0 = 0;
    LODWORD(v47) = 0;
    if ( PpmParkNumNodes )
    {
      while ( 1 )
      {
        v1 = 0;
        v2 = PpmParkNodes + 192LL * v0;
        if ( !PpmHeteroHgsParkingEnabled || *(_BYTE *)(*(_QWORD *)(v2 + 184) + 104LL) || PpmHeteroPolicy )
        {
          break;
        }
LABEL_57:
        LODWORD(v47) = ++v0;
        if ( v0 >= PpmParkNumNodes )
        {
          goto LABEL_58;
        }
      }
      v3 = *(_QWORD *)(v2 + 184);
      v4 = 0LL;
      v5 = *(_WORD *)(v2 + 4);
      v6 = 0LL;
      v7 = *(_QWORD *)(v2 + 16);
      NumOfElements = 0;
      v8 = *(unsigned __int8 *)(v3 + 108);
      NumOfElements_4 = *(unsigned __int8 *)(v3 + 108);
      LOWORD(v51) = v5;
      *((_QWORD *)&v50 + 1) = v7;
      *(_QWORD *)&v50 = 0LL;
      while ( 1 )
      {
        v9 = KeEnumerateNextProcessor(&NumOfElements, (unsigned __int16 **)&v50);
        v10 = NumOfElements;
        if ( v9 )
        {
          break;
        }
        Prcb = (_DWORD *)KeGetPrcb(NumOfElements);
        v12 = Prcb[8502];
        if ( PpmCheckCurrentPipelineId != 5 )
        {
          v12 -= Prcb[8504];
        }
        v13 = Prcb[8508];
        if ( v13 )
        {
          v12 = (v13 * v12) >> 16;
        }
        Base[v10] = v12;
        v14 = Prcb[8508];
        v15 = Prcb[8505];
        if ( v14 )
        {
          v15 = (v14 * v15) >> 16;
        }
        v4 += v15;
        v52[v10] = v15;
        v6 += v12;
        NumOfElements = v10 + 1;
      }
      qsort(Base, NumOfElements, 4uLL, (int (__cdecl *)(const void *, const void *))PpmUtilityComparer);
      qsort(v52, v10, 4uLL, (int (__cdecl *)(const void *, const void *))PpmUtilityComparer);
      v16 = *(unsigned __int8 *)(v2 + 10);
      v17 = 0LL;
      v18 = *(_QWORD *)(v2 + 72);
      v19 = 0LL;
      v46 = 0LL;
      if ( (_DWORD)v16 )
      {
        v20 = (unsigned int)v16;
        v21 = (_QWORD *)(v18 + 8 * v16);
        do
        {
          v19 += *v21 * v6;
          v22 = v20;
          v16 = (unsigned int)(v16 - 1);
          --v20;
          v54[v16] = v19;
          v23 = *v21-- * v22;
          v17 += v23;
        }
        while ( (_DWORD)v16 );
        v46 = v17;
      }
      if ( (_DWORD)v8 )
      {
        v24 = v52;
        v25 = v8;
        do
        {
          v26 = *v24++;
          v4 -= v26;
          --v25;
        }
        while ( v25 );
      }
      v27 = *(_QWORD *)(v2 + 184);
      v49 = v27;
      v28 = *(_BYTE *)(v27 + 104);
      if ( PpmHeteroHgsParkingEnabled )
      {
        v28 = *(_BYTE *)(v2 + 10);
      }
      v29 = v28;
      LODWORD(v30) = v8;
      if ( (unsigned int)v8 < v28 )
      {
        v31 = v48;
        while ( 1 )
        {
          v32 = (unsigned int)Base[(unsigned int)v30];
          v33 = *((unsigned __int8 *)v31 + (unsigned int)v30 + 289);
          v34 = v54[(unsigned int)v30];
          NumOfElements = v33;
          if ( !(unsigned int)PpmHeteroUtilityGreaterThanOrEqualThreshold(v17, v32, v34, v33) )
          {
            break;
          }
          if ( !(unsigned int)PpmHeteroUtilityGreaterThanOrEqualThreshold(v46, v4, 0LL, NumOfElements) )
          {
            break;
          }
          v35 = (unsigned int)v52[(unsigned int)v30];
          LODWORD(v30) = v30 + 1;
          v4 -= v35;
          if ( (unsigned int)v30 >= v29 )
          {
            break;
          }
          v17 = v46;
        }
        LODWORD(v8) = NumOfElements_4;
        v27 = v49;
        if ( (unsigned int)v30 > NumOfElements_4 )
        {
          v36 = 2;
          goto LABEL_42;
        }
        v17 = v46;
      }
      if ( (_DWORD)v30 )
      {
        while ( 1 )
        {
          NumOfElements_4 = v30;
          v30 = (unsigned int)(v30 - 1);
          v4 += (unsigned int)v52[v30];
          v37 = *((unsigned __int8 *)v48 + v30 + 161);
          if ( (unsigned int)PpmHeteroUtilityGreaterThanOrEqualThreshold(v17, (unsigned int)Base[v30], v54[v30], v37) )
          {
            if ( (unsigned int)PpmHeteroUtilityGreaterThanOrEqualThreshold(v46, v4, 0LL, v37) )
            {
              break;
            }
          }
          if ( !(_DWORD)v30 )
          {
            goto LABEL_41;
          }
          v17 = v46;
        }
        LODWORD(v30) = NumOfElements_4;
      }
LABEL_41:
      v36 = (unsigned int)v30 < (unsigned int)v8;
LABEL_42:
      if ( *(char *)(v2 + 124) == v36 )
      {
        v38 = *(_BYTE *)(v2 + 122) + 1;
        v39 = v38;
        *(_BYTE *)(v2 + 122) = v38;
      }
      else
      {
        v39 = 1;
        *(_BYTE *)(v2 + 124) = v36;
        *(_BYTE *)(v2 + 122) = 1;
        v1 = 4;
      }
      if ( PpmCheckCurrentPipelineId == 5 )
      {
        v1 |= 0x10u;
      }
      else if ( v36 == 2 )
      {
        if ( v39 < *((unsigned __int8 *)v48 + 160) )
        {
LABEL_54:
          v40 = PpmHeteroHgsParkingEnabled == 0;
          *(_BYTE *)(v2 + 120) = *(_BYTE *)(v2 + 120) & 0xF9 | 4;
          if ( !v40 )
          {
            v1 |= 0x80u;
            *(_BYTE *)(*(_QWORD *)(v2 + 184) + 108LL) = *(_BYTE *)(*(_QWORD *)(v2 + 184) + 107LL);
            *(_BYTE *)(v2 + 160) = *(_BYTE *)(*(_QWORD *)(v2 + 184) + 107LL);
          }
          LODWORD(v43) = v1 | 1;
          LOBYTE(v42) = v30;
          PpmEventTraceHeteroResponse(v2, (__int64)Base, v54, v46, v42, v43);
          v0 = v47;
          goto LABEL_57;
        }
        v1 |= 0x20u;
      }
      else
      {
        if ( v36 != 1 || v39 < *((unsigned __int8 *)v48 + 159) )
        {
          goto LABEL_54;
        }
        v1 |= 0x40u;
      }
      *(_BYTE *)(v27 + 107) = v30;
      goto LABEL_54;
    }
LABEL_58:
    PpmParkCalculateUnparkCount();
    return 1;
  }
  PpmCheckComputeMultiClassHeteroResponse();
  return 1;
}
