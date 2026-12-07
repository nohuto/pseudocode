/*
 * XREFs of PnpiBiosAddressExtendedToIoDescriptor
 * Callers:
 *     PnpBiosResourcesToNtResources
 * Callees:
 *     AcpiDiagTraceMemoryReserved
 *     ACPIInitIgnoreResourceMapDescriptor
 *     PnpiBiosAddressHandleGlobalFlags
 *     PnpiBiosValidateMemoryMapAttribute
 *     PnpiUpdateResourceList
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_i
 */

int __fastcall PnpiBiosAddressExtendedToIoDescriptor(
        unsigned __int8 *BugCheckParameter2,
        __int64 a2,
        unsigned int a3,
        char a4)
{
  int v4; // r14d
  unsigned __int8 v5; // dl
  ULONGLONG v7; // rsi
  char v8; // dl
  __int64 v9; // rcx
  unsigned int v10; // r8d
  __int64 v11; // r10
  int result; // eax
  const void **v13; // rdi
  _IO_RESOURCE_DESCRIPTOR *v14; // rdi
  __int64 v15; // rax
  __int64 v16; // r9
  ULONG_PTR v17; // r8
  ULONGLONG v18; // r13
  ULONGLONG v19; // rdx
  __int64 v20; // r12
  unsigned __int8 v21; // cl
  ULONG_PTR v22; // r13
  ULONGLONG v23; // rax
  unsigned __int16 Flags; // cx
  int v25; // eax
  ULONGLONG MaximumAddress; // [rsp+28h] [rbp-38h]
  unsigned __int64 v27; // [rsp+40h] [rbp-20h] BYREF
  ULONGLONG v28; // [rsp+48h] [rbp-18h] BYREF
  ULONGLONG v29; // [rsp+50h] [rbp-10h]
  ULONG_PTR BugCheckParameter4; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v31; // [rsp+A8h] [rbp+48h]
  unsigned int v32; // [rsp+B0h] [rbp+50h]

  v32 = a3;
  v31 = a2;
  v4 = 0;
  v5 = BugCheckParameter2[4];
  v27 = 0LL;
  v7 = 0LL;
  v28 = 0LL;
  if ( (v5 & 1) != 0 && BugCheckParameter2[3] == 1 && (a4 & 1) != 0 )
  {
    return 0;
  }
  if ( !PnpiBiosValidateMemoryMapAttribute() )
  {
    AcpiDiagTraceMemoryReserved(
      BugCheckParameter2[3],
      v8,
      BugCheckParameter2[5],
      *((_QWORD *)BugCheckParameter2 + 1),
      *((_QWORD *)BugCheckParameter2 + 2),
      *((_QWORD *)BugCheckParameter2 + 3),
      *((_QWORD *)BugCheckParameter2 + 4),
      v9);
    return 0;
  }
  if ( !v9 )
  {
    return 0;
  }
  v13 = (const void **)(v11 + 8LL * v10);
  result = PnpiUpdateResourceList(v13, &v27);
  if ( result >= 0 )
  {
    if ( BugCheckParameter2[3] > 1u )
    {
      v14 = (_IO_RESOURCE_DESCRIPTOR *)v27;
    }
    else
    {
      result = PnpiUpdateResourceList(v13, &v28);
      if ( result < 0 )
      {
        return result;
      }
      v7 = v28;
      *(_BYTE *)(v28 + 1) = -127;
      v14 = (_IO_RESOURCE_DESCRIPTOR *)(v7 - 32);
      *(_WORD *)(v7 + 4) = 24576;
    }
    if ( *(unsigned __int16 *)(BugCheckParameter2 + 1) < 0x35u )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          0x18u,
          (LPGUID)&WPP_acc401d4e49f33dc1a5cdf16911e1587_Traceguids,
          *(unsigned __int16 *)(BugCheckParameter2 + 1));
      }
      KeBugCheckEx(
        0xA5u,
        0xFuLL,
        (ULONG_PTR)BugCheckParameter2,
        *BugCheckParameter2,
        *(unsigned __int16 *)(BugCheckParameter2 + 1));
    }
    v15 = *((_QWORD *)BugCheckParameter2 + 4);
    v16 = *((_QWORD *)BugCheckParameter2 + 2);
    v17 = *((_QWORD *)BugCheckParameter2 + 5);
    v18 = *((_QWORD *)BugCheckParameter2 + 1) + 1LL;
    v19 = *((_QWORD *)BugCheckParameter2 + 3);
    BugCheckParameter4 = v17;
    v20 = v16 + v15;
    v29 = v18;
    v27 = v16;
    v28 = v19;
    if ( v15 )
    {
      ACPIInitIgnoreResourceMapDescriptor(v16, v19, v15, v16);
      v17 = BugCheckParameter4;
      v16 = v27;
      v19 = v28;
    }
    v21 = BugCheckParameter2[4];
    if ( (v21 & 4) != 0 && (v21 & 8) != 0 )
    {
      v22 = v19 - v16 + 1;
      if ( v22 != v17 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xDu,
            0x19u,
            (LPGUID)&WPP_acc401d4e49f33dc1a5cdf16911e1587_Traceguids);
          v16 = v27;
        }
        v17 = v22;
        BugCheckParameter4 = v22;
      }
      if ( (v16 & *((_QWORD *)BugCheckParameter2 + 1)) != 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xDu,
            0x1Au,
            (LPGUID)&WPP_acc401d4e49f33dc1a5cdf16911e1587_Traceguids);
          v17 = BugCheckParameter4;
          v16 = v27;
        }
        v18 = 1LL;
      }
      else
      {
        v18 = v29;
      }
    }
    if ( v17 > 0xFFFFFFFF && BugCheckParameter2[3] )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_i(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          0x1Bu,
          (LPGUID)&WPP_acc401d4e49f33dc1a5cdf16911e1587_Traceguids,
          v17);
        v17 = BugCheckParameter4;
      }
      if ( (AcpiOverrideAttributes & 0x80u) == 0 || (v16 = v27, v27 < 0xFFFFFFFF) )
      {
        KeBugCheckEx(0xA5u, 0x14uLL, (ULONG_PTR)BugCheckParameter2, *BugCheckParameter2, (ULONG_PTR)&BugCheckParameter4);
      }
    }
    if ( BugCheckParameter2[3] )
    {
      if ( BugCheckParameter2[3] == 1 )
      {
        v14->u.Port.Alignment = v18;
        v14->u.Port.Length = BugCheckParameter4;
        v23 = v28;
        v14->u.Port.MinimumAddress.QuadPart = v16;
        v14->u.Port.MaximumAddress.QuadPart = v23;
        v14->Type = 1;
        if ( (BugCheckParameter2[5] & 0x20) != 0 )
        {
          *(_WORD *)(v7 + 4) |= 1u;
        }
        *(_DWORD *)(v7 + 8) = (BugCheckParameter2[5] & 0x10 | 8u) >> 3;
        *(_QWORD *)(v7 + 12) = v20;
        if ( (BugCheckParameter2[4] & 2) == 0 )
        {
          v14->Flags |= 0x20u;
        }
        v14->u.Port.Alignment = 1;
      }
      else if ( BugCheckParameter2[3] == 2 )
      {
        v14->Type = 6;
        v14->u.Port.Length = BugCheckParameter4;
        v14->u.Port.Alignment = *((_DWORD *)BugCheckParameter2 + 4);
        v14->u.Port.MinimumAddress.LowPart = *((_DWORD *)BugCheckParameter2 + 6);
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(MaximumAddress) = BugCheckParameter2[3];
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          0x1Cu,
          (LPGUID)&WPP_acc401d4e49f33dc1a5cdf16911e1587_Traceguids,
          MaximumAddress);
      }
    }
    else
    {
      result = RtlIoEncodeMemIoResource(v14, 3u, v17, v18, v16, v28);
      if ( result < 0 )
      {
        return result;
      }
      if ( (BugCheckParameter2[5] & 0x20) != 0 )
      {
        *(_DWORD *)(v7 + 8) = 1;
      }
      else
      {
        *(_DWORD *)(v7 + 8) = v14->Type;
      }
      *(_QWORD *)(v7 + 12) = v20;
      if ( (BugCheckParameter2[48] & 0xC) != 0 )
      {
        v14->Flags |= 0x20u;
      }
      if ( (BugCheckParameter2[48] & 2) != 0 )
      {
        v14->Flags |= 8u;
      }
      if ( (BugCheckParameter2[48] & 6) != 0 )
      {
        v14->Flags |= 4u;
      }
      Flags = v14->Flags;
      if ( (BugCheckParameter2[5] & 1) == 0 )
      {
        Flags |= 1u;
      }
      v14->Flags = Flags;
    }
    v25 = PnpiBiosAddressHandleGlobalFlags((__int64)BugCheckParameter2, v31, v32, v14);
    if ( v25 < 0 )
    {
      return v25;
    }
    return v4;
  }
  return result;
}
