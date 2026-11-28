/*
 * XREFs of UQoSUpdatePolicyInternal @ 0x1C017927C
 * Callers:
 *     EQoSDispatchIoctl @ 0x1C0173A6C (EQoSDispatchIoctl.c)
 *     UQoSUpdatePolicy @ 0x1C0179260 (UQoSUpdatePolicy.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C0175C60 (EQoSUpdateActiveStoreNetPolicy.c)
 *     UQoSpParseDescriptor @ 0x1C01794B8 (UQoSpParseDescriptor.c)
 *     WPP_SF_dZqSD @ 0x1C017A9A8 (WPP_SF_dZqSD.c)
 */

__int64 __fastcall UQoSUpdatePolicyInternal(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rbx
  int v9; // edx
  int active; // edi
  int v11; // r8d
  size_t Size; // [rsp+20h] [rbp-E0h]
  size_t v14; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-B8h] BYREF
  int v16[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v17[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v18[2]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v19; // [rsp+80h] [rbp-80h]
  __int128 v20; // [rsp+90h] [rbp-70h]
  _OWORD v21[7]; // [rsp+A0h] [rbp-60h] BYREF

  v4 = 0LL;
  v15 = 0LL;
  LODWORD(v14) = 0;
  *(_OWORD *)v17 = 0LL;
  *(_OWORD *)v16 = 0LL;
  memset(v21, 0, 0x6CuLL);
  *(_OWORD *)v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  active = UQoSpParseDescriptor(a3, a4, (int)v17, (int)v16, (__int64)&v15, (__int64)&v14, v21, (__int64)v18);
  if ( active >= 0 )
  {
    LODWORD(Size) = v14;
    active = EQoSUpdateActiveStoreNetPolicy(
               a2,
               (__int64)v17,
               a1,
               (void *)v15,
               Size,
               (unsigned __int16 *)((unsigned __int64)v16 & -(__int64)(*(_QWORD *)&v16[2] != 0LL)),
               v21,
               (__int64)v18);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    if ( !a2 )
      v4 = a3 + *(_QWORD *)(a3 + 16);
    WPP_SF_dZqSD(*((_QWORD *)WPP_GLOBAL_Control + 3), v9, v11, active, a1 + 40, a2, v4, a4);
  }
  return (unsigned int)active;
}
