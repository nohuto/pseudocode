/*
 * XREFs of RtlpMuiRegLoadLicInformation
 * Callers:
 *     RtlpMuiRegLoadRegistryInfo
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlCultureNameToLCID
 *     RtlInitUnicodeString
 *     RtlpGetWindowsPolicy
 *     wcspbrk
 */

__int64 __fastcall RtlpMuiRegLoadLicInformation(__int64 a1)
{
  wchar_t *v2; // r13
  wchar_t *v3; // r12
  int v4; // esi
  wchar_t *Pool2; // rax
  const wchar_t *v6; // rbx
  PVOID v7; // r15
  wchar_t *v8; // r14
  wchar_t *v9; // rax
  const wchar_t *v10; // rbx
  PVOID v11; // r15
  int v12; // esi
  wchar_t *v13; // r14
  PVOID v14; // rax
  wchar_t *v15; // rbx
  PVOID v16; // r15
  int v17; // esi
  wchar_t *v18; // rax
  wchar_t *v19; // r14
  unsigned int v20; // ebx
  __int64 result; // rax
  int v22; // [rsp+20h] [rbp-38h]
  int v23; // [rsp+24h] [rbp-34h]
  int v24; // [rsp+28h] [rbp-30h]
  int v25; // [rsp+2Ch] [rbp-2Ch]
  PVOID P; // [rsp+30h] [rbp-28h] BYREF
  PVOID v27; // [rsp+38h] [rbp-20h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF
  size_t Size; // [rsp+A0h] [rbp+48h] BYREF
  ULONG Lcid; // [rsp+A8h] [rbp+50h] BYREF
  ULONG Type; // [rsp+B0h] [rbp+58h] BYREF
  int v32; // [rsp+B8h] [rbp+60h]

  v25 = -1;
  Lcid = 0;
  Type = 0;
  LODWORD(Size) = 0;
  v2 = 0LL;
  P = 0LL;
  v3 = 0LL;
  v22 = 0;
  v4 = 0;
  v32 = 0;
  v27 = 0LL;
  v23 = 0;
  v24 = 0;
  DestinationString = 0LL;
  if ( !a1 )
  {
    v20 = -1073741811;
    goto LABEL_51;
  }
  if ( RtlpGetWindowsPolicy(L"WindowsExcludedProcs", &Type, (PULONG)&Size, &P) >= 0 )
  {
    v24 = 1;
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
  }
  if ( RtlpGetWindowsPolicy(L"Kernel-MUI-Number-Allowed", &Type, (PULONG)&Size, &P) >= 0 )
  {
    v25 = *(_DWORD *)P;
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  if ( RtlpGetWindowsPolicy(L"Kernel-MUI-Language-Allowed", &Type, (PULONG)&Size, &P) >= 0 )
  {
    v22 = Size + 4;
    if ( (_DWORD)Size == -4
      || (Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(Size + 4), 'rtlm'),
          v6 = Pool2,
          (v2 = Pool2) == 0LL) )
    {
      v22 = 0;
LABEL_63:
      v20 = -1073741801;
      goto LABEL_48;
    }
    v7 = P;
    memmove(Pool2, P, (unsigned int)Size);
    v8 = wcspbrk(v6, L";");
    if ( v8 )
    {
      do
      {
        *v8 = 0;
        RtlInitUnicodeString(&DestinationString, v6);
        if ( RtlCultureNameToLCID(&DestinationString, &Lcid) )
        {
          ++v4;
        }
        v6 = v8 + 1;
        v8 = wcspbrk(v8 + 1, L";");
      }
      while ( v8 );
      v7 = P;
    }
    if ( *v6 )
    {
      RtlInitUnicodeString(&DestinationString, v6);
      if ( RtlCultureNameToLCID(&DestinationString, &Lcid) )
      {
        ++v4;
      }
    }
    if ( !v4 )
    {
      ExFreePoolWithTag(v2, 0);
      v22 = 0;
      v2 = 0LL;
    }
    if ( v7 )
    {
      ExFreePoolWithTag(v7, 0);
    }
    P = 0LL;
  }
  if ( RtlpGetWindowsPolicy(L"Kernel-MUI-Language-Disallowed", &Type, (PULONG)&Size, &P) < 0 )
  {
    goto LABEL_29;
  }
  v32 = Size + 4;
  if ( (_DWORD)Size == -4 )
  {
    v3 = 0LL;
    goto LABEL_62;
  }
  v9 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(Size + 4), 'rtlm');
  v10 = v9;
  v3 = v9;
  if ( !v9 )
  {
LABEL_62:
    v4 = 0;
    goto LABEL_63;
  }
  v11 = P;
  memmove(v9, P, (unsigned int)Size);
  v12 = 0;
  v13 = wcspbrk(v10, L";");
  if ( v13 )
  {
    do
    {
      *v13 = 0;
      RtlInitUnicodeString(&DestinationString, v10);
      if ( RtlCultureNameToLCID(&DestinationString, &Lcid) )
      {
        ++v12;
      }
      v10 = v13 + 1;
      v13 = wcspbrk(v13 + 1, L";");
    }
    while ( v13 );
    v11 = P;
  }
  if ( *v10 )
  {
    RtlInitUnicodeString(&DestinationString, v10);
    if ( RtlCultureNameToLCID(&DestinationString, &Lcid) )
    {
      ++v12;
    }
  }
  if ( !v12 )
  {
    ExFreePoolWithTag(v3, 0);
    v32 = 0;
    v3 = 0LL;
  }
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0);
  }
  P = 0LL;
