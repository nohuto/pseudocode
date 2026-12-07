/*
 * XREFs of Register_FindFirstExtendedCapability
 * Callers:
 *     Register_ParseCapabilityRegister
 *     RootHub_PrepareHardware
 * Callees:
 *     Feature_3731773754__private_IsEnabledDeviceUsage
 *     Register_GetExtendedCapabilityLength
 *     WPP_RECORDER_SF_q
 *     XilRegister_ReadUlong
 */

unsigned int *__fastcall Register_FindFirstExtendedCapability(__int64 a1, char a2)
{
  unsigned int *v2; // rbx
  unsigned __int64 *v5; // rdi
  unsigned int *v6; // r14
  int IsEnabledDeviceUsage; // eax
  unsigned __int64 v8; // r8
  unsigned int v9; // edx
  __int64 v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  __int16 Ulong; // ax
  USHORT v14; // r9
  unsigned int ExtendedCapabilityLength; // eax
  unsigned __int64 v16; // r8
  unsigned int v17; // r9d
  __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rdx

  v2 = *(unsigned int **)(a1 + 56);
  if ( v2 )
  {
    v5 = (unsigned __int64 *)(a1 + 24);
    v6 = (unsigned int *)(a1 + 20);
    while ( 1 )
    {
      IsEnabledDeviceUsage = Feature_3731773754__private_IsEnabledDeviceUsage();
      if ( IsEnabledDeviceUsage )
      {
        IsEnabledDeviceUsage = 1;
        v5 = (unsigned __int64 *)(a1 + 24);
        v6 = (unsigned int *)(a1 + 20);
      }
      if ( IsEnabledDeviceUsage )
      {
        v8 = *v5;
        v9 = (_DWORD)v2 - *(_DWORD *)v5;
        if ( !*v5 )
        {
          goto LABEL_16;
        }
        v10 = *v6;
        if ( !(_DWORD)v10 )
        {
          goto LABEL_16;
        }
        v11 = ((v8 + v10 - 1) | 0xFFF) + 1;
        if ( v11 < v8 )
        {
          v11 = *v5;
        }
        v12 = v11 - v8;
        if ( v9 >= v12 || v12 - v9 < 4 )
        {
LABEL_16:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v14 = 77;
            goto LABEL_27;
          }
          return 0LL;
        }
      }
      Ulong = XilRegister_ReadUlong(a1, v2);
      if ( (_BYTE)Ulong == a2 )
      {
        break;
      }
      if ( (Ulong & 0xFF00) != 0 )
      {
        v2 += HIBYTE(Ulong);
        if ( (unsigned __int64)v2 < *v5 + *v6 )
        {
          continue;
        }
      }
      return 0LL;
    }
    if ( (unsigned int)Feature_3731773754__private_IsEnabledDeviceUsage() )
    {
      ExtendedCapabilityLength = Register_GetExtendedCapabilityLength(a2);
      v16 = *v5;
      v17 = (_DWORD)v2 - *(_DWORD *)v5;
      if ( !*v5 )
      {
        goto LABEL_25;
      }
      v18 = *v6;
      if ( !(_DWORD)v18 )
      {
        goto LABEL_25;
      }
      v19 = ((v18 + v16 - 1) | 0xFFF) + 1;
      if ( v19 < v16 )
      {
        v19 = *v5;
      }
      v20 = v19 - v16;
      if ( v17 >= v20 || ExtendedCapabilityLength > v20 - v17 )
      {
LABEL_25:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v14 = 78;
LABEL_27:
          WPP_RECORDER_SF_q(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            2u,
            6u,
            v14,
            (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
            v2);
        }
        return 0LL;
      }
    }
  }
  return v2;
}
