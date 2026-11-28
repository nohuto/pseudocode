/*
 * XREFs of EQoSCreateSecurityDescriptor @ 0x1C0249178
 * Callers:
 *     EQoSDaclDeviceObject @ 0x1C0248F9C (EQoSDaclDeviceObject.c)
 * Callees:
 *     EQoSAllocatePoolWithTagPriority @ 0x1C00C88E4 (EQoSAllocatePoolWithTagPriority.c)
 *     WPP_SF_d @ 0x1C013D9A8 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C013E758 (WPP_SF_Dd.c)
 */

__int64 __fastcall EQoSCreateSecurityDescriptor(PSECURITY_DESCRIPTOR SecurityDescriptor, __int64 a2, ACCESS_MASK a3)
{
  NTSTATUS v5; // eax
  NTSTATUS Acl; // ebx
  ULONG v7; // ebx
  PSID *v8; // rdi
  __int64 v9; // rbp
  ULONG v10; // eax
  ACL *v11; // rax
  ACL *v12; // rbp
  GENERIC_MAPPING *FileObjectGenericMapping; // r15
  unsigned int i; // edi
  NTSTATUS v15; // eax
  NTSTATUS v16; // eax
  __int64 v18; // rcx
  unsigned __int16 v19; // dx
  int v20; // r9d
  PDEVICE_OBJECT v21; // r10
  ACCESS_MASK AccessMask; // [rsp+60h] [rbp+18h] BYREF

  AccessMask = a3;
  v5 = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
  Acl = v5;
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x11u,
        (__int64)&WPP_9519da40c9f63169dcf80ed6aac1aa07_Traceguids,
        v5);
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
  v11 = (ACL *)EQoSAllocatePoolWithTagPriority(64LL, v7, 2018726213LL);
  v12 = v11;
  if ( v11 )
  {
    Acl = RtlCreateAcl(v11, v7, 2u);
    if ( Acl < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        v18 = *((_QWORD *)WPP_GLOBAL_Control + 3);
        v19 = 19;
        v20 = Acl;
LABEL_26:
        WPP_SF_d(v18, v19, (__int64)&WPP_9519da40c9f63169dcf80ed6aac1aa07_Traceguids, v20);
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
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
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
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          v19 = 21;
LABEL_25:
          v18 = *((_QWORD *)v21 + 3);
          v20 = v16;
          goto LABEL_26;
        }
      }
      else
      {
        v16 = RtlSetOwnerSecurityDescriptor(SecurityDescriptor, SeExports->SeLocalSystemSid, 0);
        Acl = v16;
        if ( v16 >= 0 )
          return 0LL;
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          v19 = 22;
          goto LABEL_25;
        }
      }
    }
LABEL_39:
    ExFreePoolWithTag(v12, 0x78535145u);
    return (unsigned int)Acl;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x12u, (__int64)&WPP_9519da40c9f63169dcf80ed6aac1aa07_Traceguids, v7);
  }
  return 3221225626LL;
}
