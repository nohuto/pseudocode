/*
 * XREFs of LdrResGetRCConfig
 * Callers:
 *     LdrpResSearchResourceMappedFile
 *     LdrpVerifyAlternateResourceModuleEx
 * Callees:
 *     __security_check_cookie
 *     CheckOneBitValidFlag
 *     LdrpGetFromMUIMemCache
 *     LdrpResGetMappingSize
 *     LdrpResSearchResourceMappedFile
 *     LdrpSetAlternateResourceModuleHandle
 */

NTSTATUS LdrResGetRCConfig(
        PVOID DllHandle,
        SIZE_T Length,
        PMUI_RC_CONFIG *Config,
        ULONG Flags,
        BOOLEAN AlternateResource)
{
  ULONG v8; // edi
  _MUI_RC_CONFIG *v9; // rax
  __int64 v10; // r13
  NTSTATUS v11; // edi
  NTSTATUS result; // eax
  __int64 v13; // rsi
  int v14; // ecx
  _MUI_RC_CONFIG *v15; // r8
  __int64 v16; // rdx
  unsigned int Section1Offset; // ecx
  unsigned int v18; // r9d
  unsigned int Section2Offset; // ecx
  unsigned int v20; // r9d
  unsigned int Section3Offset; // ecx
  unsigned int v22; // r9d
  unsigned int Section4Offset; // ecx
  unsigned int v24; // r9d
  unsigned int Section5Offset; // ecx
  unsigned int v26; // r9d
  unsigned int Section6Offset; // ecx
  unsigned int v28; // r9d
  unsigned int Section7Offset; // ecx
  unsigned int v30; // r9d
  unsigned int Section8Offset; // ecx
  unsigned int v32; // r9d
  int Flags1; // ecx
  int v34; // r9d
  char v35; // r9
  int ValidationField; // ecx
  _MUI_RC_CONFIG *v37; // [rsp+58h] [rbp-80h] BYREF
  ULONG_PTR Size; // [rsp+60h] [rbp-78h] BYREF
  PVOID BaseAddress; // [rsp+68h] [rbp-70h]
  ULONGLONG v40[2]; // [rsp+70h] [rbp-68h] BYREF
  unsigned __int64 v41[3]; // [rsp+80h] [rbp-58h] BYREF

  BaseAddress = DllHandle;
  v40[1] = (ULONGLONG)DllHandle;
  v41[0] = (unsigned __int64)L"MUI";
  v41[1] = 1LL;
  v41[2] = 0LL;
  v40[0] = 0LL;
  Size = Length;
  v37 = 0LL;
  v8 = Flags & 0x2000;
  if ( !DllHandle )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !AlternateResource )
  {
    v10 = -1LL;
    goto LABEL_13;
  }
  v9 = (_MUI_RC_CONFIG *)LdrpGetFromMUIMemCache((unsigned __int64)DllHandle, 0, 0LL, 8);
  v37 = v9;
  v10 = -1LL;
  if ( v9 == (_MUI_RC_CONFIG *)-1LL )
  {
    return STATUS_RESOURCE_TYPE_NOT_FOUND;
  }
  if ( v9 )
  {
    v11 = 0;
    if ( Config )
    {
      *Config = v9;
    }
    return v11;
  }
  DllHandle = BaseAddress;
