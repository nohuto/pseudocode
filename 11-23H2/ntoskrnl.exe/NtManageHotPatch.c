/*
 * XREFs of NtManageHotPatch
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     memmove
 *     memset
 *     MiApplyImageHotPatchRequest
 *     MiLoadHotPatch
 *     MiLoadHotPatchForUserSid
 *     MiLogHotPatchManagement
 *     MiQueryLoadedPatches
 *     MiQueryProcessActivePatches
 *     MiQuerySingleLoadedPatch
 *     MiUnloadHotPatch
 *     MiUnloadHotPatchForUserSid
 *     PdcCreateWatchdogAroundClientCall
 *     ProbeForWrite
 *     PsGetCurrentServerSilo
 *     RtlDuplicateUnicodeString
 *     RtlFreeUnicodeString
 *     RtlInitUnicodeString
 *     RtlValidSid
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtManageHotPatch(
        HOT_PATCH_INFORMATION_CLASS HotPatchInformationClass,
        PVOID HotPatchInformation,
        ULONG HotPatchInformationLength,
        PULONG ReturnLength)
{
  PULONG v4; // r15
  SIZE_T v5; // r12
  KPROCESSOR_MODE AccessMode; // bl
  NTSTATUS active; // ebx
  __int64 v10; // rsi
  KPROCESSOR_MODE v11; // r14
  PESILO CurrentServerSilo; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // edx
  unsigned int v19; // r15d
  ULONG v20; // r8d
  __int64 v21; // rcx
  NTSTATUS v22; // eax
  int v23; // r9d
  _QWORD *v24; // rdx
  unsigned __int64 v25; // rdx
  int v26; // eax
  char *v27; // rcx
  KPROCESSOR_MODE v28; // [rsp+40h] [rbp-118h]
  int v29; // [rsp+44h] [rbp-114h]
  unsigned int Size; // [rsp+58h] [rbp-100h] BYREF
  int Size_4; // [rsp+5Ch] [rbp-FCh]
  PULONG v33; // [rsp+60h] [rbp-F8h]
  PVOID P; // [rsp+68h] [rbp-F0h] BYREF
  PVOID Src; // [rsp+70h] [rbp-E8h] BYREF
  PVOID v36; // [rsp+78h] [rbp-E0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-D8h] BYREF
  PULONG v38; // [rsp+90h] [rbp-C8h]
  _QWORD SourceSid[14]; // [rsp+A0h] [rbp-B8h] BYREF

  v4 = ReturnLength;
  v5 = HotPatchInformationLength;
  v38 = ReturnLength;
  v33 = ReturnLength;
  DestinationString = 0LL;
  memset(SourceSid, 0, 0x64uLL);
  P = 0LL;
  Src = 0LL;
  v36 = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  Size = 0;
  AccessMode = KeGetCurrentThread()->PreviousMode;
  v28 = AccessMode;
  if ( (qword_140C69940 & 1) == 0 )
  {
    active = STATUS_NOT_SUPPORTED;
LABEL_3:
    v29 = active;
    v10 = 0x7FFFFFFF0000LL;
LABEL_4:
    v11 = v28;
    goto LABEL_5;
  }
  if ( !byte_140C69938 )
  {
    active = STATUS_DEVICE_NOT_READY;
    goto LABEL_3;
  }
  if ( HotPatchInformationClass != ManageHotPatchApplyImagePatch && (unsigned int)(HotPatchInformationClass - 8) >= 2 )
  {
    if ( !SeSinglePrivilegeCheck(SeLoadDriverPrivilege, AccessMode) )
    {
      active = STATUS_PRIVILEGE_NOT_HELD;
      goto LABEL_3;
    }
    CurrentServerSilo = PsGetCurrentServerSilo();
    if ( CurrentServerSilo != (PESILO)PdcCreateWatchdogAroundClientCall(v15, v14, v16, v17) )
    {
      active = STATUS_ACCESS_DENIED;
      goto LABEL_3;
    }
    AccessMode = v28;
  }
  v18 = 0;
  Size_4 = 0;
  if ( HotPatchInformationClass <= ManageHotPatchQueryPatchesForUser )
  {
    if ( HotPatchInformationClass != ManageHotPatchQueryPatchesForUser )
    {
      if ( HotPatchInformationClass == ManageHotPatchLoadPatch )
      {
LABEL_35:
        v19 = 104;
        goto LABEL_45;
      }
      if ( HotPatchInformationClass == ManageHotPatchUnloadPatch )
      {
LABEL_32:
        v19 = 80;
LABEL_34:
        v18 = 1;
        v20 = 4;
        Size_4 = 1;
        goto LABEL_46;
      }
      if ( HotPatchInformationClass != ManageHotPatchQueryPatches )
      {
        if ( HotPatchInformationClass != ManageHotPatchLoadPatchForUser )
        {
          if ( HotPatchInformationClass == ManageHotPatchUnloadPatchForUser )
          {
            goto LABEL_32;
          }
LABEL_41:
          active = STATUS_INVALID_INFO_CLASS;
          goto LABEL_3;
        }
        goto LABEL_35;
      }
    }
    v19 = 96;
    goto LABEL_45;
  }
  switch ( HotPatchInformationClass )
  {
    case ManageHotPatchQueryActivePatches:
      v19 = 40;
      break;
    case ManageHotPatchApplyImagePatch:
      v18 = 1;
      v19 = 32;
      Size_4 = 1;
      break;
    case ManageHotPatchQuerySinglePatch:
      v19 = 48;
      break;
    case ManageHotPatchCheckEnabled:
      v19 = 8;
      goto LABEL_34;
    default:
      goto LABEL_41;
  }
LABEL_45:
  v20 = 8;
LABEL_46:
  if ( (unsigned int)v5 < v19 )
  {
    active = STATUS_INFO_LENGTH_MISMATCH;
    v29 = -1073741820;
    v10 = 0x7FFFFFFF0000LL;
LABEL_48:
    v4 = ReturnLength;
    goto LABEL_4;
  }
  if ( AccessMode )
  {
    v10 = 0x7FFFFFFF0000LL;
    v21 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)ReturnLength < 0x7FFFFFFF0000LL )
    {
      v21 = (__int64)ReturnLength;
    }
    *(_DWORD *)v21 = *(_DWORD *)v21;
    if ( v18 )
    {
      if ( (_DWORD)v5 )
      {
        if ( ((v20 - 1) & (unsigned int)HotPatchInformation) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        if ( (unsigned __int64)HotPatchInformation + v5 > 0x7FFFFFFF0000LL
          || (char *)HotPatchInformation + v5 < HotPatchInformation )
        {
          MEMORY[0x7FFFFFFF0000] = 0;
        }
      }
    }
    else
    {
      ProbeForWrite(HotPatchInformation, v5, v20);
    }
    memmove(SourceSid, HotPatchInformation, v19);
  }
  else
  {
    memmove(SourceSid, HotPatchInformation, v19);
    v10 = 0x7FFFFFFF0000LL;
  }
  if ( HotPatchInformationClass <= ManageHotPatchQueryPatchesForUser )
  {
    if ( HotPatchInformationClass != ManageHotPatchQueryPatchesForUser )
    {
      if ( HotPatchInformationClass == ManageHotPatchLoadPatch )
      {
        goto LABEL_81;
      }
      if ( HotPatchInformationClass == ManageHotPatchUnloadPatch )
      {
        goto LABEL_68;
      }
      if ( HotPatchInformationClass != ManageHotPatchQueryPatches )
      {
        if ( HotPatchInformationClass != ManageHotPatchLoadPatchForUser )
        {
LABEL_68:
          if ( LODWORD(SourceSid[0]) == 1 )
          {
            if ( HotPatchInformationClass != ManageHotPatchUnloadPatchForUser )
            {
              v22 = MiUnloadHotPatch(HIDWORD(SourceSid[0]), SourceSid[1]);
              goto LABEL_77;
            }
            if ( RtlValidSid((char *)&SourceSid[1] + 4) )
            {
              v22 = MiUnloadHotPatchForUserSid((char *)&SourceSid[1] + 4, (int *)SourceSid + 1);
LABEL_77:
              active = v22;
              v23 = v22;
LABEL_79:
              v29 = v22;
              MiLogHotPatchManagement(HotPatchInformationClass, (__int64)SourceSid, 0LL, v23);
LABEL_80:
              v24 = 0LL;
              goto LABEL_119;
            }
            goto LABEL_75;
          }
          goto LABEL_72;
        }
LABEL_81:
        if ( LODWORD(SourceSid[0]) == 2 && LOWORD(SourceSid[1]) )
        {
          if ( AccessMode )
          {
            if ( (SourceSid[2] & 1) != 0 )
            {
              ExRaiseDatatypeMisalignment();
            }
            v25 = SourceSid[2] + LOWORD(SourceSid[1]);
            if ( v25 > 0x7FFFFFFF0000LL || v25 < SourceSid[2] )
            {
              MEMORY[0x7FFFFFFF0000] = 0;
            }
          }
          active = RtlDuplicateUnicodeString(0, (PCUNICODE_STRING)&SourceSid[1], &DestinationString);
          v29 = active;
          if ( active < 0 )
          {
            goto LABEL_48;
          }
          if ( HotPatchInformationClass != ManageHotPatchLoadPatchForUser )
          {
            v26 = MiLoadHotPatch(&DestinationString, 1, (int *)&SourceSid[11] + 1, (unsigned int *)&SourceSid[12]);
            goto LABEL_94;
          }
          if ( RtlValidSid(&SourceSid[3]) )
          {
            v26 = MiLoadHotPatchForUserSid(&DestinationString, &SourceSid[3], (int *)&SourceSid[11] + 1);
LABEL_94:
            v29 = v26;
            active = v26;
            MiLogHotPatchManagement(HotPatchInformationClass, (__int64)SourceSid, &DestinationString.Length, v26);
            v24 = SourceSid;
            Size = v19;
            goto LABEL_119;
          }
LABEL_75:
          active = STATUS_INVALID_SID;
          goto LABEL_74;
        }
        goto LABEL_72;
      }
    }
    if ( LODWORD(SourceSid[0]) != 2 )
    {
      goto LABEL_72;
    }
    v27 = 0LL;
    if ( HotPatchInformationClass == ManageHotPatchQueryPatchesForUser )
    {
      if ( !RtlValidSid((char *)SourceSid + 4) )
      {
        goto LABEL_75;
      }
      v27 = (char *)SourceSid + 4;
    }
    active = MiQueryLoadedPatches(v27, &P, &Size, (__int64)HotPatchInformation, v5);
    v29 = active;
    if ( active < 0 )
    {
      goto LABEL_48;
    }
    if ( Size <= (unsigned int)v5 )
    {
      v24 = P;
      goto LABEL_119;
    }
LABEL_73:
    active = STATUS_BUFFER_TOO_SMALL;
    goto LABEL_74;
  }
  switch ( HotPatchInformationClass )
  {
    case ManageHotPatchQueryActivePatches:
      if ( LODWORD(SourceSid[0]) != 3 && (LODWORD(SourceSid[0]) < 2 || LODWORD(SourceSid[0]) > 3) )
      {
        goto LABEL_72;
      }
      active = MiQueryProcessActivePatches(
                 (HANDLE)SourceSid[1],
                 &Src,
                 &Size,
                 (__int64)HotPatchInformation,
                 v5,
                 AccessMode,
                 SourceSid[0]);
      v29 = active;
      if ( active < 0 )
      {
        goto LABEL_48;
      }
      if ( Size > (unsigned int)v5 )
      {
        goto LABEL_73;
      }
      v24 = Src;
      break;
    case ManageHotPatchApplyImagePatch:
      v22 = MiApplyImageHotPatchRequest((__int64)SourceSid);
      active = v22;
      v23 = v22;
      goto LABEL_79;
    case ManageHotPatchQuerySinglePatch:
      if ( LODWORD(SourceSid[0]) != 1 || SourceSid[1] != -1LL || LODWORD(SourceSid[3]) )
      {
LABEL_72:
        active = STATUS_INVALID_PARAMETER;
LABEL_74:
        v29 = active;
        goto LABEL_48;
      }
      active = MiQuerySingleLoadedPatch(
                 (UNICODE_STRING **)&v36,
                 &Size,
                 (int *)&SourceSid[2],
                 0,
                 (__int64)HotPatchInformation,
                 v5);
      v29 = active;
      if ( active < 0 )
      {
        v11 = v28;
        goto LABEL_124;
      }
      if ( Size > (unsigned int)v5 )
      {
        goto LABEL_73;
      }
      v24 = v36;
      break;
    default:
      if ( SourceSid[0] == 1LL )
      {
        active = 0;
        v29 = 0;
        goto LABEL_80;
      }
      goto LABEL_72;
  }
LABEL_119:
  v11 = v28;
  if ( !Size_4 )
  {
    if ( v28 )
    {
      memmove(HotPatchInformation, v24, Size);
      v4 = ReturnLength;
      goto LABEL_5;
    }
    memmove(HotPatchInformation, v24, Size);
  }
LABEL_124:
  v4 = ReturnLength;
LABEL_5:
  if ( v11 )
  {
    if ( (unsigned __int64)v4 < 0x7FFFFFFF0000LL )
    {
      v10 = (__int64)v38;
    }
    *(_DWORD *)v10 = *(_DWORD *)v10;
    *v4 = Size;
    active = v29;
  }
  else
  {
    *v4 = Size;
  }
  RtlFreeUnicodeString(&DestinationString);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( Src )
  {
    ExFreePoolWithTag(Src, 0);
  }
  if ( v36 )
  {
    ExFreePoolWithTag(v36, 0);
  }
  return active;
}
