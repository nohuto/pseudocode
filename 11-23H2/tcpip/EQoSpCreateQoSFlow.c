/*
 * XREFs of EQoSpCreateQoSFlow @ 0x1C017BCA8
 * Callers:
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00B81E4 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSUpdateQoSProfile @ 0x1C017BA58 (EQoSUpdateQoSProfile.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0047BA8 (RtlAcquireReadLockAtDpcLevel.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     EQoSCreateQoSFlow2 @ 0x1C017ACB4 (EQoSCreateQoSFlow2.c)
 *     EQoSUpdateQoSFlow2 @ 0x1C017B010 (EQoSUpdateQoSFlow2.c)
 *     WPP_SF_Iqd @ 0x1C017BF80 (WPP_SF_Iqd_ea_1C017BF80.c)
 */

__int64 __fastcall EQoSpCreateQoSFlow(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v6; // si
  char v7; // al
  __int64 v8; // rax
  _DWORD *v9; // rcx
  int v10; // eax
  int v11; // eax
  _DWORD *v12; // rcx
  int v13; // eax
  __int64 v14; // r8
  PDEVICE_OBJECT v15; // rcx
  __int64 v16; // rdx
  __int64 v18; // [rsp+30h] [rbp-79h] BYREF
  _QWORD v19[18]; // [rsp+40h] [rbp-69h] BYREF

  v18 = a4;
  memset(v19, 0, 0x88uLL);
  v6 = 0;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a3 + 16));
  v7 = *(_BYTE *)(a3 + 40);
  LODWORD(v19[3]) = 1;
  if ( a2 )
  {
    if ( v7 )
      goto LABEL_3;
LABEL_8:
    v6 = 1;
    goto LABEL_5;
  }
  if ( v7 )
    goto LABEL_8;
LABEL_3:
  v8 = *(_QWORD *)(a3 + 64);
  if ( v8 != -1 || (v8 = *(_QWORD *)(a3 + 72), v8 != -1) )
  {
    v19[0] = v8;
    v19[1] = v8;
    v9 = &v19[10];
    v19[2] = *(_QWORD *)(a3 + 72);
    if ( v19[2] == -1LL )
      v19[2] = v8;
LABEL_11:
    if ( *(_BYTE *)(a3 + 41) == 0xFF )
      goto LABEL_15;
    goto LABEL_12;
  }
LABEL_5:
  memset(v19, 255, 24);
  v9 = &v19[10];
  if ( !v6 )
    goto LABEL_11;
LABEL_12:
  v19[10] = 0xC00000FA1LL;
  v9 = (_DWORD *)&v19[11] + 1;
  if ( v6 )
  {
    LODWORD(v19[11]) = 0;
    goto LABEL_20;
  }
  LODWORD(v19[11]) = *(unsigned __int8 *)(a3 + 41);
LABEL_15:
  v10 = *(unsigned __int8 *)(a3 + 42);
  if ( (_BYTE)v10 != 0xFF )
  {
    *v9 = 4002;
    v9[1] = 12;
    v9[2] = v10;
    v9 += 3;
  }
  v11 = *(_DWORD *)(a3 + 48);
  if ( v11 != -1 || *(_QWORD *)(a3 + 56) != -1LL )
  {
    *v9 = 5002;
    v9[1] = 12;
    v9[2] = v11;
    v12 = v9 + 3;
    *v12 = 5003;
    v12[1] = 16;
    *((_QWORD *)v12 + 1) = a2;
    v9 = v12 + 4;
  }
LABEL_20:
  if ( v9 > (_DWORD *)&v19[10] )
  {
    v19[9] = &v19[10];
    LODWORD(v19[8]) = (_DWORD)v9 - (unsigned int)&v19[10];
  }
  _InterlockedAdd((volatile signed __int32 *)(a3 + 24), 0xFFFFFFFF);
  if ( v18 )
  {
    v13 = EQoSUpdateQoSFlow2();
    if ( v13 < 0 )
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 0LL;
      }
      v16 = 10LL;
LABEL_33:
      WPP_SF_Iqd(*((_QWORD *)v15 + 3), v16, v14, a2, a3, v13);
      return 0LL;
    }
  }
  else
  {
    v13 = EQoSCreateQoSFlow2(&v18);
    if ( v13 < 0 )
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 0LL;
      }
      v16 = 11LL;
      goto LABEL_33;
    }
  }
  return v18;
}
