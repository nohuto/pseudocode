/*
 * XREFs of Register_GetAllExtendedCapability
 * Callers:
 *     Wmi_CreateControllerCapabilities
 * Callees:
 *     WPP_RECORDER_SF_dd
 *     XilRegister_ReadBufferUlong
 *     XilRegister_ReadUlong
 */

void __fastcall Register_GetAllExtendedCapability(__int64 a1, __int64 a2)
{
  unsigned int *v2; // rdi
  int Ulong; // eax
  unsigned int v6; // r9d
  void *v7; // r8
  __int64 v8; // rcx
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]

  v2 = *(unsigned int **)(a1 + 56);
  if ( v2 )
  {
    while ( 1 )
    {
      Ulong = XilRegister_ReadUlong(a1, v2);
      *(_DWORD *)a2 = Ulong;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        LODWORD(v10) = *(unsigned __int8 *)(a2 + 1);
        LODWORD(v9) = (unsigned __int8)Ulong;
        WPP_RECORDER_SF_dd(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          5u,
          6u,
          0x4Au,
          (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
          v9,
          v10);
      }
      if ( (unsigned __int8)*(_DWORD *)a2 == 1 )
      {
        break;
      }
      if ( (unsigned __int8)*(_DWORD *)a2 == 2 )
      {
        XilRegister_ReadBufferUlong(a1, (__int64)v2, (void *)a2, 4u);
        v6 = *(_DWORD *)(a2 + 8) >> 28;
        if ( v6 )
        {
          v7 = (void *)(a2 + 16);
LABEL_10:
          XilRegister_ReadBufferUlong(a1, (__int64)v2, v7, v6);
        }
      }
      if ( *(_DWORD *)a2 == -1 )
      {
        return;
      }
      if ( !*(_BYTE *)(a2 + 1) )
      {
        return;
      }
      v8 = 4LL * *(unsigned __int8 *)(a2 + 1);
      v2 = (unsigned int *)((char *)v2 + v8);
      if ( (unsigned __int64)v2 >= *(_QWORD *)(a1 + 24) + (unsigned __int64)*(unsigned int *)(a1 + 20) )
      {
        return;
      }
      a2 += v8;
    }
    v6 = 2;
    v7 = (void *)a2;
    goto LABEL_10;
  }
}
