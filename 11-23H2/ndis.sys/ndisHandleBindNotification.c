/*
 * XREFs of ndisHandleBindNotification
 * Callers:
 *     ndisHandleUModePnPOp
 * Callees:
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceMiniportByGuid@@YAPEAU_NDIS_MINIPORT_BLOCK@@AEBU_GUID@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceMiniportByName@@YAXPEBU_UNICODE_STRING@@PEAPEAU_NDIS_MINIPORT_BLOCK@@EW4_NDIS_MP_REFTAG@@@Z
 *     ?Reload@BindRegistry@Ndis@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4Flags@ReadBindingsOptions@2@@Z
 *     __security_check_cookie
 *     WPP_RECORDER_SF_Z
 */

__int64 __fastcall ndisHandleBindNotification(struct _UNICODE_STRING *a1)
{
  NTSTATUS v1; // esi
  enum Ndis::ReadBindingsOptions::Flags v3; // r8d
  _NDIS_MINIPORT_BLOCK *v4; // rbx
  unsigned __int16 Length; // cx
  wchar_t *Buffer; // rax
  UNICODE_STRING GuidString; // [rsp+30h] [rbp-48h] BYREF
  GUID Guid; // [rsp+40h] [rbp-38h] BYREF

  v1 = 0;
  *(_QWORD *)&GuidString.Length = 0LL;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Z(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x10u,
      (LPGUID)&WPP_c76b8a1161053093fae3a3dbe71d858b_Traceguids,
      &a1->Length);
  }
  ndisReferenceMiniportByName(a1, (struct _NDIS_MINIPORT_BLOCK **)&GuidString, 0, 0x2Fu);
  v4 = *(_NDIS_MINIPORT_BLOCK **)&GuidString.Length;
  if ( *(_QWORD *)&GuidString.Length )
  {
    goto LABEL_8;
  }
  Length = a1->Length;
  if ( a1->Length <= 0x10u )
  {
    goto LABEL_7;
  }
  Buffer = a1->Buffer;
  *(_DWORD *)(&GuidString.MaximumLength + 1) = 0;
  GuidString.Buffer = Buffer + 8;
  LOWORD(Buffer) = a1->MaximumLength - 16;
  GuidString.Length = Length - 16;
  GuidString.MaximumLength = (unsigned __int16)Buffer;
  Guid = 0LL;
  v1 = RtlGUIDFromString(&GuidString, &Guid);
  if ( v1 < 0 )
  {
    goto LABEL_7;
  }
  v4 = (_NDIS_MINIPORT_BLOCK *)ndisReferenceMiniportByGuid(&Guid, 0x2Fu);
  if ( v4 )
  {
LABEL_8:
    Ndis::BindRegistry::Reload(v4, 0LL, v3);
    if ( v4 )
    {
      ndisDereferenceMiniport(v4, 0x2Fu);
    }
  }
  else
  {
LABEL_7:
    v1 = STATUS_OBJECT_NAME_NOT_FOUND;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Z(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x11u,
      (LPGUID)&WPP_c76b8a1161053093fae3a3dbe71d858b_Traceguids,
      &a1->Length);
  }
  return (unsigned int)v1;
}