LABEL_29:
  if ( RtlpGetWindowsPolicy(L"Kernel-MUI-Language-SKU", &Type, (PULONG)&Size, &P) >= 0 )
  {
    v23 = Size + 4;
    if ( (_DWORD)Size == -4 )
    {
      v27 = 0LL;
    }
    else
    {
      v14 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(Size + 4), 'rtlm');
      v27 = v14;
      v15 = (wchar_t *)v14;
      if ( v14 )
      {
        v16 = P;
        memmove(v14, P, (unsigned int)Size);
        v17 = 0;
        v18 = wcspbrk(v15, L";");
        v27 = v15;
        v19 = v18;
        if ( v18 )
        {
          v27 = v15;
          do
          {
            *v19 = 0;
            RtlInitUnicodeString(&DestinationString, v15);
            if ( RtlCultureNameToLCID(&DestinationString, &Lcid) )
            {
              ++v17;
            }
            v15 = v19 + 1;
            v19 = wcspbrk(v19 + 1, L";");
          }
          while ( v19 );
          v16 = P;
        }
        if ( *v15 )
        {
          RtlInitUnicodeString(&DestinationString, v15);
          if ( RtlCultureNameToLCID(&DestinationString, &Lcid) )
          {
            ++v17;
          }
        }
        if ( !v17 )
        {
          ExFreePoolWithTag(v27, 0);
          v23 = 0;
          v27 = 0LL;
        }
        if ( v16 )
        {
          ExFreePoolWithTag(v16, 0);
        }
        P = 0LL;
        goto LABEL_46;
      }
    }
    v23 = 0;
    v20 = -1073741801;
    goto LABEL_47;
  }
LABEL_46:
  v20 = 0;
LABEL_47:
  v4 = v32;
LABEL_48:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v2 && v3 )
  {
    ExFreePoolWithTag(v3, 0);
    v3 = 0LL;
    v4 = 0;
  }
LABEL_51:
  *(_DWORD *)a1 |= 0x800u;
  *(_DWORD *)(a1 + 116) = v24;
  *(_DWORD *)(a1 + 120) = v25;
  *(_DWORD *)(a1 + 148) = v22;
  *(_QWORD *)(a1 + 136) = v27;
  *(_DWORD *)(a1 + 144) = v23;
  result = v20;
  *(_QWORD *)(a1 + 128) = v2;
  *(_QWORD *)(a1 + 152) = v3;
  *(_DWORD *)(a1 + 160) = v4;
  return result;
}
