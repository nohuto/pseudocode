/*
 * XREFs of HUBMISC_ParseAndInstallMsOs20RegistryValueDescriptors
 * Callers:
 *     HUBDSM_InstallingMsOs20RegistryValues
 * Callees:
 *     Feature_1671321914__private_IsEnabledDeviceUsage
 *     HUBDESC_GetNextMsOs20Descriptor
 *     HUBREG_WriteValueToDeviceHardwareKey
 *     memmove
 *     memset
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

char __fastcall HUBMISC_ParseAndInstallMsOs20RegistryValueDescriptors(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        unsigned __int64 a4)
{
  void *v4; // rbx
  unsigned __int64 v5; // rsi
  char NextMsOs20Descriptor; // r14
  unsigned __int16 *v8; // rdi
  __int64 v9; // r12
  _WORD *v10; // rax
  size_t v11; // rsi
  unsigned __int64 v12; // rcx
  const WCHAR *v13; // rbp
  __int64 v14; // r15
  PVOID Pool2; // rax
  int v16; // edi
  __int64 v18; // [rsp+28h] [rbp-50h]
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int16 *v20; // [rsp+88h] [rbp+10h] BYREF
  unsigned __int64 v21; // [rsp+98h] [rbp+20h]

  v21 = a4;
  v20 = a3;
  v4 = 0LL;
  v5 = a4;
  while ( 1 )
  {
    NextMsOs20Descriptor = HUBDESC_GetNextMsOs20Descriptor(v5, &v20);
    if ( !NextMsOs20Descriptor )
    {
      break;
    }
    v8 = v20;
    if ( !v20 )
    {
      break;
    }
    if ( v20[1] == 4 )
    {
      DestinationString = 0LL;
      v9 = v20[3];
      if ( (unsigned int)Feature_1671321914__private_IsEnabledDeviceUsage() )
      {
        v10 = v8 + 4;
        v11 = v5 - (_QWORD)v8 - 8;
        v12 = v11 >> 1;
        if ( v8 == (unsigned __int16 *)-8LL || v12 > 0x7FFFFFFF )
        {
          v13 = v8 + 4;
        }
        else
        {
          v13 = v8 + 4;
          if ( v12 )
          {
            do
            {
              if ( !*v10 )
              {
                break;
              }
              ++v10;
              --v12;
            }
            while ( v12 );
            if ( v12 )
            {
              RtlInitUnicodeString(&DestinationString, v13);
LABEL_19:
              v5 = v21;
              goto LABEL_20;
            }
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v18) = v11;
          WPP_RECORDER_SF_d(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
            3u,
            5u,
            0x52u,
            &WPP_e2814ce68acd3358790befd2e896c442_Traceguids,
            v18);
        }
        v14 = -(int)v11 & 1;
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v14 + v11 + 2, 'd3HU');
        v4 = Pool2;
        if ( !Pool2 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_(
              *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
              2u,
              5u,
              0x53u,
              &WPP_e2814ce68acd3358790befd2e896c442_Traceguids);
          }
          NextMsOs20Descriptor = 0;
          break;
        }
        memset(Pool2, 0, v11 + v14 + 2);
        memmove(v4, v13, v11);
        RtlInitUnicodeString(&DestinationString, (PCWSTR)v4);
        goto LABEL_19;
      }
      RtlInitUnicodeString(&DestinationString, v8 + 4);
LABEL_20:
      v16 = HUBREG_WriteValueToDeviceHardwareKey(
              a1,
              (__int64)&DestinationString,
              v8[2],
              *(unsigned __int16 *)((char *)v8 + v9 + 8),
              (__int64)v8 + v9 + 10);
      if ( (unsigned int)Feature_1671321914__private_IsEnabledDeviceUsage() )
      {
        if ( v4 )
        {
          ExFreePoolWithTag(v4, 'd3HU');
        }
        v4 = 0LL;
      }
      if ( v16 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v18) = v16;
          WPP_RECORDER_SF_d(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
            2u,
            5u,
            0x54u,
            &WPP_e2814ce68acd3358790befd2e896c442_Traceguids,
            v18);
        }
        break;
      }
    }
  }
  if ( (unsigned int)Feature_1671321914__private_IsEnabledDeviceUsage() && v4 )
  {
    ExFreePoolWithTag(v4, 'd3HU');
  }
  return NextMsOs20Descriptor;
}
