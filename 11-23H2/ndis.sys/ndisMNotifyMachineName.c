/*
 * XREFs of ?ndisMNotifyMachineName@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 *     ?ndisPmInitializeMiniport@@_Y2PAGENPNP@@AHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ??1?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@QEAA@XZ
 *     ??1KRegKey@@QEAA@XZ
 *     ?ndisMDoMiniportOp@@YAJPEAU_NDIS_MINIPORT_BLOCK@@EKPEAXJJE@Z
 *     ?QueryValueString@KRegKey@@QEAAJPEBU_UNICODE_STRING@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 */

void __fastcall ndisMNotifyMachineName(struct _NDIS_MINIPORT_BLOCK *a1)
{
  __int64 v2; // rdx
  const wchar_t *v3; // rax
  __int64 v4; // rdx
  const wchar_t *v5; // rax
  PVOID v6; // rbx
  UNICODE_STRING v7; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+A0h] [rbp+20h] BYREF
  PVOID P; // [rsp+A8h] [rbp+28h] BYREF

  if ( a1->MediaType == NdisMedium802_3
    && (a1->Flags & 0x80u) == 0
    && a1->MajorNdisVersion <= 6u
    && (a1->MajorNdisVersion != 6 || a1->MinorNdisVersion < 0x51u)
    && !RtlIsStateSeparationEnabled() )
  {
    KeyHandle = 0LL;
    v7 = 0LL;
    v2 = 0x7FFFLL;
    v3 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Tcpip\\Parameters";
    do
    {
      if ( !*v3 )
      {
        break;
      }
      ++v3;
      --v2;
    }
    while ( v2 );
    if ( v2 )
    {
      v7.Buffer = L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Tcpip\\Parameters";
      v7.Length = 2 * (0x7FFF - v2);
      v7.MaximumLength = v7.Length + 2;
      KeyHandle = 0LL;
      ObjectAttributes.ObjectName = &v7;
      *(_QWORD *)&ObjectAttributes.Length = 48LL;
      *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
      ObjectAttributes.RootDirectory = 0LL;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( !ZwOpenKey(&KeyHandle, KEY_QUERY_VALUE, &ObjectAttributes) )
      {
        P = 0LL;
        v4 = 0x7FFFLL;
        v7 = 0LL;
        v5 = L"HostName";
        do
        {
          if ( !*v5 )
          {
            break;
          }
          ++v5;
          --v4;
        }
        while ( v4 );
        if ( v4 )
        {
          v7.Buffer = L"HostName";
          v7.Length = 2 * (0x7FFF - v4);
          v7.MaximumLength = v7.Length + 2;
          if ( !(unsigned int)KRegKey::QueryValueString(&KeyHandle, &v7, &P) )
          {
            v6 = P;
            ndisMDoMiniportOp(a1, 0, 0x1021Au, *((void **)P + 1), *(unsigned __int16 *)P, 1u, 0);
            ExFreePoolWithTag(v6, 'rtSK');
            if ( KeyHandle )
            {
              ZwClose(KeyHandle);
            }
            return;
          }
        }
        wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::~unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>(&P);
      }
    }
    KRegKey::~KRegKey((KRegKey *)&KeyHandle);
  }
}
