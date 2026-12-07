/*
 * XREFs of LdrpQuerySxSMUIFile
 * Callers:
 *     LdrLoadAlternateResourceModuleEx
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset$thunk$772440563353939046
 *     RtlActivateActivationContextUnsafeFast
 *     RtlCompareUnicodeString
 *     RtlDeactivateActivationContextUnsafeFast
 *     RtlDosApplyFileIsolationRedirection_Ustr
 *     RtlFindActivationContextSectionString
 *     RtlFreeUnicodeString
 *     RtlLcidToLocaleName
 */

__int64 __fastcall LdrpQuerySxSMUIFile(
        PCUNICODE_STRING StringToFind,
        unsigned __int16 a2,
        const UNICODE_STRING *a3,
        UNICODE_STRING *a4,
        PCUNICODE_STRING *NewName)
{
  LCID v7; // r15d
  __int64 hActCtx; // rdi
  NTSTATUS ActivationContextSectionString; // ebx
  ULONG NewFlags; // [rsp+50h] [rbp-1E8h] BYREF
  NTSTATUS v13; // [rsp+54h] [rbp-1E4h]
  UNICODE_STRING String1; // [rsp+58h] [rbp-1E0h] BYREF
  __int64 v15; // [rsp+68h] [rbp-1D0h] BYREF
  _UNICODE_STRING LocaleName; // [rsp+70h] [rbp-1C8h] BYREF
  tagACTCTX_SECTION_KEYED_DATA ReturnedData; // [rsp+80h] [rbp-1B8h] BYREF
  __int64 v18; // [rsp+F0h] [rbp-148h] BYREF
  int v19; // [rsp+F8h] [rbp-140h]
  __int128 v20; // [rsp+100h] [rbp-138h]
  __int128 v21; // [rsp+110h] [rbp-128h]
  __int128 v22; // [rsp+120h] [rbp-118h]
  __int64 v23; // [rsp+130h] [rbp-108h]
  char v24; // [rsp+140h] [rbp-F8h] BYREF

  v7 = a2;
  hActCtx = 0LL;
  v15 = 0LL;
  String1.MaximumLength = 0;
  NewFlags = 0;
  ReturnedData.cbSize = 112;
  memset_thunk_772440563353939046(&ReturnedData.ulDataFormatVersion, 0, 0x6CuLL);
  v18 = 72LL;
  v19 = 1;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  ActivationContextSectionString = RtlDosApplyFileIsolationRedirection_Ustr(
                                     1u,
                                     StringToFind,
                                     0LL,
                                     a3,
                                     a4,
                                     NewName,
                                     &NewFlags,
                                     0LL,
                                     0LL);
  if ( ActivationContextSectionString >= 0 )
  {
    if ( LdrpCreateActCtxLanguageW )
    {
      if ( (NewFlags & 1) == 0 )
      {
        ActivationContextSectionString = RtlFindActivationContextSectionString(7u, 0LL, 2u, StringToFind, &ReturnedData);
        if ( ActivationContextSectionString >= 0 )
        {
          if ( ReturnedData.ulDataFormatVersion == 1 )
          {
            if ( (ReturnedData.ulFlags & 1) == 0 )
            {
              hActCtx = (__int64)ReturnedData.hActCtx;
              if ( (ReturnedData.ulFlags & 2) != 0 )
              {
                hActCtx = -4LL;
              }
            }
            ReturnedData.hActCtx = (HANDLE)hActCtx;
            String1.MaximumLength = *((_WORD *)ReturnedData.AssemblyMetadata.lpInformation + 46);
            String1.Length = String1.MaximumLength;
            String1.Buffer = (wchar_t *)((char *)ReturnedData.AssemblyMetadata.lpSectionBase
                                       + *((unsigned int *)ReturnedData.AssemblyMetadata.lpInformation + 24));
            LocaleName.Buffer = (wchar_t *)&v24;
            LocaleName.MaximumLength = 170;
            ActivationContextSectionString = RtlLcidToLocaleName(v7, &LocaleName, 2u, 0);
            if ( ActivationContextSectionString >= 0 )
            {
              if ( RtlCompareUnicodeString(&String1, &LocaleName, 1u) )
              {
                ActivationContextSectionString = ((__int64 (__fastcall *)(__int64, _QWORD, __int64 *))LdrpCreateActCtxLanguageW)(
                                                   hActCtx,
                                                   (unsigned __int16)v7,
                                                   &v15);
                if ( ActivationContextSectionString >= 0 )
                {
                  if ( v15 != -1 )
                  {
                    RtlActivateActivationContextUnsafeFast((__int64)&v18, v15);
                    if ( a4->Buffer )
                    {
                      RtlFreeUnicodeString(a4);
                    }
                    ActivationContextSectionString = RtlDosApplyFileIsolationRedirection_Ustr(
                                                       0,
                                                       StringToFind,
                                                       0LL,
                                                       a3,
                                                       a4,
                                                       NewName,
                                                       &NewFlags,
                                                       0LL,
                                                       0LL);
                    v13 = ActivationContextSectionString;
                    if ( ActivationContextSectionString >= 0 )
                    {
                      ActivationContextSectionString = RtlFindActivationContextSectionString(
                                                         7u,
                                                         0LL,
                                                         2u,
                                                         StringToFind,
                                                         &ReturnedData);
                      v13 = ActivationContextSectionString;
                      if ( ActivationContextSectionString >= 0 )
                      {
                        if ( ReturnedData.ulDataFormatVersion == 1 )
                        {
                          String1.MaximumLength = *((_WORD *)ReturnedData.AssemblyMetadata.lpInformation + 46);
                          String1.Length = String1.MaximumLength;
                          String1.Buffer = (wchar_t *)((char *)ReturnedData.AssemblyMetadata.lpSectionBase
                                                     + *((unsigned int *)ReturnedData.AssemblyMetadata.lpInformation + 24));
                          if ( RtlCompareUnicodeString(&String1, &LocaleName, 1u) )
                          {
                            ActivationContextSectionString = STATUS_SXS_ASSEMBLY_NOT_FOUND;
                          }
                        }
                        else
                        {
                          ActivationContextSectionString = STATUS_SXS_MANIFEST_FORMAT_ERROR;
                        }
                        v13 = ActivationContextSectionString;
                      }
                    }
                    RtlDeactivateActivationContextUnsafeFast((__int64)&v18);
                  }
                  if ( LdrpReleaseActCtxW )
                  {
                    LdrpReleaseActCtxW();
                  }
                }
              }
            }
          }
          else
          {
            return (unsigned int)-1072365563;
          }
        }
      }
    }
  }
  return (unsigned int)ActivationContextSectionString;
}
