/*
 * XREFs of ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z @ 0x18009B93C
 * Callers:
 *     ?CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z @ 0x18009AEF8 (-CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     DPA_InsertPtr @ 0x18009BCB0 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x18009BDB0 (DPA_Create.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcmp_0 @ 0x1801346FF (memcmp_0.c)
 *     ??_GCAce@@QEAAPEAXI@Z @ 0x1802A15D4 (--_GCAce@@QEAAPEAXI@Z.c)
 *     ?AppendPtr@?$CDPA_Base@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@QEAAJPEAVCAce@@PEAH@Z @ 0x1802A16F4 (-AppendPtr@-$CDPA_Base@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@QEAAJPEAVCAce@@PEAH@Z.c)
 *     ?_AddExplicitAceToDpa@CAceList@@AEAAJAEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAVCAce@@@Z @ 0x1802A3550 (-_AddExplicitAceToDpa@CAceList@@AEAAJAEAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@P.c)
 *     ?_Init@CAce@@AEAAJPEAXKEEG0@Z @ 0x1802A4090 (-_Init@CAce@@AEAAJPEAXKEEG0@Z.c)
 */

__int64 __fastcall CAceList::_InitFromAcl(CAceList *this, struct _ACL *a2)
{
  ACL *v3; // rdi
  HDPA v4; // rax
  HDPA v5; // rax
  HDPA v6; // rax
  char *v7; // r13
  signed int Error; // ebx
  DWORD v9; // r15d
  char *v10; // rsi
  ACCESS_MASK *v11; // rax
  ACCESS_MASK *v12; // rdi
  char *v13; // rbp
  ACCESS_MASK v14; // eax
  ACCESS_MASK *v15; // rsi
  DWORD v16; // r13d
  HLOCAL v17; // rax
  void *v18; // r15
  unsigned int v19; // eax
  ACCESS_MASK *v20; // rbp
  ACCESS_MASK v21; // eax
  __int64 v22; // rcx
  int v23; // eax
  int *v24; // rax
  int v25; // esi
  unsigned int v26; // edi
  PSID *Ptr; // rax
  PSID *v28; // rbx
  unsigned __int8 v29; // cl
  unsigned int v30; // edx
  DWORD LengthSid; // eax
  signed int appended; // eax
  unsigned __int8 v34; // [rsp+40h] [rbp-78h]
  char v35; // [rsp+41h] [rbp-77h]
  DWORD v36; // [rsp+44h] [rbp-74h]
  __int16 v37; // [rsp+48h] [rbp-70h]
  ACCESS_MASK v39; // [rsp+58h] [rbp-60h]
  LPVOID pAce; // [rsp+60h] [rbp-58h] BYREF
  __int64 pAclInformation; // [rsp+68h] [rbp-50h] BYREF
  int v42; // [rsp+70h] [rbp-48h]

  v3 = a2;
  v4 = DPA_Create(5);
  *(_QWORD *)this = v4;
  if ( !v4 )
    return (unsigned int)-2147024882;
  v5 = DPA_Create(5);
  if ( (*((_QWORD *)this + 1) = v5) == 0LL )
    return (unsigned int)-2147024882;
  v6 = DPA_Create(5);
  v7 = (char *)this + 16;
  if ( (*((_QWORD *)this + 2) = v6) == 0LL )
    return (unsigned int)-2147024882;
  Error = 0;
  if ( v3 )
  {
    pAclInformation = 0LL;
    v42 = 0;
    GetAclInformation(v3, &pAclInformation, 0xCu, AclSizeInformation);
    v9 = 0;
    v36 = 0;
    do
    {
      if ( v9 >= (unsigned int)pAclInformation )
        return (unsigned int)Error;
      if ( !GetAce(v3, v9, &pAce) )
      {
        Error = ResultFromKnownLastError();
        goto LABEL_40;
      }
      v10 = (char *)pAce;
      Error = -2147024882;
      v11 = (ACCESS_MASK *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v12 = v11;
      if ( !v11 )
        return (unsigned int)Error;
      *(_WORD *)v11 = 0;
      *((_WORD *)v11 + 1) = 8;
      v11[1] = 0;
      *((_QWORD *)v11 + 1) = 0LL;
      *((_QWORD *)v11 + 2) = 0LL;
      *((_QWORD *)v11 + 3) = 0LL;
      if ( v10 )
      {
        v13 = v10 + 8;
        v34 = *v10;
        if ( *v10 == 9 )
        {
          LengthSid = GetLengthSid(v10 + 8);
          Error = CAce::_Init(
                    (CAce *)v12,
                    v10 + 8,
                    *((_DWORD *)v10 + 1),
                    v10[1],
                    *v10,
                    *((_WORD *)v10 + 1),
                    &v13[LengthSid]);
        }
        else
        {
          Error = -2147024809;
          v37 = *((_WORD *)v10 + 1);
          v35 = v10[1];
          v14 = *((_DWORD *)v10 + 1);
          v15 = v12;
          v39 = v14;
          if ( !v13 )
            goto LABEL_20;
          *((_QWORD *)v12 + 1) = 0LL;
          if ( !IsValidSid(v13) )
            goto LABEL_20;
          v16 = GetLengthSid(v13);
          Error = -2147024882;
          v17 = LocalAlloc(0x40u, v16);
          v18 = v17;
          if ( !v17 )
          {
            v9 = v36;
            v7 = (char *)this + 16;
            goto LABEL_20;
          }
          if ( CopySid(v16, v17, v13) )
          {
            Error = 0;
LABEL_16:
            *((_QWORD *)v12 + 1) = v18;
            *(_BYTE *)v12 = v34;
            v15 = v12;
            *((_BYTE *)v12 + 1) = v35;
            *((_WORD *)v12 + 1) = v37;
            v12[1] = v39;
            RtlMapGenericMask(v12 + 1, (PGENERIC_MAPPING)&stru_18067B360);
            v19 = 0x80000000;
            v12[7] = 0x80000000;
            if ( !*(_BYTE *)v12 || *(_BYTE *)v12 == 9 )
            {
              v19 = -2147483647;
              v12[7] = -2147483647;
            }
            v7 = (char *)this + 16;
            v9 = v36;
            if ( (*((_BYTE *)v12 + 1) & 0x10) != 0 )
              v12[7] = v19 | 0x20;
            goto LABEL_20;
          }
          Error = ResultFromKnownLastError();
          if ( Error >= 0 )
            goto LABEL_16;
          LocalFree(v18);
          v9 = v36;
          v7 = (char *)this + 16;
        }
        v15 = v12;
      }
      else
      {
        Error = -2147024809;
        v15 = v11;
      }
LABEL_20:
      v20 = v15;
      if ( Error < 0 )
      {
        CAce::`scalar deleting destructor'((CAce *)v15, 0);
        return (unsigned int)Error;
      }
      v21 = v15[7];
      v22 = v21 & 0x20;
      if ( (v21 & 0x20) != 0 )
      {
        v23 = v21 & 1;
      }
      else
      {
        v23 = v21 & 1;
        if ( !v23 )
        {
          appended = CAceList::_AddExplicitAceToDpa(v22, this, v15);
LABEL_63:
          Error = appended;
          goto LABEL_37;
        }
      }
      if ( (_DWORD)v22 || !v23 )
      {
        appended = CDPA_Base<CAce,CTContainer_PolicyUnOwned<CAce>>::AppendPtr(v7, v15);
        goto LABEL_63;
      }
      v24 = (int *)*((_QWORD *)this + 1);
      if ( !v24 )
        goto LABEL_35;
      v25 = *v24;
      v26 = 0;
      if ( *v24 <= 0 )
        goto LABEL_35;
      while ( 1 )
      {
        Ptr = (PSID *)DPA_GetPtr(*((HDPA *)this + 1), v26);
        v28 = Ptr;
        if ( (v20[7] & 0x80000000) == 0 || *((int *)Ptr + 7) >= 0 )
          goto LABEL_34;
        if ( !EqualSid(*((PSID *)v20 + 1), Ptr[1])
          || v20[7] != *((_DWORD *)v28 + 7)
          || v20[1] != *((_DWORD *)v28 + 1)
          || *((_BYTE *)v20 + 1) != *((_BYTE *)v28 + 1)
          || *(_BYTE *)v20 != *(_BYTE *)v28
          || (v29 = 1, v20[6] != *((_DWORD *)v28 + 6)) )
        {
          v29 = 0;
        }
        v30 = v29;
        if ( (v28[2] != 0LL ? v29 : 0) != 0 )
          break;
        if ( v29 )
          goto LABEL_60;
LABEL_34:
        if ( (int)++v26 >= v25 )
          goto LABEL_35;
      }
      if ( memcmp_0(v28[2], *((const void **)v20 + 2), *((unsigned int *)v28 + 6)) )
        goto LABEL_34;
LABEL_60:
      if ( v28 )
      {
        *((_DWORD *)v28 + 1) |= v20[1];
        Error = 1;
        goto LABEL_37;
      }
LABEL_35:
      Error = -2147024882;
      if ( DPA_InsertPtr(*((HDPA *)this + 1), 0x7FFFFFFF, v20) != -1 )
        Error = 0;
LABEL_37:
      if ( Error )
        CAce::`scalar deleting destructor'((CAce *)v20, v30);
      v3 = a2;
LABEL_40:
      v36 = ++v9;
    }
    while ( Error >= 0 );
  }
  return (unsigned int)Error;
}
