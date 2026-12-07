/*
 * XREFs of LocalConvertSDToStringSD_Rev1
 * Callers:
 *     SeConvertSecurityDescriptorToStringSecurityDescriptor
 * Callees:
 *     ExFreePoolWithTag
 *     LocalConvertAclToString
 *     LocalGetStringForControl
 *     LocalGetStringForSid
 *     RtlGetControlSecurityDescriptor
 *     RtlGetDaclSecurityDescriptor
 *     RtlGetGroupSecurityDescriptor
 *     RtlGetOwnerSecurityDescriptor
 *     RtlGetSaclSecurityDescriptor
 *     RtlNtStatusToDosError
 *     SddlFilterSacl
 *     SddlpAlloc
 *     swprintf_s
 *     wcscpy_s
 */

ULONG __fastcall LocalConvertSDToStringSD_Rev1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void *a4,
        __int16 a5,
        wchar_t **a6,
        unsigned int *a7)
{
  int StringForSid; // r13d
  unsigned int v9; // edi
  PSID v10; // r15
  PSID v11; // r12
  __int64 *v12; // rsi
  __int16 v13; // bx
  int OwnerSecurityDescriptor; // eax
  unsigned int v15; // ebx
  int SaclSecurityDescriptor; // eax
  PVOID v17; // rax
  __int64 v18; // r9
  USHORT v19; // bx
  char v20; // r14
  BOOLEAN v21; // cl
  PVOID v22; // rbx
  __int64 v23; // r15
  __int64 v24; // rax
  PVOID v25; // rsi
  __int64 v26; // rax
  PVOID v27; // r12
  __int64 v28; // rax
  __int64 v29; // rax
  wchar_t *v30; // rcx
  size_t v31; // r14
  __int64 v32; // rsi
  __int64 v33; // rax
  size_t v34; // rdx
  wchar_t *v35; // rcx
  wchar_t **v36; // r12
  __int64 v37; // rax
  __int64 v38; // rax
  size_t v39; // rdx
  wchar_t *v40; // rcx
  ULONG v42; // ebx
  __int64 v43; // [rsp+20h] [rbp-91h]
  size_t Size; // [rsp+50h] [rbp-61h] BYREF
  PVOID v45; // [rsp+58h] [rbp-59h] BYREF
  PVOID v46; // [rsp+60h] [rbp-51h] BYREF
  PVOID v47; // [rsp+68h] [rbp-49h] BYREF
  PVOID v48; // [rsp+70h] [rbp-41h]
  PACL Sacl; // [rsp+78h] [rbp-39h] BYREF
  PVOID P; // [rsp+80h] [rbp-31h] BYREF
  PVOID v51; // [rsp+88h] [rbp-29h] BYREF
  wchar_t *Src; // [rsp+90h] [rbp-21h] BYREF
  PSID Owner; // [rsp+98h] [rbp-19h] BYREF
  PSID Group; // [rsp+A0h] [rbp-11h] BYREF
  PACL Dacl; // [rsp+A8h] [rbp-9h] BYREF
  ULONG OwnerDefaulted; // [rsp+100h] [rbp+4Fh] BYREF
  __int64 SaclPresent; // [rsp+108h] [rbp+57h] BYREF
  BOOLEAN DaclPresent; // [rsp+110h] [rbp+5Fh] BYREF
  USHORT Control; // [rsp+118h] [rbp+67h] BYREF

  SaclPresent = a2;
  LODWORD(Size) = 0;
  StringForSid = 0;
  Owner = 0LL;
  v9 = 0;
  Group = 0LL;
  v10 = 0LL;
  Dacl = 0LL;
  v11 = 0LL;
  Sacl = 0LL;
  v12 = 0LL;
  v48 = 0LL;
  LOBYTE(SaclPresent) = 0;
  DaclPresent = 0;
  P = 0LL;
  v45 = 0LL;
  v51 = 0LL;
  Src = 0LL;
  Control = 0;
  v47 = 0LL;
  v46 = 0LL;
  if ( !a4 || !a6 )
  {
    return 87;
  }
  v13 = a5;
  if ( (a5 & 1) != 0 )
  {
    OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor(a4, &Owner, (PBOOLEAN)&OwnerDefaulted);
    if ( OwnerSecurityDescriptor < 0 )
    {
      goto LABEL_94;
    }
    v10 = Owner;
  }
  if ( (v13 & 2) != 0 )
  {
    OwnerSecurityDescriptor = RtlGetGroupSecurityDescriptor(a4, &Group, (PBOOLEAN)&OwnerDefaulted);
    if ( OwnerSecurityDescriptor < 0 )
    {
      goto LABEL_94;
    }
    v11 = Group;
  }
  if ( (v13 & 4) != 0 )
  {
    OwnerSecurityDescriptor = RtlGetDaclSecurityDescriptor(a4, &DaclPresent, &Dacl, (PBOOLEAN)&OwnerDefaulted);
    if ( OwnerSecurityDescriptor < 0 )
    {
      goto LABEL_94;
    }
  }
  v15 = v13 & 0x1F8;
  if ( v15 )
  {
    SaclSecurityDescriptor = RtlGetSaclSecurityDescriptor(a4, (PBOOLEAN)&SaclPresent, &Sacl, (PBOOLEAN)&OwnerDefaulted);
    if ( SaclSecurityDescriptor < 0 )
    {
      return RtlNtStatusToDosError(SaclSecurityDescriptor);
    }
    v12 = (__int64 *)Sacl;
    if ( (_BYTE)SaclPresent )
    {
      if ( Sacl )
      {
        SddlFilterSacl((__int64 *)Sacl, 0LL, (unsigned int *)&Size, v15);
        v17 = SddlpAlloc((unsigned int)Size);
        v48 = v17;
        if ( !v17 )
        {
          OwnerSecurityDescriptor = -1073741801;
          goto LABEL_94;
        }
        SddlFilterSacl(v12, (__int64)v17, (unsigned int *)&Size, v15);
        v12 = (__int64 *)v48;
      }
    }
  }
  OwnerSecurityDescriptor = RtlGetControlSecurityDescriptor(a4, &Control, &OwnerDefaulted);
  if ( OwnerSecurityDescriptor >= 0 )
  {
    if ( v10 )
    {
      StringForSid = LocalGetStringForSid(v10, (wchar_t **)&P, 0LL, v18, v43, 1);
      if ( StringForSid )
      {
        goto LABEL_74;
      }
    }
    if ( v11 )
    {
      StringForSid = LocalGetStringForSid(v11, (wchar_t **)&v45, 0LL, v18, v43, 1);
      if ( StringForSid )
      {
        goto LABEL_74;
      }
    }
    v19 = Control;
    if ( Control )
    {
      StringForSid = LocalGetStringForControl(Control, 1, (wchar_t **)&v47);
      if ( StringForSid )
      {
        goto LABEL_74;
      }
      StringForSid = LocalGetStringForControl(v19, 2, (wchar_t **)&v46);
      if ( StringForSid )
      {
        goto LABEL_74;
      }
    }
    v20 = SaclPresent;
    if ( (_BYTE)SaclPresent )
    {
      StringForSid = LocalConvertAclToString((__int64)v12, SaclPresent, 0, &v51, (unsigned int *)&Size, 0LL, 0LL, 0, 1);
      if ( StringForSid )
      {
        goto LABEL_74;
      }
      v9 = Size;
    }
    v21 = DaclPresent;
    if ( DaclPresent )
    {
      StringForSid = LocalConvertAclToString(
                       (__int64)Dacl,
                       DaclPresent,
                       1,
                       (PVOID *)&Src,
                       (unsigned int *)&Size,
                       0LL,
                       0LL,
                       0,
                       1);
      if ( StringForSid )
      {
        goto LABEL_74;
      }
      v9 += Size;
      v21 = DaclPresent;
    }
    v22 = P;
    v23 = -1LL;
    if ( P )
    {
      v24 = -1LL;
      do
      {
        ++v24;
      }
      while ( *((_WORD *)P + v24) );
      v9 += 2 * v24 + 4;
    }
    v25 = v45;
    if ( v45 )
    {
      v26 = -1LL;
      do
      {
        ++v26;
      }
      while ( *((_WORD *)v45 + v26) );
      v9 += 2 * v26 + 4;
    }
    v27 = v47;
    if ( v21 )
    {
      v9 += 4;
      if ( v47 )
      {
        v28 = -1LL;
        do
        {
          ++v28;
        }
        while ( *((_WORD *)v47 + v28) );
        v9 += 2 * v28;
      }
    }
    if ( v20 )
    {
      v9 += 4;
      if ( v46 )
      {
        v29 = -1LL;
        do
        {
          ++v29;
        }
        while ( *((_WORD *)v46 + v29) );
        v9 += 2 * v29;
      }
    }
    v30 = (wchar_t *)SddlpAlloc(v9 + 2LL);
    *a6 = v30;
    if ( !v30 )
    {
      StringForSid = 8;
      goto LABEL_75;
    }
    v31 = ((unsigned __int64)v9 + 2) >> 1;
    LODWORD(v32) = 0;
    if ( v22 )
    {
      LODWORD(v43) = 58;
      swprintf_s(v30, v31, L"%ws%wc%ws", L"O", v43, v22);
      v32 = -1LL;
      v30 = *a6;
      do
      {
        ++v32;
      }
      while ( v30[v32] );
    }
    if ( v45 )
    {
      LODWORD(v43) = 58;
      swprintf_s(&v30[(unsigned int)v32], v31 - (unsigned int)v32, L"%ws%wc%ws", L"G", v43, v45);
      v30 = *a6;
      v33 = -1LL;
      do
      {
        ++v33;
      }
      while ( (*a6)[(unsigned int)v32 + v33] );
      LODWORD(v32) = v33 + v32;
    }
    if ( DaclPresent )
    {
      v34 = v31 - (unsigned int)v32;
      v35 = &v30[(unsigned int)v32];
      LODWORD(v43) = 58;
      if ( v27 )
      {
        swprintf_s(v35, v34, L"%ws%wc%ws", L"D", v43, v27);
      }
      else
      {
        swprintf_s(v35, v34, L"%ws%wc", L"D", v43);
      }
      v36 = a6;
      v37 = -1LL;
      v30 = *a6;
      do
      {
        ++v37;
      }
      while ( (*a6)[(unsigned int)v32 + v37] );
      v32 = (unsigned int)(v37 + v32);
      if ( Src )
      {
        wcscpy_s(&v30[v32], v31 - (unsigned int)v32, Src);
        v30 = *v36;
        v38 = -1LL;
        do
        {
          ++v38;
        }
        while ( (*v36)[v32 + v38] );
        LODWORD(v32) = v38 + v32;
      }
    }
    else
    {
      v36 = a6;
    }
    if ( (_BYTE)SaclPresent )
    {
      v39 = v31 - (unsigned int)v32;
      v40 = &v30[(unsigned int)v32];
      LODWORD(v43) = 58;
      if ( v46 )
      {
        swprintf_s(v40, v39, L"%ws%wc%ws", L"S", v43, v46);
      }
      else
      {
        swprintf_s(v40, v39, L"%ws%wc", L"S", v43);
      }
      do
      {
        ++v23;
      }
      while ( (*v36)[(unsigned int)v32 + v23] );
      if ( v51 )
      {
        wcscpy_s(&(*v36)[(unsigned int)(v23 + v32)], v31 - (unsigned int)(v23 + v32), (const wchar_t *)v51);
      }
    }
    if ( a7 )
    {
      *a7 = v9 >> 1;
    }
LABEL_74:
    v25 = v45;
LABEL_75:
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    if ( v25 )
    {
      ExFreePoolWithTag(v25, 0);
    }
    if ( v51 )
    {
      ExFreePoolWithTag(v51, 0);
    }
    if ( Src )
    {
      ExFreePoolWithTag(Src, 0);
    }
    if ( v46 )
    {
      ExFreePoolWithTag(v46, 0);
    }
    if ( v47 )
    {
      ExFreePoolWithTag(v47, 0);
    }
    if ( v48 )
    {
      ExFreePoolWithTag(v48, 0);
    }
    return StringForSid;
  }
LABEL_94:
  v42 = RtlNtStatusToDosError(OwnerSecurityDescriptor);
  if ( v48 )
  {
    ExFreePoolWithTag(v48, 0);
  }
  return v42;
}
