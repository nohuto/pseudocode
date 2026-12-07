/*
 * XREFs of RtlQueryInformationActivationContext
 * Callers:
 *     RtlQueryInformationActiveActivationContext
 *     RtlQueueWorkItem
 *     SbpRetrieveCompatibilityManifest
 *     TppCleanupGroupMemberInitialize
 * Callees:
 *     DbgPrintEx
 *     LdrpDereferenceModule
 *     LdrpDrainWorkQueue
 *     LdrpDropLastInProgressCount
 *     LdrpFindLoadedDllByHandle
 *     RtlAddRefActivationContext
 *     RtlpGetActivationContextData
 *     RtlpQueryAssemblyInformationActivationContextDetailedInformation
 *     RtlpQueryFilesInAssemblyInformationActivationContextDetailedInformation
 *     RtlpQueryInformationActivationContextCompatibilityInformation
 *     RtlpQueryInformationActivationContextDetailedInformation
 *     RtlpQueryInformationActivationContextManifestResourceName
 *     RtlpQueryRunLevel
 *     RtlpxLookupFunctionTable
 */

NTSTATUS RtlQueryInformationActivationContext(
        ULONG Flags,
        PACTIVATION_CONTEXT ActivationContext,
        PACTIVATION_CONTEXT_QUERY_INDEX SubInstanceIndex,
        ACTIVATION_CONTEXT_INFO_CLASS ActivationContextInformationClass,
        PVOID ActivationContextInformation,
        SIZE_T ActivationContextInformationLength,
        PSIZE_T ReturnLength)
{
  PACTIVATION_CONTEXT v8; // rsi
  _ACTIVATION_CONTEXT_STACK *ActivationContextStackPointer; // rax
  __int64 v11; // rdx
  NTSTATUS ActivationContextData; // ebx
  _DWORD *v13; // r10
  bool v14; // sf
  int InformationActivationContextDetailedInformation; // eax
  int LoadedDllByHandle; // eax
  int v17; // eax
  int v19; // [rsp+30h] [rbp-88h]
  PVOID BaseAddress; // [rsp+38h] [rbp-80h] BYREF
  _DWORD v21[2]; // [rsp+40h] [rbp-78h] BYREF
  _DWORD *v22; // [rsp+48h] [rbp-70h] BYREF
  __int128 v23; // [rsp+50h] [rbp-68h] BYREF
  __int64 v24; // [rsp+60h] [rbp-58h]
  __int128 v25; // [rsp+68h] [rbp-50h] BYREF
  __int128 v26; // [rsp+78h] [rbp-40h]
  PACTIVATION_CONTEXT v27; // [rsp+C8h] [rbp+10h]

  v27 = ActivationContext;
  v8 = ActivationContext;
  v25 = 0LL;
  v26 = 0LL;
  v22 = 0LL;
  BaseAddress = 0LL;
  DWORD2(v26) = 4;
  if ( ReturnLength )
  {
    *ReturnLength = 0LL;
  }
  if ( (Flags & 0x3FFFFFF8) != 0 )
  {
    goto LABEL_62;
  }
  if ( (Flags & 0x80000000) != 0
    && (((ActivationContextInformationClass - 1) & 0xFFFFFFFA) != 0
     || ActivationContextInformationClass == ActivationContextDetailedInformation) )
  {
    DbgPrintEx(
      0x33u,
      0,
      "SXS: %s() - Caller passed meaningless flags/class combination (0x%08lx/0x%08lx)\n",
      "RtlQueryInformationActivationContext",
      Flags,
      ActivationContextInformationClass);
LABEL_52:
    ActivationContextData = STATUS_INVALID_PARAMETER_1;
    goto LABEL_96;
  }
  if ( (unsigned int)(ActivationContextInformationClass - 1) > 6 )
  {
    DbgPrintEx(
      0x33u,
      0,
      "SXS: %s() - caller asked for unknown information class %lu\n",
      "RtlQueryInformationActivationContext",
      ActivationContextInformationClass);
    ActivationContextData = STATUS_INVALID_PARAMETER_3;
    goto LABEL_96;
  }
  if ( ActivationContextInformationLength )
  {
    if ( !ActivationContextInformation )
    {
      DbgPrintEx(
        0x33u,
        0,
        "SXS: %s() - caller passed nonzero buffer length but NULL buffer pointer\n",
        "RtlQueryInformationActivationContext");
      ActivationContextData = STATUS_INVALID_PARAMETER_4;
      goto LABEL_96;
    }
  }
  else if ( !ReturnLength )
  {
    DbgPrintEx(
      0x33u,
      0,
      "SXS: %s() - caller supplied no buffer to populate and no place to return required byte count\n",
      "RtlQueryInformationActivationContext");
    ActivationContextData = STATUS_INVALID_PARAMETER_6;
    goto LABEL_96;
  }
  if ( (Flags & 7) == 0 )
  {
    goto LABEL_13;
  }
  if ( (Flags & 7) == 1 )
  {
    if ( !ActivationContext )
    {
      ActivationContextStackPointer = NtCurrentTeb()->ActivationContextStackPointer;
      if ( ActivationContextStackPointer->ActiveFrame )
      {
        v8 = ActivationContextStackPointer->ActiveFrame->ActivationContext;
      }
      else
      {
        v8 = ActivationContext;
      }
      goto LABEL_13;
    }
    DbgPrintEx(
      0x33u,
      0,
      "SXS: %s() - caller asked to use active activation context but passed %p\n",
      "RtlQueryInformationActivationContext",
      ActivationContext);
LABEL_68:
    ActivationContextData = STATUS_INVALID_PARAMETER_2;
    goto LABEL_96;
  }
  if ( (Flags & 7) != 2 )
  {
    if ( (Flags & 7) == 4 )
    {
      if ( !ActivationContext )
      {
        DbgPrintEx(
          0x33u,
          0,
          "SXS: %s() - Caller asked to use activation context from address in .dll but passed NULL\n",
          "RtlQueryInformationActivationContext");
        goto LABEL_68;
      }
      if ( (unsigned __int64)ActivationContext < *((_QWORD *)&xmmword_18019C530 + 1)
        || (unsigned __int64)ActivationContext >= *((_QWORD *)&xmmword_18019C530 + 1)
                                                + (unsigned __int64)(unsigned int)qword_18019C540 )
      {
        RtlpxLookupFunctionTable(ActivationContext, (__int64 *)&v23);
      }
      else
      {
        v23 = xmmword_18019C530;
        v24 = qword_18019C540;
      }
      if ( !*((_QWORD *)&v23 + 1) )
      {
        DbgPrintEx(
          0x33u,
          0,
          "SXS: %s() - Caller passed invalid address, not in any .dll (%p)\n",
          "RtlQueryInformationActivationContext",
          v8);
        ActivationContextData = STATUS_DLL_NOT_FOUND;
        goto LABEL_96;
      }
      v8 = (PACTIVATION_CONTEXT)*((_QWORD *)&v23 + 1);
      v27 = (PACTIVATION_CONTEXT)*((_QWORD *)&v23 + 1);
      goto LABEL_36;
    }
LABEL_62:
    DbgPrintEx(
      0x33u,
      0,
      "SXS: %s() - Caller passed invalid flags (0x%08lx)\n",
      "RtlQueryInformationActivationContext",
      Flags);
    goto LABEL_52;
  }
LABEL_36:
  if ( !v8 )
  {
    DbgPrintEx(
      0x33u,
      0,
      "SXS: %s() - Caller asked to use activation context from hmodule but passed NULL\n",
      "RtlQueryInformationActivationContext");
    goto LABEL_68;
  }
  LoadedDllByHandle = LdrpFindLoadedDllByHandle((unsigned __int64)v8, (__int64 *)&BaseAddress, v21);
  ActivationContextData = LoadedDllByHandle;
  v19 = LoadedDllByHandle;
  if ( LoadedDllByHandle >= 0 && v21[0] < 5 )
  {
    if ( (NtCurrentTeb()->SameTebFlags & 0x1000) != 0 )
    {
      ActivationContextData = LoadedDllByHandle;
    }
    else
    {
      LdrpDrainWorkQueue(0);
      v17 = v19;
      if ( *(_DWORD *)(*((_QWORD *)BaseAddress + 19) + 56LL) != 9 )
      {
        v17 = -1073741515;
      }
      ActivationContextData = v17;
      LdrpDropLastInProgressCount();
    }
    v8 = v27;
  }
  if ( ActivationContextData < 0 )
  {
    DbgPrintEx(0x33u, 0, "SXS: %s() - Caller passed invalid hmodule (%p)\n", "RtlQueryInformationActivationContext", v8);
    goto LABEL_96;
  }
  v8 = (PACTIVATION_CONTEXT)*((_QWORD *)BaseAddress + 17);
LABEL_13:
  ActivationContextData = RtlpGetActivationContextData(
                            1,
                            (__int64)v8,
                            (unsigned __int64)&v25 & -(__int64)((Flags & 0x40000000) != 0),
                            &v22);
  if ( ActivationContextData < 0 )
  {
    goto LABEL_96;
  }
  v13 = v22;
  ActivationContextData = 0;
  if ( !v22
    && (ActivationContextInformationClass == ActivationContextDetailedInformation
     || ActivationContextInformationClass == AssemblyDetailedInformationInActivationContext
     || ActivationContextInformationClass == FileInformationInAssemblyOfAssemblyInActivationContext
     || ActivationContextInformationClass == RunlevelInformationInActivationContext
     || (unsigned int)(ActivationContextInformationClass - 6) < 2) )
  {
    goto LABEL_52;
  }
  switch ( ActivationContextInformationClass )
  {
    case ActivationContextBasicInformation:
      v21[1] = (Flags & 0x80000000) != 0;
      if ( ReturnLength )
      {
        *ReturnLength = 0LL;
      }
      if ( ActivationContextInformationLength < 0x10 )
      {
        if ( ReturnLength )
        {
          *ReturnLength = 16LL;
        }
        ActivationContextData = STATUS_BUFFER_TOO_SMALL;
      }
      else
      {
        if ( v13 )
        {
          *((_DWORD *)ActivationContextInformation + 2) = v13[7];
        }
        else
        {
          *((_DWORD *)ActivationContextInformation + 2) = 0;
        }
        if ( (Flags & 0x80000000) == 0 )
        {
          RtlAddRefActivationContext(v8);
        }
        *(_QWORD *)ActivationContextInformation = v8;
        if ( ReturnLength )
        {
          *ReturnLength = 16LL;
        }
      }
      v14 = ActivationContextData < 0;
LABEL_26:
      if ( v14 )
      {
        break;
      }
      goto LABEL_27;
    case ActivationContextDetailedInformation:
      InformationActivationContextDetailedInformation = RtlpQueryInformationActivationContextDetailedInformation(
                                                          v22,
                                                          v11,
                                                          (char *)ActivationContextInformation,
                                                          ActivationContextInformationLength,
                                                          ReturnLength);
      goto LABEL_34;
    case AssemblyDetailedInformationInActivationContext:
      if ( SubInstanceIndex )
      {
        InformationActivationContextDetailedInformation = RtlpQueryAssemblyInformationActivationContextDetailedInformation(
                                                            v22,
                                                            SubInstanceIndex->ulAssemblyIndex,
                                                            (char *)ActivationContextInformation,
                                                            ActivationContextInformationLength,
                                                            ReturnLength);
        goto LABEL_34;
      }
LABEL_92:
      ActivationContextData = STATUS_INVALID_PARAMETER;
      break;
    case FileInformationInAssemblyOfAssemblyInActivationContext:
      if ( SubInstanceIndex )
      {
        InformationActivationContextDetailedInformation = RtlpQueryFilesInAssemblyInformationActivationContextDetailedInformation(
                                                            v22,
                                                            (unsigned int *)SubInstanceIndex,
                                                            ActivationContextInformation,
                                                            ActivationContextInformationLength,
                                                            ReturnLength);
        goto LABEL_34;
      }
      goto LABEL_92;
    case RunlevelInformationInActivationContext:
      if ( ActivationContextInformationLength >= 0xC )
      {
        *(_QWORD *)ActivationContextInformation = 0LL;
        *((_DWORD *)ActivationContextInformation + 2) = 0;
        ActivationContextData = RtlpQueryRunLevel(
                                  (unsigned int)(ActivationContextInformationClass - 5),
                                  v13,
                                  ActivationContextInformation);
        if ( ActivationContextData < 0 )
        {
          break;
        }
        if ( ReturnLength )
        {
          *ReturnLength = 12LL;
        }
LABEL_27:
        ActivationContextData = 0;
        break;
      }
      ActivationContextData = STATUS_BUFFER_TOO_SMALL;
      if ( ReturnLength )
      {
        *ReturnLength = 12LL;
      }
      break;
    case CompatibilityInformationInActivationContext:
      InformationActivationContextDetailedInformation = RtlpQueryInformationActivationContextCompatibilityInformation(
                                                          v22,
                                                          ActivationContextInformation,
                                                          ActivationContextInformationLength,
                                                          ReturnLength);
LABEL_34:
      ActivationContextData = InformationActivationContextDetailedInformation;
      v14 = InformationActivationContextDetailedInformation < 0;
      goto LABEL_26;
    case ActivationContextManifestResourceName:
      InformationActivationContextDetailedInformation = RtlpQueryInformationActivationContextManifestResourceName(
                                                          v22,
                                                          ActivationContextInformation,
                                                          ActivationContextInformationLength,
                                                          ReturnLength);
      goto LABEL_34;
    default:
      DbgPrintEx(
        0x33u,
        0,
        "SXS: %s() - internal coding error; missing switch statement branch for InfoClass == %lu\n",
        "RtlQueryInformationActivationContext",
        ActivationContextInformationClass);
      ActivationContextData = STATUS_INTERNAL_ERROR;
      break;
  }
LABEL_96:
  if ( BaseAddress )
  {
    LdrpDereferenceModule((char *)BaseAddress);
  }
  return ActivationContextData;
}
