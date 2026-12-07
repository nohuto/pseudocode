/*
 * XREFs of SeConvertSecurityDescriptorToStringSecurityDescriptor
 * Callers:
 *     AdtpBuildAccessReasonAuditStringInternal
 *     AdtpBuildSecurityDescriptorUnicodeString
 *     AstLogDeviceSDDLUpdated
 *     CmpLogHiveFileInaccessible
 * Callees:
 *     LocalConvertSDToStringSD_Rev1
 *     SddlpAlloc
 */

signed int __fastcall SeConvertSecurityDescriptorToStringSecurityDescriptor(
        void *a1,
        __int64 a2,
        __int64 a3,
        wchar_t **a4,
        unsigned int *a5)
{
  int v6; // ebx
  signed int result; // eax
  wchar_t *v8; // rax

  v6 = 0;
  if ( a1 && (_DWORD)a3 )
  {
LABEL_3:
    if ( a4 && (_DWORD)a3 )
    {
      if ( (_DWORD)a2 == 1 )
      {
        result = LocalConvertSDToStringSD_Rev1((__int64)a1, a2, a3, a1, a3, a4, a5);
        if ( result <= 0 )
        {
          return result;
        }
      }
      else
      {
        LOWORD(result) = 1305;
      }
      return (unsigned __int16)result | 0xC0070000;
    }
LABEL_9:
    LOWORD(result) = 87;
    return (unsigned __int16)result | 0xC0070000;
  }
  if ( !a4 )
  {
    if ( !a1 )
    {
      goto LABEL_9;
    }
    goto LABEL_3;
  }
  v8 = (wchar_t *)SddlpAlloc(2uLL);
  *a4 = v8;
  if ( v8 )
  {
    *v8 = 0;
    if ( a5 )
    {
      *a5 = 0;
    }
  }
  else
  {
    v6 = 8;
  }
  if ( v6 )
  {
    return v6 | 0xC0070000;
  }
  return v6;
}
