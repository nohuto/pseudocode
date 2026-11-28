/*
 * XREFs of ?_ResolveSingleSid@CSidResolver@@AEAAJPEBGPEAXKPEAPEAG@Z @ 0x1800AAAE0
 * Callers:
 *     ?ResolveStringSid@CSidResolver@@UEAAJPEBG0KPEAPEAG@Z @ 0x1800AA620 (-ResolveStringSid@CSidResolver@@UEAAJPEBG0KPEAPEAG@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z @ 0x1800AAF60 (-_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_CheckAndConvertToStringSid@CSidResolver@@AEAAJPEAXKPEAPEAG@Z @ 0x18031AB64 (-_CheckAndConvertToStringSid@CSidResolver@@AEAAJPEAXKPEAPEAG@Z.c)
 */

int __fastcall CSidResolver::_ResolveSingleSid(
        CSidResolver *this,
        const unsigned __int16 *a2,
        void *a3,
        unsigned int a4,
        unsigned __int16 **a5)
{
  int v5; // esi
  unsigned int v6; // edi
  _UNICODE_STRING *p_DestinationString; // rcx
  NTSTATUS v8; // eax
  CSidResolver *v9; // rcx
  __int64 v10; // r8
  int Error; // ebx
  __int64 v12; // rcx
  __int64 v13; // r8
  PLSA_TRANSLATED_NAME v14; // rdi
  PSID v15; // r13
  PLSA_REFERENCED_DOMAIN_LIST v16; // r14
  __int64 v17; // rdx
  SID_NAME_USE Use; // ecx
  int v19; // ebx
  __int64 DomainIndex; // rax
  unsigned __int16 *v21; // rax
  unsigned __int64 v22; // r10
  __int64 v23; // r8
  unsigned __int64 v24; // rdx
  signed __int64 v25; // r9
  unsigned __int16 v26; // cx
  __int64 v27; // rdx
  unsigned __int16 *v28; // r8
  __int64 v29; // r9
  __m128i Name; // xmm1
  unsigned __int16 v31; // ax
  unsigned __int64 v32; // xmm1_8
  unsigned __int64 v33; // r11
  unsigned __int16 v34; // ax
  unsigned __int16 *v35; // rax
  __int64 v36; // rcx
  char *v37; // r8
  signed __int64 v38; // r11
  __int64 v39; // rax
  __int16 v40; // r9
  unsigned __int16 *v41; // rax
  _WORD *v42; // rcx
  __int64 v43; // r8
  __int16 v44; // ax
  int result; // eax
  PLSA_TRANSLATED_NAME Names; // [rsp+40h] [rbp-C0h] BYREF
  PLSA_REFERENCED_DOMAIN_LIST ReferencedDomains; // [rsp+48h] [rbp-B8h] BYREF
  PSID Sids; // [rsp+50h] [rbp-B0h] BYREF
  PVOID PolicyHandle; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  __m128i pszStr1; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v55[386]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v56[12]; // [rsp+3C4h] [rbp+2C4h] BYREF
  unsigned __int16 v57[264]; // [rsp+3D0h] [rbp+2D0h] BYREF

  v5 = 0;
  v6 = a4;
  Sids = a3;
  if ( a5 )
    *a5 = 0LL;
  p_DestinationString = 0LL;
  if ( a2 )
  {
    RtlInitUnicodeString(&DestinationString, a2);
    p_DestinationString = &DestinationString;
  }
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v8 = LsaOpenPolicy(p_DestinationString, &ObjectAttributes, 0x800u, &PolicyHandle);
  Error = v8 | 0x10000000;
  if ( v8 < 0 )
    goto LABEL_76;
  Names = 0LL;
  ReferencedDomains = 0LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v9, &ResolveUserNames_SingleSidToNameLookup_Start, v10, 1LL, &pszStr1);
  Error = LsaLookupSids(PolicyHandle, 1u, &Sids, &ReferencedDomains, &Names) | 0x10000000;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v12, &ResolveUserNames_SingleSidToNameLookup_Stop, v13, 1LL, &pszStr1);
  if ( (int)(Error + 0x80000000) < 0 || Error == -805306253 )
  {
    v14 = Names;
    v15 = Sids;
    v16 = ReferencedDomains;
    if ( a5 )
      *a5 = 0LL;
    LODWORD(v17) = nChar;
    if ( !nChar )
    {
      if ( LoadStringW(g_hinst, 0x230Du, Buffer, 16) )
      {
        v17 = -1LL;
        do
          ++v17;
        while ( Buffer[v17] );
        nChar = v17;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          goto LABEL_75;
        LODWORD(v17) = nChar;
      }
    }
    Use = v14->Use;
    if ( ((v14->Use - 3) & 0xFFFFFFFA) != 0 || Use == SidTypeAlias )
    {
      v19 = 1;
    }
    else
    {
      v19 = 0;
      if ( Use == SidTypeInvalid || Use == SidTypeUnknown )
      {
LABEL_18:
        DomainIndex = v14->DomainIndex;
        if ( (int)DomainIndex < 0
          || (unsigned int)DomainIndex >= v16->Entries
          || v5
          && (pszStr1 = (__m128i)v16->Domains[DomainIndex].Name,
              (_DWORD)v17 == (unsigned __int16)_mm_cvtsi128_si32(pszStr1) >> 1)
          && !StrCmpNICW((LPCWSTR)pszStr1.m128i_i64[1], Buffer, v17) )
        {
          v5 = 0;
        }
        if ( v19 )
        {
          v21 = v57;
          v22 = (unsigned __int64)v14->Name.Length >> 1;
          v23 = 257LL;
          v24 = v22;
          v25 = (char *)v14->Name.Buffer - (char *)v57;
          while ( v24 )
          {
            v26 = *(unsigned __int16 *)((char *)v21 + v25);
            if ( !v26 )
              break;
            *v21 = v26;
            --v24;
            ++v21;
            if ( !--v23 )
            {
              --v21;
              break;
            }
          }
          v27 = 386LL;
          *v21 = 0;
          if ( v5 )
          {
            v28 = v55;
            v29 = 386LL;
            Name = (__m128i)v16->Domains[v14->DomainIndex].Name;
            v31 = _mm_cvtsi128_si32(Name);
            v32 = _mm_srli_si128(Name, 8).m128i_u64[0];
            v33 = ((unsigned __int64)v31 >> 1) - 386;
            while ( v33 + v29 )
            {
              v34 = *(unsigned __int16 *)((char *)v28 + v32 - (_QWORD)v55);
              if ( !v34 )
                break;
              *v28++ = v34;
              if ( !--v29 )
              {
                --v28;
                break;
              }
            }
            *v28 = 0;
            v35 = v55;
            v36 = 386LL;
            while ( *v35 )
            {
              ++v35;
              if ( !--v36 )
                goto LABEL_42;
            }
            v37 = &v56[-2 * v36];
            v38 = (char *)L"\\" - v37;
            v39 = 2147483646LL;
            while ( v39 )
            {
              v40 = *(_WORD *)&v37[v38];
              if ( !v40 )
                break;
              *(_WORD *)v37 = v40;
              --v39;
              v37 += 2;
              if ( !--v36 )
              {
                v37 -= 2;
                break;
              }
            }
            *(_WORD *)v37 = 0;
LABEL_42:
            v41 = v55;
            while ( *v41 )
            {
              ++v41;
              if ( !--v27 )
                goto LABEL_52;
            }
            v42 = &v56[-2 * v27];
            v43 = 720 - (708 - 2 * v27);
            while ( v22 )
            {
              v44 = *(_WORD *)((char *)v42 + v43);
              if ( !v44 )
                break;
              *v42 = v44;
              --v22;
              ++v42;
              if ( !--v27 )
              {
                --v42;
                break;
              }
            }
            *v42 = 0;
          }
          else
          {
            StringCchCopyW((char *)v55, 386LL, (char *)v57);
          }
LABEL_52:
          v6 = a4;
          Error = CSidResolver::_GetUserName(this, v57, v55, v15, a4, a5);
          if ( Error >= 0 )
            Error = 0;
          goto LABEL_54;
        }
        Error = -2147023559;
LABEL_75:
        v6 = a4;
LABEL_54:
        LsaFreeMemory(Names);
        LsaFreeMemory(ReferencedDomains);
        goto LABEL_55;
      }
    }
    if ( Use != SidTypeWellKnownGroup )
      v5 = 1;
    goto LABEL_18;
  }
LABEL_55:
  LsaClose(PolicyHandle);
  if ( Error >= 0 )
    return Error;
LABEL_76:
  if ( (v6 & 0x10000000) == 0 )
    return Error;
  result = CSidResolver::_CheckAndConvertToStringSid(v9, Sids, v10, a5);
  if ( result >= 0 )
    return 1;
  return result;
}
