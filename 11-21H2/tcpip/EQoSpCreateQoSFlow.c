/*
 * XREFs of EQoSpCreateQoSFlow @ 0x1C016D4E8
 * Callers:
 *     EQoSGetQoSProfileFlowHandle @ 0x1C016CF48 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSUpdateQoSProfile @ 0x1C016D288 (EQoSUpdateQoSProfile.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006F730 (RtlAcquireReadLockAtDpcLevel.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     EQoSCreateQoSFlow2 @ 0x1C016BFD4 (EQoSCreateQoSFlow2.c)
 *     EQoSUpdateQoSFlow2 @ 0x1C016C390 (EQoSUpdateQoSFlow2.c)
 *     WPP_SF_Iqd @ 0x1C016D858 (WPP_SF_Iqd_ea_1C016D858.c)
 */

__int64 __fastcall EQoSpCreateQoSFlow(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v6; // si
  char v7; // al
  __int64 v8; // rcx
  __int64 v9; // rax
  _DWORD *v10; // rcx
  int v11; // eax
  int v12; // eax
  _DWORD *v13; // rcx
  int v14; // eax
  __int64 v15; // r8
  PDEVICE_OBJECT v16; // rcx
  __int64 v17; // rdx
  __int64 v19; // [rsp+30h] [rbp-79h] BYREF
  _QWORD v20[18]; // [rsp+40h] [rbp-69h] BYREF

  v19 = a4;
  memset(v20, 0, 0x88uLL);
  v6 = 0;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a3 + 16));
  v7 = *(_BYTE *)(a3 + 40);
  LODWORD(v20[3]) = 1;
  if ( a2 )
  {
    if ( v7 )
      goto LABEL_3;
LABEL_7:
    v6 = 1;
    goto LABEL_8;
  }
  if ( v7 )
    goto LABEL_7;
LABEL_3:
  v8 = *(_QWORD *)(a3 + 64);
  v9 = *(_QWORD *)(a3 + 72);
  if ( v8 != -1 )
  {
    v20[0] = *(_QWORD *)(a3 + 64);
    v20[1] = v8;
    if ( v9 != -1 )
      goto LABEL_11;
    v20[2] = v8;
LABEL_13:
    v10 = &v20[10];
    if ( *(_BYTE *)(a3 + 41) == 0xFF )
      goto LABEL_17;
    goto LABEL_14;
  }
  if ( v9 != -1 )
  {
    v20[0] = *(_QWORD *)(a3 + 72);
    v20[1] = v9;
LABEL_11:
    v20[2] = v9;
    goto LABEL_13;
  }
LABEL_8:
  memset(v20, 255, 24);
  if ( !v6 )
    goto LABEL_13;
LABEL_14:
  v20[10] = 0xC00000FA1LL;
  v10 = (_DWORD *)&v20[11] + 1;
  if ( v6 )
  {
    LODWORD(v20[11]) = 0;
LABEL_23:
    v20[9] = &v20[10];
    LODWORD(v20[8]) = (_DWORD)v10 - (unsigned int)&v20[10];
    goto LABEL_24;
  }
  LODWORD(v20[11]) = *(unsigned __int8 *)(a3 + 41);
LABEL_17:
  v11 = *(unsigned __int8 *)(a3 + 42);
  if ( (_BYTE)v11 != 0xFF )
  {
    *v10 = 4002;
    v10[1] = 12;
    v10[2] = v11;
    v10 += 3;
  }
  v12 = *(_DWORD *)(a3 + 48);
  if ( v12 != -1 || *(_QWORD *)(a3 + 56) != -1LL )
  {
    *v10 = 5002;
    v10[1] = 12;
    v10[2] = v12;
    v13 = v10 + 3;
    *v13 = 5003;
    v13[1] = 16;
    *((_QWORD *)v13 + 1) = a2;
    v10 = v13 + 4;
  }
  if ( v10 > (_DWORD *)&v20[10] )
    goto LABEL_23;
LABEL_24:
  _InterlockedAdd((volatile signed __int32 *)(a3 + 24), 0xFFFFFFFF);
  if ( v19 )
  {
    v14 = EQoSUpdateQoSFlow2();
    if ( v14 < 0 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 0LL;
      }
      v17 = 10LL;
LABEL_35:
      WPP_SF_Iqd(*((_QWORD *)v16 + 3), v17, v15, a2, a3, v14);
      return 0LL;
    }
  }
  else
  {
    v14 = EQoSCreateQoSFlow2(&v19);
    if ( v14 < 0 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 0LL;
      }
      v17 = 11LL;
      goto LABEL_35;
    }
  }
  return v19;
}