LABEL_13:
  if ( Length || v8 || (LdrpResGetMappingSize(DllHandle, &Size, Flags, Flags), result >= 0) )
  {
    v13 = (__int64)BaseAddress;
    v14 = LdrpResSearchResourceMappedFile(
            BaseAddress,
            Size,
            v8 != 0 ? 8240 : 4144,
            v41,
            3,
            (ULONGLONG *)&v37,
            v40,
            0LL,
            0LL);
    if ( v14 < 0 )
    {
      if ( v14 != -1073741701 )
      {
        v14 = -1073741686;
      }
      v11 = v14;
      goto LABEL_57;
    }
    v15 = v37;
    if ( !v8 )
    {
      v16 = v37->Size;
      if ( (unsigned __int64)v37 + v16 > Size + (v13 & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        v11 = STATUS_INVALID_IMAGE_FORMAT;
LABEL_57:
        v15 = 0LL;
        v37 = 0LL;
LABEL_58:
        if ( AlternateResource )
        {
          if ( v15 )
          {
            v10 = (__int64)v15;
          }
          LdrpSetAlternateResourceModuleHandle(v13, 0LL, 0LL, v10, 0, 2, v11, 0LL);
        }
        return v11;
      }
      v11 = STATUS_MUI_INVALID_RC_CONFIG;
      Section1Offset = v37->Section1Offset;
      v18 = Section1Offset + v37->Section1Size;
      if ( v18 > (unsigned int)v16 )
      {
        goto LABEL_57;
      }
      if ( v18 < Section1Offset )
      {
        goto LABEL_57;
      }
      Section2Offset = v37->Section2Offset;
      v20 = Section2Offset + v37->Section2Size;
      if ( v20 > (unsigned int)v16 )
      {
        goto LABEL_57;
      }
      if ( v20 < Section2Offset )
      {
        goto LABEL_57;
      }
      Section3Offset = v37->Section3Offset;
      v22 = Section3Offset + v37->Section3Size;
      if ( v22 > (unsigned int)v16 )
      {
        goto LABEL_57;
      }
      if ( v22 < Section3Offset )
      {
        goto LABEL_57;
      }
      Section4Offset = v37->Section4Offset;
      v24 = Section4Offset + v37->Section4Size;
      if ( v24 > (unsigned int)v16 )
      {
        goto LABEL_57;
      }
      if ( v24 < Section4Offset )
      {
        goto LABEL_57;
      }
      Section5Offset = v37->Section5Offset;
      v26 = Section5Offset + v37->Section5Size;
      if ( v26 > (unsigned int)v16 )
      {
        goto LABEL_57;
      }
      if ( v26 < Section5Offset )
      {
        goto LABEL_57;
      }
      Section6Offset = v37->Section6Offset;
      v28 = Section6Offset + v37->Section6Size;
      if ( v28 > (unsigned int)v16 )
      {
        goto LABEL_57;
      }
      if ( v28 < Section6Offset )
      {
        goto LABEL_57;
      }
      Section7Offset = v37->Section7Offset;
      v30 = Section7Offset + v37->Section7Size;
      if ( v30 > (unsigned int)v16 )
      {
        goto LABEL_57;
      }
      if ( v30 < Section7Offset )
      {
        goto LABEL_57;
      }
      Section8Offset = v37->Section8Offset;
      v32 = Section8Offset + v37->Section8Size;
      if ( v32 > (unsigned int)v16 )
      {
        goto LABEL_57;
      }
      if ( v32 < Section8Offset )
      {
        goto LABEL_57;
      }
      if ( v37->Signature != -20054323 )
      {
        goto LABEL_57;
      }
      if ( v16 != v40[0] )
      {
        goto LABEL_57;
      }
      if ( v37->Version != 0x10000 )
      {
        goto LABEL_57;
      }
      Flags1 = v37->Flags1;
      if ( Flags1 )
      {
        if ( !CheckOneBitValidFlag(Flags1, 7) )
        {
          goto LABEL_57;
        }
      }
      if ( !CheckOneBitValidFlag(v15->Flags2 & 0xFFFFFFCF, 3) )
      {
        goto LABEL_57;
      }
      if ( !CheckOneBitValidFlag(v34 & 0xFFFFFFFC, 48) )
      {
        goto LABEL_57;
      }
      if ( (v35 & 1) != 0 )
      {
        if ( !CheckOneBitValidFlag(v15->Flags3, 3) )
        {
          goto LABEL_57;
        }
        ValidationField = v15->ValidationField;
        if ( ValidationField )
        {
          if ( !CheckOneBitValidFlag(ValidationField, 256) )
          {
            goto LABEL_57;
          }
        }
      }
    }
    if ( Config )
    {
      *Config = v15;
    }
    v11 = 0;
    goto LABEL_58;
  }
  return result;
}
