/*
 * XREFs of RtlpAddKnownAce
 * Callers:
 *     _CmGetRegKeySecurityDescriptor
 *     _PnpGetEnumSecurityDescriptor
 *     _PnpGetPropertiesSecurityDescriptor
 *     BiCreateKeySecurityDescriptor
 *     CMFCreateSecurityDescriptor
 *     CmpAdminSystemSecurityDescriptor
 *     CmpGenerateAppHiveSecurityDescriptor
 *     CmpHiveRootSecurityDescriptor
 *     DbgkpCreateNotificationEvent
 *     DrvDbGetSecurityDescriptor
 *     ExpInitFullProcessSecurityInfo
 *     IopCreateDefaultDeviceSecurityDescriptor
 *     LocalGetAclForString
 *     MiCreateMemoryEventSD
 *     MiCreatePagingFile
 *     MiSessionObjectCreate
 *     NtSetUuidSeed
 *     ObCreateKernelObjectsSD
 *     ObpCreateDefaultObjectTypeSD
 *     ObpGetDosDevicesProtection
 *     ObpGetSilosRootDirectory
 *     ObpVerifyAccessToBoundaryEntry
 *     PfpCreateEvent
 *     PiAuCheckTokenMembership
 *     PiAuGetServiceStateSecurityObject
 *     PiAuGetStateDirectorySecurityObject
 *     PiDevCfgGetKeySecurityDescriptor
 *     PiUEventInitClientRegistrationContext
 *     PopCreateHiberFileSecurityDescriptor
 *     PopCreateNotificationName
 *     PspAllocateAndQueryNotificationChannel
 *     PspAllocateAndQueryProcessNotificationChannel
 *     RtlAddAccessAllowedAce
 *     RtlAddAccessAllowedAceEx
 *     RtlAddAccessAllowedObjectAce
 *     RtlAddAccessDeniedAceEx
 *     RtlAddAccessDeniedObjectAce
 *     RtlAddAuditAccessAce
 *     RtlAddAuditAccessAceEx
 *     RtlAddAuditAccessObjectAce
 *     RtlpSysVolCreateSecurityDescriptor
 *     SepAppendAceToTokenObjectAcl
 *     SepCreateImpersonationTokenDacl
 *     SepInitializationPhase1
 *     SmKmStoreFileMakeSecurityDescriptor
 *     sub_140693C40
 * Callees:
 *     memmove
 *     RtlValidAcl
 */

__int64 __fastcall RtlpAddKnownAce(ACL *a1, unsigned int a2, int a3, int a4, unsigned __int8 *Src, UCHAR a6)
{
  UCHAR v7; // bp
  unsigned __int8 AclRevision; // si
  ACL *v10; // rax
  ACL *v11; // r9
  unsigned int v12; // edx
  ACL *v13; // rdx
  USHORT v14; // cx
  __int64 result; // rax
  unsigned int v16; // eax

  v7 = a3;
  if ( (unsigned __int64)Src <= 0x7FFFFFFF0000LL || (*Src & 0xF) != 1 || Src[1] > 0xFu )
  {
    return 3221225592LL;
  }
  AclRevision = a1->AclRevision;
  if ( a1->AclRevision > 4u || a2 > 4 )
  {
    return 3221225561LL;
  }
  if ( AclRevision <= (unsigned __int8)a2 )
  {
    AclRevision = a2;
  }
  if ( (a3 & 0xFFFFFFE0) != 0 )
  {
    if ( a6 == 2 )
    {
      v16 = a3 & 0xFFFFFF20;
    }
    else
    {
      if ( a6 )
      {
        return 3221225485LL;
      }
      v16 = a3 & 0xFFFFFFC0;
    }
    if ( !v16 )
    {
      goto LABEL_9;
    }
    return 3221225485LL;
  }
LABEL_9:
  if ( !RtlValidAcl(a1) )
  {
    return 3221225591LL;
  }
  v10 = a1 + 1;
  v11 = 0LL;
  v12 = 0;
  if ( a1->AceCount )
  {
    while ( v10 < (ACL *)((char *)a1 + a1->AclSize) )
    {
      ++v12;
      v10 = (ACL *)((char *)v10 + v10->AclSize);
      if ( v12 >= a1->AceCount )
      {
        goto LABEL_13;
      }
    }
    return 3221225591LL;
  }
LABEL_13:
  v13 = (ACL *)((char *)a1 + a1->AclSize);
  if ( v10 <= v13 )
  {
    v11 = v10;
  }
  v14 = 4 * (Src[1] + 4);
  if ( !v11 || (ACL *)((char *)v11 + v14) > v13 )
  {
    return 3221225625LL;
  }
  v11->AclSize = v14;
  v11->Sbz1 = v7;
  v11->AclRevision = a6;
  *(_DWORD *)&v11->AceCount = a4;
  memmove(&v11[1], Src, 4LL * Src[1] + 8);
  ++a1->AceCount;
  result = 0LL;
  a1->AclRevision = AclRevision;
  return result;
}
