/*
 * XREFs of Register_GetExtendedCapabilityTotalSize
 * Callers:
 *     Wmi_CreateControllerCapabilities
 * Callees:
 *     Feature_2861199672__private_IsEnabledDeviceUsage
 *     Feature_3866253627__private_IsEnabledDeviceUsage
 *     WPP_RECORDER_SF_
 *     XilRegister_ReadUlong
 */

__int64 __fastcall Register_GetExtendedCapabilityTotalSize(__int64 a1)
{
  unsigned int *v1; // r14
  unsigned int v2; // edi
  unsigned __int64 v3; // rbp
  unsigned __int64 v5; // rcx
  __int64 v6; // rax
  __int16 Ulong; // bx
  int v8; // r15d
  unsigned int v9; // r15d
  int IsEnabledDeviceUsage; // eax
  unsigned int *v11; // rdx
  USHORT v12; // r9
  int v13; // edi
  int v14; // eax
  unsigned int *v15; // rdx

  v1 = *(unsigned int **)(a1 + 56);
  v2 = 0;
  v3 = 0LL;
  if ( (unsigned int)Feature_3866253627__private_IsEnabledDeviceUsage() )
  {
    v5 = *(_QWORD *)(a1 + 24);
    if ( v5 && (v6 = *(unsigned int *)(a1 + 20), (_DWORD)v6) )
    {
      v3 = ((v6 + v5 - 1) | 0xFFF) + 1;
      if ( v3 < v5 )
      {
        v3 = *(_QWORD *)(a1 + 24);
      }
    }
    else
    {
      v3 = *(_QWORD *)(a1 + 24);
    }
  }
  if ( v1 )
  {
    while ( 1 )
    {
      if ( (unsigned int)Feature_3866253627__private_IsEnabledDeviceUsage() && (unsigned __int64)v1 > v3 - 4 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v12 = 82;
          goto LABEL_28;
        }
        return 0;
      }
      Ulong = XilRegister_ReadUlong(a1, v1);
      if ( (unsigned int)Feature_2861199672__private_IsEnabledDeviceUsage() )
      {
        v8 = (_DWORD)v1 - *(_DWORD *)(a1 + 56);
        if ( (unsigned __int8)Ulong == 1 )
        {
          v9 = v8 + 8;
        }
        else if ( (unsigned __int8)Ulong == 2 )
        {
          IsEnabledDeviceUsage = Feature_3866253627__private_IsEnabledDeviceUsage();
          v11 = v1 + 2;
          if ( IsEnabledDeviceUsage && (unsigned __int64)v11 > v3 - 4 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v12 = 83;
              goto LABEL_28;
            }
            return 0;
          }
          v9 = v8 + 4 * ((unsigned int)XilRegister_ReadUlong(a1, v11) >> 28) + 16;
        }
        else
        {
          v9 = v8 + 4;
        }
        if ( v9 > v2 )
        {
          v2 = v9;
        }
      }
      if ( (Ulong & 0xFF00) == 0 )
      {
        break;
      }
      v1 += HIBYTE(Ulong);
      if ( (unsigned __int64)v1 >= *(_QWORD *)(a1 + 24) + (unsigned __int64)*(unsigned int *)(a1 + 20) )
      {
        return 0;
      }
    }
    if ( !(unsigned int)Feature_2861199672__private_IsEnabledDeviceUsage() )
    {
      v13 = (_DWORD)v1 - *(_DWORD *)(a1 + 56);
      if ( (unsigned __int8)Ulong == 1 )
      {
        return (unsigned int)(v13 + 8);
      }
      else if ( (unsigned __int8)Ulong == 2 )
      {
        v14 = Feature_3866253627__private_IsEnabledDeviceUsage();
        v15 = v1 + 2;
        if ( v14 && (unsigned __int64)v15 > v3 - 4 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v12 = 84;
LABEL_28:
            WPP_RECORDER_SF_(
              *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
              2u,
              6u,
              v12,
              (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids);
          }
          return 0;
        }
        return v13 + 4 * ((unsigned int)XilRegister_ReadUlong(a1, v15) >> 28) + 16;
      }
      else
      {
        return (unsigned int)(v13 + 4);
      }
    }
  }
  return v2;
}
