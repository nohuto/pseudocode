/*
 * XREFs of EQoSpCreateQoSFlow
 * Callers:
 *     EQoSGetQoSProfileFlowHandle
 *     EQoSUpdateQoSProfile
 * Callees:
 *     __security_check_cookie
 *     EQoSCreateQoSFlow2
 *     EQoSUpdateQoSFlow2
 *     memset
 *     RtlAcquireReadLockAtDpcLevel
 *     WPP_SF_Iqd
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
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // r8
  WPP_TRACE_CONTROL_BLOCK *v16; // rcx
  unsigned __int16 v17; // dx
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
    {
      goto LABEL_3;
    }
LABEL_8:
    v6 = 1;
    goto LABEL_5;
  }
  if ( v7 )
  {
    goto LABEL_8;
  }
LABEL_3:
  v8 = *(_QWORD *)(a3 + 64);
  if ( v8 != -1 || (v8 = *(_QWORD *)(a3 + 72), v8 != -1) )
  {
    v20[0] = v8;
    v20[1] = v8;
    v9 = &v20[10];
    v20[2] = *(_QWORD *)(a3 + 72);
    if ( v20[2] == -1LL )
    {
      v20[2] = v8;
    }
LABEL_11:
    if ( *(_BYTE *)(a3 + 41) == 0xFF )
    {
      goto LABEL_15;
    }
    goto LABEL_12;
  }
LABEL_5:
  memset(v20, 255, 24);
  v9 = &v20[10];
  if ( !v6 )
  {
    goto LABEL_11;
  }
LABEL_12:
  v20[10] = 0xC00000FA1LL;
  v9 = (_DWORD *)&v20[11] + 1;
  if ( v6 )
  {
    LODWORD(v20[11]) = 0;
    goto LABEL_20;
  }
  LODWORD(v20[11]) = *(unsigned __int8 *)(a3 + 41);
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
  if ( v9 > (_DWORD *)&v20[10] )
  {
    v20[9] = &v20[10];
    LODWORD(v20[8]) = (_DWORD)v9 - (unsigned int)&v20[10];
  }
  _InterlockedAdd((volatile signed __int32 *)(a3 + 24), 0xFFFFFFFF);
  v13 = LODWORD(v20[8]) + 80LL;
  if ( v19 )
  {
    v14 = EQoSUpdateQoSFlow2(v19, (__int64)v20, v13);
    if ( v14 < 0 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 2u
        || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0 )
      {
        return 0LL;
      }
      v17 = 10;
LABEL_33:
      WPP_SF_Iqd(v16->Logger, v17, v15, a2, a3, v14);
      return 0LL;
    }
  }
  else
  {
    v14 = EQoSCreateQoSFlow2(&v19, (__int64)v20, v13);
    if ( v14 < 0 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 2u
        || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0 )
      {
        return 0LL;
      }
      v17 = 11;
      goto LABEL_33;
    }
  }
  return v19;
}
