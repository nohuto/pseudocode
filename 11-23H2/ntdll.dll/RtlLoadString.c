/*
 * XREFs of RtlLoadString
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     LdrpAccessResourceData
 *     LdrpSearchResourceSection_U
 *     LdrResSearchResource
 *     RtlLocaleNameToLcid
 */

NTSTATUS RtlLoadString(
        PVOID DllHandle,
        ULONG StringId,
        PCWSTR StringLanguage,
        ULONG Flags,
        PCWSTR *ReturnString,
        PUSHORT ReturnStringLen,
        PWSTR ReturnLanguageName,
        PULONG ReturnLanguageLen)
{
  unsigned int v8; // r10d
  unsigned __int64 v9; // r12
  char v11; // si
  int v12; // eax
  NTSTATUS v13; // edx
  unsigned __int16 v14; // cx
  int v15; // ebx
  USHORT v16; // r8
  DWORD lcid; // [rsp+40h] [rbp-78h] BYREF
  ULONG_PTR ResourceLength; // [rsp+48h] [rbp-70h] BYREF
  PVOID ResourceBuffer; // [rsp+50h] [rbp-68h] BYREF
  __int64 v21; // [rsp+58h] [rbp-60h] BYREF
  PCWSTR *v22; // [rsp+60h] [rbp-58h]
  unsigned __int64 ResourcePath[4]; // [rsp+68h] [rbp-50h] BYREF

  v8 = (unsigned int)StringLanguage;
  v9 = (unsigned __int16)StringId;
  v22 = ReturnString;
  ResourceBuffer = 0LL;
  v11 = Flags & 1;
  if ( DllHandle && ReturnString && (Flags & 0xFFFFFFFE) == 0 )
  {
    if ( v11 && (ReturnLanguageName || ReturnLanguageLen) )
    {
      return STATUS_NOT_SUPPORTED;
    }
    if ( (unsigned int)StringLanguage <= 0xFFFF )
    {
      goto LABEL_8;
    }
    if ( *StringLanguage )
    {
      if ( RtlLocaleNameToLcid(StringLanguage, &lcid, 3u) < 0 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v8 = (unsigned __int16)lcid;
      lcid = (unsigned __int16)lcid;
    }
    else
    {
      v8 = 0;
      lcid = 0;
    }
LABEL_8:
    ResourcePath[0] = 6LL;
    ResourcePath[1] = ((unsigned int)v9 >> 4) + 1;
    ResourcePath[2] = v8;
    ResourcePath[3] = v9;
    ResourceLength = 0LL;
    if ( v11 )
    {
      LdrpSearchResourceSection_U((unsigned __int64)DllHandle, ResourcePath, 4u, 1u, &v21);
      v13 = v12;
      if ( v12 < 0 )
      {
        return v13;
      }
      v13 = LdrpAccessResourceData((__int64)DllHandle, (ULONG *)v21, (unsigned __int64 *)&ResourceBuffer, 0LL);
    }
    else
    {
      v13 = LdrResSearchResource(
              DllHandle,
              ResourcePath,
              4u,
              1u,
              &ResourceBuffer,
              &ResourceLength,
              ReturnLanguageName,
              ReturnLanguageLen);
      if ( v13 >= 0 && ResourceLength > 0xFFFF )
      {
        v13 = STATUS_INVALID_IMAGE_FORMAT;
      }
    }
    if ( v13 >= 0 && ResourceBuffer )
    {
      v14 = 0;
      v15 = v9 & 0xF;
      ResourceLength >>= 1;
      do
      {
        v16 = *((_WORD *)ResourceBuffer + v14);
        v14 += v16 + 1;
        if ( !v11 && v14 > ResourceLength )
        {
          return STATUS_INVALID_IMAGE_FORMAT;
        }
        --v15;
      }
      while ( v15 >= 0 );
      if ( v14 && v16 )
      {
        v14 -= v16;
      }
      *v22 = (PCWSTR)((char *)ResourceBuffer + 2 * v14);
      if ( ReturnStringLen )
      {
        *ReturnStringLen = v16;
      }
    }
    return v13;
  }
  return STATUS_INVALID_PARAMETER;
}
