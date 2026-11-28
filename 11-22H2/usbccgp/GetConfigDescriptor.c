/*
 * XREFs of GetConfigDescriptor @ 0x1C0026D84
 * Callers:
 *     StartParentFdo @ 0x1C0025F10 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00048E0 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0008B60 (WPP_RECORDER_SF_dd.c)
 *     RecordStartFailData @ 0x1C000F4B8 (RecordStartFailData.c)
 *     WPP_RECORDER_SF_dD @ 0x1C0012358 (WPP_RECORDER_SF_dD_ea_1C0012358.c)
 *     WPP_RECORDER_SF_ddd @ 0x1C001242C (WPP_RECORDER_SF_ddd.c)
 *     TryGetConfigDescriptor @ 0x1C0028370 (TryGetConfigDescriptor.c)
 */

__int64 __fastcall GetConfigDescriptor(__int64 a1, unsigned __int8 a2)
{
  int v3; // r14d
  unsigned int v4; // edi
  __int64 v5; // rdx
  unsigned int ConfigDescriptor; // esi
  __int64 v7; // r8
  __int64 v8; // r9
  int v10; // [rsp+20h] [rbp-30h]
  void *Src; // [rsp+28h] [rbp-28h]
  size_t Size; // [rsp+30h] [rbp-20h]
  int v13; // [rsp+40h] [rbp-10h] BYREF
  char v14; // [rsp+90h] [rbp+40h] BYREF
  size_t v15; // [rsp+98h] [rbp+48h] BYREF

  v13 = 0;
  LODWORD(v15) = 0;
  v3 = a2;
  v4 = 1;
  v14 = 0;
  while ( 1 )
  {
    ConfigDescriptor = TryGetConfigDescriptor(a1, (_BYTE)v3, (unsigned int)&v14, (unsigned int)&v13, (__int64)&v15);
    if ( (ConfigDescriptor & 0x80000000) == 0 )
      break;
    if ( v4 >= 3 )
    {
      if ( v14 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_dD(*(_QWORD *)(a1 + 1368), v5, v7, v8, v10, (int)Src);
        LODWORD(Size) = v15;
        RecordStartFailData(a1, ConfigDescriptor, v13, -1610612730, 1128552006, *(void **)(a1 + 48), Size);
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(Size) = ConfigDescriptor;
          LODWORD(Src) = 3;
          WPP_RECORDER_SF_dd(
            *(_QWORD *)(a1 + 1368),
            2u,
            8u,
            0x1Fu,
            (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids,
            Src,
            Size);
        }
        LODWORD(Size) = v15;
        RecordStartFailData(a1, ConfigDescriptor, v13, -1610612735, 1195590726, *(void **)(a1 + 48), Size);
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(Src) = v3;
        WPP_RECORDER_SF_ddd(
          *(_QWORD *)(a1 + 1368),
          v5,
          v7,
          0x1Du,
          (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids);
      }
      v14 = 0;
    }
    if ( ++v4 > 3 )
      return ConfigDescriptor;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(Src) = v4;
    LOBYTE(v5) = 4;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1368), v5, 1, 28, (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids, Src);
  }
  return ConfigDescriptor;
}
