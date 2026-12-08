/*
 * XREFs of StorUnitStartBypassIo
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     GetSrbScsiData
 *     IsReadWriteRequest
 *     RaidCompleteRequestEx
 *     RaidUnitSubmitRequest
 *     StorEtwIORequestDispatch
 *     WPP_SF_qqD
 *     WPP_SF_qqqD
 */

__int64 __fastcall StorUnitStartBypassIo(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v4; // rax
  int v6; // ecx
  __int64 v7; // r15
  __int64 v8; // rax
  __int64 v9; // rdi
  unsigned int v10; // r8d
  int v11; // eax
  char v12; // al
  int *v13; // rdx
  int v14; // r8d
  int v15; // esi
  int v16; // ebp
  __int64 v17; // rcx
  __int64 v18; // rax
  char *SrbScsiData; // rax
  unsigned int v20; // edi
  GUID Guid; // [rsp+40h] [rbp-58h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v4 = *(_QWORD *)(a2 + 184) - 72LL;
  v6 = *(_DWORD *)v2;
  v7 = 0LL;
  --*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) = v4;
  Guid = 0LL;
  *(_QWORD *)(v4 + 40) = a1;
  v8 = *(_QWORD *)(a2 + 184);
  v9 = *(_QWORD *)(v8 + 8);
  if ( v6 != 1431193940 )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
LABEL_3:
    v10 = -1073741823;
LABEL_4:
    v11 = RaidCompleteRequestEx((PIRP)a2, 0, v10);
    goto LABEL_46;
  }
  if ( *(_BYTE *)v8 != 15 || !v9 )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
LABEL_7:
    v10 = -1073741811;
    goto LABEL_4;
  }
  v12 = *(_BYTE *)(v9 + 2);
  v13 = (int *)(v9 + 24);
  if ( v12 == 40 )
  {
    v14 = *v13;
  }
  else
  {
    v14 = *(_DWORD *)(v9 + 12);
  }
  if ( (v14 & 0x4000) == 0 )
  {
LABEL_13:
    *(_QWORD *)(a2 + 56) = 0LL;
    goto LABEL_7;
  }
  if ( v12 == 40 )
  {
    if ( *(_BYTE *)(*(_QWORD *)(v2 + 24) + 442LL) != 1 )
    {
      *(_BYTE *)(v9 + 3) = 6;
      v10 = -1073741637;
      *(_QWORD *)(a2 + 56) = 0LL;
      goto LABEL_4;
    }
    v7 = v9;
    v15 = *(_DWORD *)(v9 + 20);
    if ( *(_DWORD *)(v9 + 8) != 1397899864 || *(_DWORD *)(v9 + 48) || *(_QWORD *)(v9 + 72) )
    {
      *(_BYTE *)(v9 + 3) = 6;
      goto LABEL_13;
    }
  }
  else
  {
    v15 = *(unsigned __int8 *)(v9 + 2);
    v13 = (int *)(v9 + 12);
  }
  v16 = *v13;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x4Au,
      (__int64)&WPP_6776779aa4243baeefa302dd4fef5939_Traceguids,
      v2,
      a2,
      v15);
  }
  if ( (v16 & 0x100000) != 0 )
  {
    if ( (v17 = *(_QWORD *)(v2 + 24), (v18 = *(_QWORD *)(v17 + 4896)) != 0) && (*(_DWORD *)(v18 + 20) & 1) == 0
      || (*(_BYTE *)(v17 + 107) & 4) != 0
      || *(_DWORD *)(v17 + 308) != 1 )
    {
      *(_BYTE *)(v9 + 3) = 36;
LABEL_32:
      *(_QWORD *)(a2 + 56) = 0LL;
      goto LABEL_3;
    }
  }
  if ( v15
    || (*(_BYTE *)(v9 + 2) != 40
      ? (SrbScsiData = (char *)(v9 + 72))
      : (SrbScsiData = (char *)GetSrbScsiData(v7, 0LL, 0LL, 0LL, 0LL, 0LL)),
        !(unsigned int)IsReadWriteRequest(0, *SrbScsiData)) )
  {
    *(_BYTE *)(v9 + 3) = 6;
    goto LABEL_32;
  }
  if ( StorEtwLoggingEnabled
    && ((byte_1C0093A01 & 8) != 0
     || (byte_1C0093A01 & 0x10) != 0
     || (byte_1C0093A01 & 2) != 0
     || (byte_1C0093A01 & 4) != 0) )
  {
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    StorEtwIORequestDispatch((_IRP *)a2);
  }
  *(_BYTE *)(a2 + 141) = -88;
  v11 = RaidUnitSubmitRequest(v2, (_IRP *)a2);
LABEL_46:
  v20 = v11;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qqqD(
      WPP_GLOBAL_Control->Logger,
      0x4Bu,
      (__int64)&WPP_6776779aa4243baeefa302dd4fef5939_Traceguids,
      a1,
      v2,
      a2,
      v11);
  }
  return v20;
}
