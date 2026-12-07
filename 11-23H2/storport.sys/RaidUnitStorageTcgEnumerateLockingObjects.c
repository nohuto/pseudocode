/*
 * XREFs of RaidUnitStorageTcgEnumerateLockingObjects
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0quuujjzssszssdxxxx_EtwWriteTransfer
 *     memset_0
 *     RaidCompleteRequestEx
 *     RaidDriverGetName
 *     RaidFillTcgLockingObjects
 *     RaidGetTcgLockingObjects
 *     RaidGetTcgProperties
 */

__int64 __fastcall RaidUnitStorageTcgEnumerateLockingObjects(__int64 a1, _IRP *a2)
{
  char v2; // r15
  char v3; // r12
  __int64 MasterIrp; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  int TcgProperties; // edi
  __int64 v9; // rcx
  _IRP *v10; // r15
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  char v15; // r11
  __int64 v16; // r9
  const wchar_t *v17; // rax
  __int64 v18; // r8
  int v19; // r9d
  const wchar_t *v20; // rbx
  int Length; // [rsp+B0h] [rbp-80h] BYREF
  PVOID P; // [rsp+B8h] [rbp-78h] BYREF
  __int64 v24; // [rsp+C0h] [rbp-70h]
  __int64 v25; // [rsp+C8h] [rbp-68h]
  __int64 v26; // [rsp+D0h] [rbp-60h]
  __int64 v27; // [rsp+D8h] [rbp-58h]
  __int128 v28; // [rsp+E0h] [rbp-50h] BYREF
  _OWORD v29[2]; // [rsp+F0h] [rbp-40h] BYREF

  P = 0LL;
  v27 = 0LL;
  v2 = 0;
  v24 = 0LL;
  v3 = 0;
  v26 = 0LL;
  MasterIrp = (__int64)a2->AssociatedIrp.MasterIrp;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v28 = 0LL;
  memset(v29, 0, sizeof(v29));
  if ( MasterIrp
    && CurrentStackLocation->Parameters.Create.Options >= 0x20
    && *(_WORD *)MasterIrp == 1
    && *(_DWORD *)(MasterIrp + 4) == 32 )
  {
    if ( CurrentStackLocation->Parameters.Read.Length < 0x10 )
    {
      TcgProperties = -1073741789;
      goto LABEL_20;
    }
    if ( _interlockedbittestandset((volatile signed __int32 *)(a1 + 456), 3u) == 1 )
    {
      TcgProperties = -2147483631;
      goto LABEL_20;
    }
    v3 = 1;
    v9 = *(unsigned int *)(MasterIrp + 12);
    v10 = a2->AssociatedIrp.MasterIrp;
    v27 = *(unsigned int *)(MasterIrp + 8);
    v26 = v9;
    if ( (v27 & 1) != 0 )
    {
      v25 = *(_QWORD *)(MasterIrp + 16);
      v24 = *(_QWORD *)(MasterIrp + 24);
    }
    else
    {
      v11 = *(unsigned int *)(MasterIrp + 16);
      v24 = 0LL;
      v25 = v11;
    }
    TcgProperties = RaidGetTcgProperties(a1, (char *)v29);
    if ( TcgProperties < 0 )
    {
      goto LABEL_18;
    }
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 3504) + 53LL) )
    {
      TcgProperties = RaidGetTcgLockingObjects((int *)a1, &P, (char *)v29);
      if ( TcgProperties < 0 )
      {
LABEL_18:
        *(_DWORD *)(a1 + 456) &= ~8u;
        v2 = v25;
        goto LABEL_20;
      }
      v13 = *(_QWORD *)(a1 + 3504);
      Length = CurrentStackLocation->Parameters.Read.Length;
      RaidFillTcgLockingObjects(v13, (__int64)P, MasterIrp, &Length, v10);
      v12 = (unsigned int)Length;
    }
    else
    {
      memset_0(v10, 0, CurrentStackLocation->Parameters.Read.Length);
      v10->Type = 1;
      v12 = 16LL;
      *(_DWORD *)(&v10->Size + 1) = 16;
    }
    a2->IoStatus.Information = v12;
    goto LABEL_18;
  }
  TcgProperties = -1073741811;
LABEL_20:
  if ( P )
  {
    ExFreePoolWithTag(P, 'CTaR');
  }
  if ( TcgProperties < 0 )
  {
    a2->IoStatus.Information = 0LL;
    if ( v3 )
    {
      v14 = *(_QWORD *)(a1 + 24);
      Length = *(_DWORD *)(a1 + 96);
      RaidDriverGetName(*(_QWORD *)(v14 + 16), (__int64)&v28);
      v16 = *(_QWORD *)(a1 + 24);
      if ( (byte_1C0093A07 & 4) != 0 )
      {
        v17 = *(const wchar_t **)(v16 + 5016);
        v18 = v16 + 5000;
        v19 = *(_DWORD *)(v16 + 56);
        v20 = (const wchar_t *)&unk_1C0082788;
        if ( v17 )
        {
          v20 = v17;
        }
        McTemplateK0quuujjzssszssdxxxx_EtwWriteTransfer(
          a1 + 169,
          a1 + 160,
          v18,
          v19,
          v15,
          SBYTE1(Length),
          SBYTE2(Length),
          a1 + 2024,
          v18,
          *((const wchar_t **)&v28 + 1),
          (const char *)(a1 + 160),
          (const char *)(a1 + 169),
          (const char *)(a1 + 186),
          v20,
          "TcgEnumerateLockingObjects",
          (const char *)v29,
          TcgProperties,
          v27,
          v26,
          v2,
          v24);
      }
    }
  }
  return RaidCompleteRequestEx(a2, 0, TcgProperties);
}
