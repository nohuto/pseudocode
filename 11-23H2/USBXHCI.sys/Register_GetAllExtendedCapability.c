/*
 * XREFs of Register_GetAllExtendedCapability
 * Callers:
 *     Wmi_CreateControllerCapabilities
 * Callees:
 *     Feature_3866253627__private_IsEnabledDeviceUsage
 *     WPP_RECORDER_SF_dd
 *     XilRegister_ReadBufferUlong
 *     XilRegister_ReadUlong
 */

void __fastcall Register_GetAllExtendedCapability(__int64 a1, __int64 a2, int a3)
{
  unsigned int *v3; // rdi
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // r14d
  int Ulong; // eax
  unsigned __int64 v12; // rdx
  void *v13; // r8
  unsigned int v14; // r9d
  __int64 v15; // rax
  __int64 v16; // [rsp+28h] [rbp-30h]
  __int64 v17; // [rsp+30h] [rbp-28h]

  v3 = *(unsigned int **)(a1 + 56);
  if ( v3 )
  {
    v7 = 0LL;
    if ( (unsigned int)Feature_3866253627__private_IsEnabledDeviceUsage() )
    {
      v8 = *(_QWORD *)(a1 + 24);
      if ( v8 && (v9 = *(unsigned int *)(a1 + 20), (_DWORD)v9) )
      {
        v7 = ((v9 + v8 - 1) | 0xFFF) + 1;
        if ( v7 < v8 )
        {
          v7 = *(_QWORD *)(a1 + 24);
        }
      }
      else
      {
        v7 = *(_QWORD *)(a1 + 24);
      }
    }
    v10 = 0;
    while ( 1 )
    {
      if ( (unsigned int)Feature_3866253627__private_IsEnabledDeviceUsage()
        && ((unsigned __int64)v3 > v7 - 4 || (unsigned int)(a3 - v10) < 4) )
      {
        return;
      }
      Ulong = XilRegister_ReadUlong(a1, v3);
      *(_DWORD *)a2 = Ulong;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        LODWORD(v17) = *(unsigned __int8 *)(a2 + 1);
        LODWORD(v16) = (unsigned __int8)Ulong;
        WPP_RECORDER_SF_dd(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          5u,
          6u,
          0x55u,
          (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
          v16,
          v17);
      }
      if ( (unsigned __int8)*(_DWORD *)a2 == 1 )
      {
        break;
      }
      if ( (unsigned __int8)*(_DWORD *)a2 == 2 )
      {
        if ( (unsigned int)Feature_3866253627__private_IsEnabledDeviceUsage()
          && ((unsigned __int64)v3 > v7 - 16 || (unsigned int)(a3 - v10) < 0x10) )
        {
          return;
        }
        XilRegister_ReadBufferUlong(a1, (__int64)v3, (void *)a2, 4u);
        if ( *(_DWORD *)(a2 + 8) >= 0x10000000u )
        {
          if ( (unsigned int)Feature_3866253627__private_IsEnabledDeviceUsage() )
          {
            v12 = (unsigned __int64)*(unsigned int *)(a2 + 8) >> 28;
            if ( (unsigned __int64)v3 > v7 - 4 * v12 || 4 * v12 + 16 > (unsigned int)(a3 - v10) )
            {
              return;
            }
          }
          v13 = (void *)(a2 + 16);
          v14 = *(_DWORD *)(a2 + 8) >> 28;
LABEL_30:
          XilRegister_ReadBufferUlong(a1, (__int64)v3, v13, v14);
        }
      }
      if ( *(_DWORD *)a2 == -1 )
      {
        return;
      }
      v15 = *(unsigned __int8 *)(a2 + 1);
      if ( !(_BYTE)v15 )
      {
        return;
      }
      v3 += v15;
      if ( (unsigned __int64)v3 >= *(_QWORD *)(a1 + 24) + (unsigned __int64)*(unsigned int *)(a1 + 20) )
      {
        return;
      }
      if ( (unsigned int)Feature_3866253627__private_IsEnabledDeviceUsage() )
      {
        if ( 4 * (unsigned __int64)*(unsigned __int8 *)(a2 + 1) > (unsigned int)(a3 - v10) )
        {
          return;
        }
        v10 += 4 * *(unsigned __int8 *)(a2 + 1);
      }
      a2 += 4LL * *(unsigned __int8 *)(a2 + 1);
    }
    if ( (unsigned int)Feature_3866253627__private_IsEnabledDeviceUsage()
      && ((unsigned __int64)v3 > v7 - 8 || (unsigned int)(a3 - v10) < 8) )
    {
      return;
    }
    v14 = 2;
    v13 = (void *)a2;
    goto LABEL_30;
  }
}
