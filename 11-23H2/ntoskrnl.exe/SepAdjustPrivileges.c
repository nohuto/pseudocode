/*
 * XREFs of SepAdjustPrivileges
 * Callers:
 *     NtAdjustPrivilegesToken
 * Callees:
 *     __security_check_cookie
 *     memset
 *     RtlSidDominates
 *     SepAdtTokenRightAdjusted
 *     SepCopyTokenIntegrity
 *     SepTryAddUniqueAuditPrivilege
 */

NTSTATUS __fastcall SepAdjustPrivileges(
        __int64 a1,
        BOOLEAN a2,
        char a3,
        unsigned int a4,
        unsigned int *a5,
        PTOKEN_PRIVILEGES a6,
        int *a7,
        _DWORD *a8,
        _BYTE *a9)
{
  BOOL v9; // r13d
  int v11; // r14d
  NTSTATUS result; // eax
  NTSTATUS v14; // r15d
  unsigned int i; // edi
  bool v16; // cf
  ULONG v17; // r14d
  __int64 v18; // rcx
  __int64 v19; // rcx
  bool v21; // r15
  __int64 v22; // r9
  __int64 v23; // r8
  __int64 v24; // rdx
  char LowPart; // di
  __int64 v26; // r11
  unsigned int v27; // eax
  ULONG v28; // r10d
  unsigned int v29; // r8d
  int v30; // eax
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rcx
  BOOLEAN Dominates[8]; // [rsp+38h] [rbp-D0h] BYREF
  LUID v37; // [rsp+40h] [rbp-C8h] BYREF
  ULONG v38; // [rsp+48h] [rbp-C0h]
  unsigned int v39; // [rsp+50h] [rbp-B8h]
  unsigned int v40; // [rsp+54h] [rbp-B4h] BYREF
  BOOL v41; // [rsp+58h] [rbp-B0h]
  unsigned int v42; // [rsp+5Ch] [rbp-ACh]
  __int64 v43; // [rsp+60h] [rbp-A8h]
  _QWORD Sid1[3]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE *v45; // [rsp+80h] [rbp-88h]
  int *v46; // [rsp+88h] [rbp-80h]
  char v47[432]; // [rsp+98h] [rbp-70h] BYREF
  char v48[432]; // [rsp+248h] [rbp+140h] BYREF

  LOBYTE(v9) = 0;
  v11 = 0;
  v46 = a7;
  v39 = 0;
  Dominates[1] = 0;
  Dominates[2] = 0;
  v40 = 0;
  LODWORD(Sid1[0]) = 0;
  Dominates[0] = a2;
  v37 = 0LL;
  v38 = 0;
  v41 = v9;
  v42 = a4;
  v45 = a9;
  *(_OWORD *)&Sid1[1] = 0LL;
  memset(v47, 0, sizeof(v47));
  memset(v48, 0, sizeof(v48));
  *a8 = 0;
  *a9 = 0;
  SepCopyTokenIntegrity(a1, (_SID_AND_ATTRIBUTES *)&Sid1[1]);
  result = RtlSidDominates((PSID)Sid1[1], SeHighMandatorySid, &Dominates[1]);
  LODWORD(v43) = result;
  v14 = result;
  if ( result < 0 )
  {
    return result;
  }
  if ( !Dominates[1] )
  {
    result = RtlSidDominates((PSID)Sid1[1], SeMediumMandatorySid, &Dominates[2]);
    LODWORD(v43) = result;
    v14 = result;
    if ( result < 0 )
    {
      return result;
    }
    v41 = Dominates[2] == 0;
  }
  if ( a3 )
  {
    for ( i = 0; i <= 0x24; ++i )
    {
      if ( ((1LL << i) & *(_QWORD *)(a1 + 72)) != 0 )
      {
        if ( Dominates[0] )
        {
          v16 = ((1LL << i) & *(_QWORD *)(a1 + 80)) != 0;
          v43 = (int)i;
          v17 = v16 + 2;
          v37 = (LUID)(int)i;
          v38 = v17;
          SepTryAddUniqueAuditPrivilege((__int64)v47, &v40, &v37);
          if ( a6 )
          {
            v18 = (unsigned int)*a8;
            a6->Privileges[v18].Luid = v37;
            a6->Privileges[v18].Attributes = v17;
          }
          v19 = *(_QWORD *)(a1 + 72);
          _bittestandreset64(&v19, i);
          *(_QWORD *)(a1 + 72) = v19;
        }
        ++*a8;
      }
    }
    goto LABEL_25;
  }
  if ( !v42 )
  {
    goto LABEL_25;
  }
  v21 = v41;
  Sid1[1] = v42;
  do
  {
    v22 = *(_QWORD *)(a1 + 64);
    v23 = 1LL << *a5;
    if ( (v22 & v23) == 0 )
    {
      goto LABEL_21;
    }
    ++v39;
    v24 = *(_QWORD *)(a1 + 72);
    v37 = *(LUID *)a5;
    LowPart = v37.LowPart;
    v26 = 1LL << SLOBYTE(v37.LowPart);
    v27 = a5[2];
    v28 = ((v24 & v26) != 0 ? 2 : 0) | ((v26 & *(_QWORD *)(a1 + 80)) != 0);
    v38 = v28;
    if ( (v27 & 4) != 0 )
    {
      if ( Dominates[0] )
      {
        *(_QWORD *)(a1 + 72) = v24 & ~(1LL << SLOBYTE(v37.LowPart));
        *(_DWORD *)(a1 + 200) |= 0x800u;
        *(_QWORD *)(a1 + 64) = v22 & ~(1LL << LowPart);
      }
    }
    else
    {
      v31 = v24 & v23;
      if ( (v27 & 2) != 0 )
      {
        if ( v31 )
        {
          goto LABEL_21;
        }
        if ( !Dominates[0] )
        {
          goto LABEL_48;
        }
        if ( a6 )
        {
          v32 = (unsigned int)*a8;
          a6->Privileges[v32].Luid = v37;
          a6->Privileges[v32].Attributes = v28;
          v24 = *(_QWORD *)(a1 + 72);
        }
        if ( Dominates[1] )
        {
          goto LABEL_44;
        }
        if ( Dominates[2] )
        {
          v33 = 0x1120160684LL;
          if ( _bittest64(&v33, *a5) )
          {
            ++v11;
            goto LABEL_46;
          }
LABEL_44:
          v24 |= 1LL << LowPart;
          *(_QWORD *)(a1 + 72) = v24;
        }
        else if ( v21 )
        {
          v34 = 0x200800000LL;
          if ( (*(_DWORD *)(a1 + 200) & 0x4000) == 0 )
          {
            v34 = 0x202800000LL;
          }
          if ( ((1LL << *a5) & v34) != 0 )
          {
            goto LABEL_44;
          }
          ++v11;
        }
LABEL_46:
        if ( (v26 & v24) != 0 )
        {
          SepTryAddUniqueAuditPrivilege((__int64)v48, Sid1, &v37);
        }
LABEL_48:
        ++*a8;
        goto LABEL_21;
      }
      if ( v31 )
      {
        if ( Dominates[0] )
        {
          if ( a6 )
          {
            v35 = (unsigned int)*a8;
            a6->Privileges[v35].Luid = v37;
            a6->Privileges[v35].Attributes = v28;
          }
          SepTryAddUniqueAuditPrivilege((__int64)v47, &v40, &v37);
          *(_QWORD *)(a1 + 72) &= ~(1LL << LowPart);
        }
        goto LABEL_48;
      }
    }
LABEL_21:
    a5 += 3;
    --Sid1[1];
  }
  while ( Sid1[1] );
  v14 = v43;
  if ( v39 < v42 || v11 )
  {
    v14 = STATUS_NOT_ALL_ASSIGNED;
  }
LABEL_25:
  if ( *a8 && Dominates[0] )
  {
    v29 = v40;
    *v45 = 1;
    SepAdtTokenRightAdjusted(a1, v47, v29, v48, Sid1[0], v14 >= 0);
  }
  if ( a6 )
  {
    if ( *a8 <= 1u )
    {
      v30 = 16;
    }
    else
    {
      v30 = 12 * *a8 + 4;
    }
    *v46 = v30;
  }
  return v14;
}
