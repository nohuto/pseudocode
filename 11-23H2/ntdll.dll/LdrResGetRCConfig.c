/*
 * XREFs of LdrResGetRCConfig
 * Callers:
 *     LdrpResSearchResourceMappedFile
 *     LdrpVerifyAlternateResourceModuleEx
 *     RtlpResUltimateFallbackInfo
 * Callees:
 *     __security_check_cookie
 *     CheckOneBitValidFlag
 *     LdrpGetFromMUIMemCache
 *     LdrpResGetMappingSize
 *     LdrpResSearchResourceMappedFile
 *     LdrpSetAlternateResourceModuleHandle
 *     LdrpTraceLoadMUIDll
 *     RtlGetCurrentServiceSessionId
 */

NTSTATUS LdrResGetRCConfig(
        PVOID DllHandle,
        SIZE_T Length,
        PMUI_RC_CONFIG *Config,
        ULONG Flags,
        BOOLEAN AlternateResource)
{
  ULONG v7; // edi
  _BYTE *v8; // r15
  _BYTE *v9; // rcx
  unsigned __int8 *v10; // rsi
  PVOID v11; // rcx
  _MUI_RC_CONFIG *v12; // rax
  int v13; // edi
  NTSTATUS result; // eax
  __int64 v15; // r12
  int v16; // ecx
  _MUI_RC_CONFIG *v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  unsigned int Section1Offset; // ecx
  unsigned int v21; // r9d
  unsigned int Section2Offset; // ecx
  unsigned int v23; // r9d
  unsigned int Section3Offset; // ecx
  unsigned int v25; // r9d
  unsigned int Section4Offset; // ecx
  unsigned int v27; // r9d
  unsigned int Section5Offset; // ecx
  unsigned int v29; // r9d
  unsigned int Section6Offset; // ecx
  unsigned int v31; // r9d
  unsigned int Section7Offset; // ecx
  unsigned int v33; // r9d
  unsigned int Section8Offset; // ecx
  unsigned int v35; // r9d
  int Flags1; // ecx
  __int64 v37; // r8
  int ValidationField; // ecx
  unsigned __int8 *v39; // rcx
  int v40; // [rsp+50h] [rbp-B8h]
  _MUI_RC_CONFIG *v41; // [rsp+58h] [rbp-B0h] BYREF
  PVOID BaseAddress; // [rsp+60h] [rbp-A8h]
  ULONG_PTR Size; // [rsp+68h] [rbp-A0h] BYREF
  PMUI_RC_CONFIG *v44; // [rsp+70h] [rbp-98h]
  _QWORD v45[2]; // [rsp+78h] [rbp-90h] BYREF
  int v46; // [rsp+88h] [rbp-80h] BYREF
  const wchar_t *v47; // [rsp+90h] [rbp-78h]
  int v48; // [rsp+98h] [rbp-70h] BYREF
  const wchar_t *v49; // [rsp+A0h] [rbp-68h]
  _QWORD v50[3]; // [rsp+A8h] [rbp-60h] BYREF

  v44 = Config;
  BaseAddress = DllHandle;
  v45[1] = DllHandle;
  v50[0] = L"MUI";
  v50[1] = 1LL;
  v50[2] = 0LL;
  Size = Length;
  v41 = 0LL;
  v46 = 3145774;
  v47 = L"LdrResGetRCConfig Enter";
  v48 = 3014700;
  v49 = L"LdrResGetRCConfig Exit";
  v7 = Flags & 0x2000;
  v8 = (_BYTE *)(&SharedUserData + 901);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v9 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  else
  {
    v9 = (_BYTE *)(&SharedUserData + 901);
  }
  if ( (*v9 & 1) != 0 )
  {
    v10 = (_BYTE *)(&SharedUserData + 900);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v39 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v39 = (_BYTE *)(&SharedUserData + 900);
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)&v46, *v39);
  }
  else
  {
    v10 = (_BYTE *)(&SharedUserData + 900);
  }
  v11 = BaseAddress;
  if ( !BaseAddress )
  {
    v13 = -1073741811;
    goto LABEL_9;
  }
  if ( !AlternateResource )
  {
LABEL_16:
    if ( !Length && !v7 )
    {
      LdrpResGetMappingSize(v11, &Size, Flags, 0);
      if ( result < 0 )
      {
        return result;
      }
    }
    v15 = (__int64)BaseAddress;
    v16 = LdrpResSearchResourceMappedFile(BaseAddress, Size, v7 != 0 ? 8240 : 4144, v50, 3, &v41, v45, 0LL, 0LL);
    if ( v16 < 0 )
    {
      if ( v16 != -1073741701 )
      {
        v16 = -1073741686;
      }
      v13 = v16;
      v40 = v16;
      goto LABEL_21;
    }
    v17 = v41;
    if ( !v7 )
    {
      v19 = v41->Size;
      if ( (unsigned __int64)v41 + v19 > Size + (v15 & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        v13 = -1073741701;
        v40 = -1073741701;
LABEL_21:
        v17 = 0LL;
        v41 = 0LL;
LABEL_22:
        if ( AlternateResource )
        {
          v18 = -1LL;
          if ( v17 )
          {
            v18 = (__int64)v17;
          }
          LdrpSetAlternateResourceModuleHandle(v15, 0LL, 0LL, v18, 0, 2, v13, 0LL);
        }
        goto LABEL_10;
      }
      v13 = -1073020925;
      v40 = -1073020925;
      Section1Offset = v41->Section1Offset;
      v21 = Section1Offset + v41->Section1Size;
      if ( v21 > (unsigned int)v19 )
      {
        goto LABEL_21;
      }
      if ( v21 < Section1Offset )
      {
        goto LABEL_21;
      }
      Section2Offset = v41->Section2Offset;
      v23 = Section2Offset + v41->Section2Size;
      if ( v23 > (unsigned int)v19 )
      {
        goto LABEL_21;
      }
      if ( v23 < Section2Offset )
      {
        goto LABEL_21;
      }
      Section3Offset = v41->Section3Offset;
      v25 = Section3Offset + v41->Section3Size;
      if ( v25 > (unsigned int)v19 )
      {
        goto LABEL_21;
      }
      if ( v25 < Section3Offset )
      {
        goto LABEL_21;
      }
      Section4Offset = v41->Section4Offset;
      v27 = Section4Offset + v41->Section4Size;
      if ( v27 > (unsigned int)v19 )
      {
        goto LABEL_21;
      }
      if ( v27 < Section4Offset )
      {
        goto LABEL_21;
      }
      Section5Offset = v41->Section5Offset;
      v29 = Section5Offset + v41->Section5Size;
      if ( v29 > (unsigned int)v19 )
      {
        goto LABEL_21;
      }
      if ( v29 < Section5Offset )
      {
        goto LABEL_21;
      }
      Section6Offset = v41->Section6Offset;
      v31 = Section6Offset + v41->Section6Size;
      if ( v31 > (unsigned int)v19 )
      {
        goto LABEL_21;
      }
      if ( v31 < Section6Offset )
      {
        goto LABEL_21;
      }
      Section7Offset = v41->Section7Offset;
      v33 = Section7Offset + v41->Section7Size;
      if ( v33 > (unsigned int)v19 )
      {
        goto LABEL_21;
      }
      if ( v33 < Section7Offset )
      {
        goto LABEL_21;
      }
      Section8Offset = v41->Section8Offset;
      v35 = Section8Offset + v41->Section8Size;
      if ( v35 > (unsigned int)v19 )
      {
        goto LABEL_21;
      }
      if ( v35 < Section8Offset )
      {
        goto LABEL_21;
      }
      if ( v41->Signature != -20054323 )
      {
        goto LABEL_21;
      }
      if ( v19 != v45[0] )
      {
        goto LABEL_21;
      }
      if ( v41->Version != 0x10000 )
      {
        goto LABEL_21;
      }
      Flags1 = v41->Flags1;
      if ( Flags1 )
      {
        if ( !CheckOneBitValidFlag(Flags1, 7) )
        {
          goto LABEL_21;
        }
      }
      if ( !CheckOneBitValidFlag(v17->Flags2 & 0xFFFFFFCF, 3) )
      {
        goto LABEL_21;
      }
      if ( !CheckOneBitValidFlag(*(_DWORD *)(v37 + 16) & 0xFFFFFFFC, 48) )
      {
        goto LABEL_21;
      }
      if ( (v17->Flags2 & 1) != 0 )
      {
        if ( !CheckOneBitValidFlag(v17->Flags3, 3) )
        {
          goto LABEL_21;
        }
        ValidationField = v17->ValidationField;
        if ( ValidationField )
        {
          if ( !CheckOneBitValidFlag(ValidationField, 256) )
          {
            goto LABEL_21;
          }
        }
      }
    }
    if ( v44 )
    {
      *v44 = v17;
    }
    v13 = 0;
    v40 = 0;
    goto LABEL_22;
  }
  v12 = (_MUI_RC_CONFIG *)LdrpGetFromMUIMemCache((unsigned __int64)BaseAddress, 0, 0LL, 8);
  v41 = v12;
  if ( v12 != (_MUI_RC_CONFIG *)-1LL )
  {
    if ( v12 )
    {
      v13 = 0;
      v40 = 0;
      if ( v44 )
      {
        *v44 = v12;
      }
      goto LABEL_10;
    }
    v11 = BaseAddress;
    goto LABEL_16;
  }
  v13 = -1073741686;
LABEL_9:
  v40 = v13;
LABEL_10:
  if ( RtlGetCurrentServiceSessionId() )
  {
    v8 = (char *)NtCurrentPeb()->SharedData + 555;
    v13 = v40;
  }
  if ( (*v8 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v10 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
      v13 = v40;
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)&v48, *v10);
  }
  return v13;
}
