/*
 * XREFs of RtlGenerate8dot3Name
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     GetNextWchar
 *     memmove
 *     PsGetCurrentServerSiloGlobals
 *     RtlComputeLfnChecksum
 *     RtlpIsUtf8Process
 */

NTSTATUS __stdcall RtlGenerate8dot3Name(
        PCUNICODE_STRING Name,
        BOOLEAN AllowExtendedCharacters,
        PGENERATE_NAME_CONTEXT Context,
        PUNICODE_STRING Name8dot3)
{
  UNICODE_STRING *v4; // r15
  NTSTATUS v5; // ebx
  bool v6; // si
  _WORD *CurrentServerSiloGlobals; // rax
  char v10; // r12
  unsigned int v11; // ebp
  char v12; // r8
  __int16 NextWchar; // ax
  unsigned int v14; // esi
  bool v15; // zf
  unsigned __int16 v16; // ax
  __int64 v17; // rcx
  __int64 NameLength; // rdx
  unsigned int v19; // esi
  unsigned __int16 v20; // ax
  __int64 v21; // rcx
  __int64 ExtensionLength; // rdx
  ULONG v23; // r9d
  unsigned int v24; // esi
  char v25; // r13
  __int64 v26; // rax
  char v27; // cl
  __int16 v28; // r8
  unsigned int v29; // ecx
  PUNICODE_STRING v30; // r15
  _WORD *v31; // r14
  unsigned __int16 v32; // cx
  unsigned __int16 v33; // cx
  ULONG v34; // eax
  USHORT v36; // ax
  int v37; // r10d
  USHORT v38; // r11
  __int64 v39; // r8
  WCHAR *v40; // r9
  __int16 v41; // ax
  unsigned __int16 v42; // cx
  int v43; // eax
  USHORT v44; // ax
  USHORT v45; // r10
  unsigned int i; // r8d
  __int16 v47; // dx
  __int64 v48; // rax
  WCHAR v49; // dx
  int v50; // eax
  unsigned int v51; // edx
  unsigned int v52; // ecx
  unsigned int v53; // r8d
  __int64 v54; // r9
  int v55; // eax
  signed __int32 v56[9]; // [rsp+0h] [rbp-98h] BYREF
  unsigned int v57; // [rsp+24h] [rbp-74h] BYREF
  __int64 v58; // [rsp+28h] [rbp-70h]
  unsigned int v59; // [rsp+30h] [rbp-68h] BYREF
  PUNICODE_STRING v60; // [rsp+38h] [rbp-60h]
  _WORD v61[8]; // [rsp+40h] [rbp-58h] BYREF

  v4 = (UNICODE_STRING *)Name;
  v60 = Name8dot3;
  v5 = 0;
  LOBYTE(Name) = 1;
  v6 = 0;
  v58 = 0LL;
  if ( !RtlpIsUtf8Process((__int64)Name) )
  {
    _InterlockedOr(v56, 0);
    CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
    v6 = CurrentServerSiloGlobals[570] != 0;
    v58 = *((_QWORD *)CurrentServerSiloGlobals + 146);
  }
  if ( !AllowExtendedCharacters || (v10 = 1, !v6) )
  {
    v10 = 0;
  }
  if ( !Context->NameLength )
  {
    v11 = -1;
    v57 = 0;
    if ( !v4->Length || (v12 = 1, *v4->Buffer != 46) )
    {
      v12 = 0;
    }
    while ( 1 )
    {
      NextWchar = GetNextWchar(&v4->Length, &v57, v12, AllowExtendedCharacters);
      if ( !NextWchar )
      {
        break;
      }
      v12 = 0;
      if ( NextWchar == 46 )
      {
        v11 = v57;
      }
    }
    v14 = 0;
    v15 = v11 == v4->Length >> 1;
    v57 = 0;
    Context->NameLength = 0;
    if ( v15 )
    {
      v11 = -1;
    }
    v59 = v11;
    while ( 1 )
    {
      v16 = GetNextWchar(&v4->Length, &v57, 1, AllowExtendedCharacters);
      v17 = v16;
      if ( !v16 )
      {
        break;
      }
      if ( v57 >= v11 )
      {
        break;
      }
      NameLength = Context->NameLength;
      if ( (unsigned __int8)NameLength >= 6u )
      {
        break;
      }
      if ( v10 )
      {
        if ( v16 <= 0x7Fu || (v43 = 2, !*(_BYTE *)(v58 + 2 * v17 + 1)) )
        {
          v43 = 1;
        }
        v14 += v43;
        if ( v14 > 6 )
        {
          goto LABEL_22;
        }
      }
      Context->NameBuffer[NameLength] = v17;
      ++Context->NameLength;
    }
    if ( !v10 )
    {
      v14 = Context->NameLength;
    }
LABEL_22:
    if ( v14 <= 2 )
    {
      v44 = RtlComputeLfnChecksum(&v4->Length);
      Context->Checksum = v44;
      v45 = v44;
      for ( i = 0; i < 4; ++i )
      {
        v47 = 48;
        if ( (v45 & 0xFu) > 9 )
        {
          v47 = 55;
        }
        v48 = i + Context->NameLength;
        v49 = (v45 & 0xF) + v47;
        v45 >>= 4;
        Context->NameBuffer[v48] = v49;
      }
      Context->NameLength += 4;
      Context->ChecksumInserted = 1;
    }
    if ( v11 == -1 )
    {
      Context->ExtensionLength = 0;
    }
    else
    {
      Context->ExtensionBuffer[0] = 46;
      v19 = 1;
      for ( Context->ExtensionLength = 1; ; ++Context->ExtensionLength )
      {
        v20 = GetNextWchar(&v4->Length, &v59, 1, AllowExtendedCharacters);
        v21 = v20;
        if ( !v20 )
        {
          break;
        }
        ExtensionLength = Context->ExtensionLength;
        if ( (unsigned int)ExtensionLength >= 4 )
        {
          goto LABEL_42;
        }
        if ( v10 )
        {
          if ( v20 <= 0x7Fu || (v50 = 2, !*(_BYTE *)(v58 + 2 * v21 + 1)) )
          {
            v50 = 1;
          }
          v19 += v50;
          if ( v19 > 4 )
          {
LABEL_42:
            if ( FsRtlSafeExtensions )
            {
              Context->ExtensionBuffer[(unsigned int)(ExtensionLength - 1)] = 126;
            }
            break;
          }
        }
        Context->ExtensionBuffer[ExtensionLength] = v21;
      }
    }
  }
  v23 = Context->LastIndexValue + 1;
  Context->LastIndexValue = v23;
  if ( v23 > 4 && !Context->ChecksumInserted )
  {
    v36 = RtlComputeLfnChecksum(&v4->Length);
    Context->Checksum = v36;
    v38 = v36;
    if ( 2 - v37 < (unsigned int)(6 - v37) )
    {
      v39 = 4LL;
      v40 = &Context->NameBuffer[2 - v37];
      do
      {
        v41 = 48;
        v42 = v38 & 0xF;
        if ( v42 > 9u )
        {
          v41 = 55;
        }
        v38 >>= 4;
        *v40++ = v42 + v41;
        --v39;
      }
      while ( v39 );
    }
    Context->LastIndexValue = 1;
    Context->NameLength = 6 - v37;
    v23 = 1;
    Context->ChecksumInserted = 1;
  }
  v24 = 1;
  v25 = 1;
  do
  {
    if ( !v23 )
    {
      break;
    }
    v26 = 8 - v24++;
    v27 = 0;
    v28 = v23 % 0xA + 48;
    v23 /= 0xAu;
    v61[v26] = v28;
    if ( v28 == 57 )
    {
      v27 = v25;
    }
    v25 = v27;
  }
  while ( v24 <= 7 );
  v29 = Context->NameLength;
  v30 = v60;
  v31 = &v61[8 - v24];
  *v31 = 126;
  if ( (unsigned __int8)(v29 - 1) > 0xBu )
  {
    v32 = 0;
  }
  else
  {
    memmove(v30->Buffer, Context->NameBuffer, 2LL * v29);
    v32 = 2 * Context->NameLength;
  }
  v30->Length = v32;
  memmove(&v30->Buffer[(unsigned __int64)v32 >> 1], v31, 2 * v24);
  v33 = v30->Length + 2 * v24;
  v30->Length = v33;
  v34 = Context->ExtensionLength;
  if ( v34 )
  {
    memmove(&v30->Buffer[(unsigned __int64)v33 >> 1], Context->ExtensionBuffer, 2 * v34);
    v30->Length += 2 * LOWORD(Context->ExtensionLength);
  }
  if ( !v25 )
  {
    return 0;
  }
  v51 = Context->NameLength;
  if ( v10 )
  {
    v52 = 0;
    v53 = 0;
    if ( (_BYTE)v51 )
    {
      do
      {
        v54 = Context->NameBuffer[v52];
        if ( (unsigned int)v54 <= 0x7F || (v55 = 2, !*(_BYTE *)(v58 + 2 * v54 + 1)) )
        {
          v55 = 1;
        }
        v53 += v55;
        if ( v53 > 7 - v24 )
        {
          break;
        }
        ++v52;
      }
      while ( v52 < v51 );
    }
  }
  else
  {
    LOBYTE(v52) = v51 - 1;
  }
  Context->NameLength = v52;
  if ( !(_BYTE)v52 )
  {
    return STATUS_FILE_SYSTEM_LIMITATION;
  }
  return v5;
}
