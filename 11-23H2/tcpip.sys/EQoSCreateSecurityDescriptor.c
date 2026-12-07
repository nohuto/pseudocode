/*
 * XREFs of EQoSCreateSecurityDescriptor
 * Callers:
 *     EQoSDaclDeviceObject
 * Callees:
 *     EQoSAllocatePoolWithTagPriority
 *     WPP_SF_d
 *     WPP_SF_Dd
 */

__int64 __fastcall EQoSCreateSecurityDescriptor(PSECURITY_DESCRIPTOR SecurityDescriptor, __int64 a2, ACCESS_MASK a3)
{
  NTSTATUS v5; // eax
  NTSTATUS Acl; // ebx
  ULONG v7; // ebx
  PSID *v8; // rdi
  __int64 v9; // rbp
  ULONG v10; // eax
  _ACL *v11; // rax
  _ACL *v12; // rbp
  GENERIC_MAPPING *FileObjectGenericMapping; // r15
  unsigned int i; // edi
  NTSTATUS v15; // eax
  NTSTATUS v16; // eax
  __int64 Logger; // rcx
  unsigned __int16 v19; // dx
  int v20; // r9d
  WPP_TRACE_CONTROL_BLOCK *v21; // r10
  ACCESS_MASK AccessMask; // [rsp+60h] [rbp+18h] BYREF

  AccessMask = a3;
  v5 = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
  Acl = v5;
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x11u, (__int64)&WPP_9519da40c9f63169dcf80ed6aac1aa07_Traceguids, v5);
    }
    return (unsigned int)Acl;
  }
  v7 = 8;
  v8 = (PSID *)(a2 + 8);
  v9 = 5LL;
  do
  {
    v10 = RtlLengthSid(*v8);
    v8 += 2;
    v7 += v10 + 8;
    --v9;
  }
  while ( v9 );
  v11 = (_ACL *)EQoSAllocatePoolWithTagPriority(POOL_FLAG_NON_PAGED, v7, 0x78535145u);
  v12 = v11;
  if ( v11 )
  {
    Acl = RtlCreateAcl(v11, v7, 2u);
    if ( Acl < 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
      {
        Logger = WPP_GLOBAL_Control->Logger;
        v19 = 19;
        v20 = Acl;
LABEL_26:
        WPP_SF_d(Logger, v19, (__int64)&WPP_9519da40c9f63169dcf80ed6aac1aa07_Traceguids, v20);
      }
    }
    else
    {
      FileObjectGenericMapping = IoGetFileObjectGenericMapping();
      for ( i = 0; i < 5; ++i )
      {
        AccessMask = *(_DWORD *)a2;
        RtlMapGenericMask(&AccessMask, FileObjectGenericMapping);
        v15 = RtlAddAccessAllowedAce(v12, 2u, AccessMask, *(PSID *)(a2 + 8));
        Acl = v15;
        if ( v15 < 0 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 2u
            && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
          {
            WPP_SF_Dd(
              WPP_GLOBAL_Control->Logger,
              0x14u,
              (__int64)&WPP_9519da40c9f63169dcf80ed6aac1aa07_Traceguids,
              i,
              v15);
          }
          goto LABEL_39;
        }
        a2 += 16LL;
      }
      v16 = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v12, 0);
      Acl = v16;
      if ( v16 < 0 )
      {
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
        {
          v19 = 21;
LABEL_25:
          Logger = v21->Logger;
          v20 = v16;
          goto LABEL_26;
        }
      }
      else
      {
        v16 = RtlSetOwnerSecurityDescriptor(SecurityDescriptor, SeExports->SeLocalSystemSid, 0);
        Acl = v16;
        if ( v16 >= 0 )
        {
          return 0LL;
        }
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
        {
          v19 = 22;
          goto LABEL_25;
        }
      }
    }
LABEL_39:
    ExFreePoolWithTag(v12, 'xSQE');
    return (unsigned int)Acl;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x12u, (__int64)&WPP_9519da40c9f63169dcf80ed6aac1aa07_Traceguids, v7);
  }
  return 3221225626LL;
}
