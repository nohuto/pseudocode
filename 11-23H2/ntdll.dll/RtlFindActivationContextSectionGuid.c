/*
 * XREFs of RtlFindActivationContextSectionGuid
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     DbgPrintEx
 *     RtlpFindActivationContextSection_CheckParameters
 *     RtlpFindActivationContextSection_FillOutReturnedData
 *     RtlpFindGuidInSection
 *     RtlpFindNextActivationContextSection
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS RtlFindActivationContextSectionGuid(
        ULONG Flags,
        PGUID ExtensionGuid,
        ULONG SectionId,
        PGUID GuidToFind,
        PACTCTX_SECTION_KEYED_DATA ReturnedData)
{
  struct _TEB *v5; // r10
  char v9; // r15
  _PEB *ProcessEnvironmentBlock; // rax
  NTSTATUS result; // eax
  int v12; // esi
  _DWORD *v13; // rdi
  _ACTIVATION_CONTEXT *v14; // rbx
  void (__fastcall *v15)(__int64, __int64, _QWORD, _QWORD, _QWORD, _BYTE *); // rax
  _BYTE v16[4]; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v17; // [rsp+44h] [rbp-3Ch] BYREF
  _DWORD *v18; // [rsp+48h] [rbp-38h] BYREF
  __int64 v19; // [rsp+50h] [rbp-30h] BYREF
  _DWORD v20[2]; // [rsp+58h] [rbp-28h] BYREF
  PGUID v21; // [rsp+60h] [rbp-20h]
  ULONG v22; // [rsp+68h] [rbp-18h]
  int v23; // [rsp+6Ch] [rbp-14h]
  int v24; // [rsp+70h] [rbp-10h]

  v5 = NtCurrentTeb();
  v9 = Flags;
  ProcessEnvironmentBlock = v5->ProcessEnvironmentBlock;
  if ( !ProcessEnvironmentBlock->ActivationContextData
    && !ProcessEnvironmentBlock->SystemDefaultActivationContextData
    && !v5->ActivationContextStackPointer->ActiveFrame )
  {
    return STATUS_SXS_SECTION_NOT_FOUND;
  }
  v17 = 0;
  result = RtlpFindActivationContextSection_CheckParameters(
             (unsigned __int8)Flags,
             (__int64)ExtensionGuid,
             *(__int64 *)&SectionId,
             (__int64)GuidToFind,
             ReturnedData);
  if ( result >= 0 )
  {
    v20[1] = 0;
    v24 = 0;
    v19 = 0LL;
    v23 = 0;
    v20[0] = 32;
    v21 = ExtensionGuid;
    v22 = SectionId;
    result = RtlpFindNextActivationContextSection((__int64)v20, &v18, &v17, &v19);
    if ( result >= 0 )
    {
      while ( 1 )
      {
        v12 = v17;
        if ( v17 < 0x28 )
        {
          v13 = v18;
LABEL_25:
          DbgPrintEx(
            0x33u,
            0,
            "RtlFindActivationContextSectionGuid() found section at %p (length %lu) which is not a GUID section\n",
            v13,
            v17);
          return STATUS_SXS_INVALID_ACTCTXDATA_FORMAT;
        }
        v13 = v18;
        if ( *v18 != 1682469703 )
        {
          goto LABEL_25;
        }
        result = RtlpFindGuidInSection((__int64)v18, GuidToFind, &ReturnedData->cbSize);
        if ( result >= 0 )
        {
          break;
        }
        if ( result != STATUS_SXS_KEY_NOT_FOUND )
        {
          return result;
        }
        result = RtlpFindNextActivationContextSection((__int64)v20, &v18, &v17, &v19);
        if ( result < 0 )
        {
          if ( result == STATUS_SXS_SECTION_NOT_FOUND )
          {
            return STATUS_SXS_KEY_NOT_FOUND;
          }
          return result;
        }
      }
      v14 = (_ACTIVATION_CONTEXT *)v19;
      if ( ((v19 - 1) | 7) != 0xFFFFFFFFFFFFFFFFuLL )
      {
        v15 = *(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD, _BYTE *))(v19 + 32);
        if ( v15 )
        {
          if ( (*(_BYTE *)(v19 + 48) & 8) == 0 || (*(_BYTE *)(v19 + 80) & 8) == 0 )
          {
            v16[0] = 0;
            v15(3LL, v19, *(_QWORD *)(v19 + 24), *(_QWORD *)(v19 + 40), 0LL, v16);
            v14->SentNotifications[4] |= 8u;
            if ( v16[0] )
            {
              v14->DisabledNotifications[4] |= 8u;
            }
          }
        }
      }
      if ( !ReturnedData )
      {
        return 0;
      }
      result = RtlpFindActivationContextSection_FillOutReturnedData(
                 v9,
                 (__int64)ReturnedData,
                 v14,
                 (__int64)v20,
                 (__int64)v13,
                 v13[8],
                 v13[9],
                 v12);
      if ( result >= 0 )
      {
        return 0;
      }
    }
  }
  return result;
}
