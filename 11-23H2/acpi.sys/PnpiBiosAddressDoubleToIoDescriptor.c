/*
 * XREFs of PnpiBiosAddressDoubleToIoDescriptor
 * Callers:
 *     PnpBiosResourcesToNtResources
 * Callees:
 *     AcpiDiagTraceMemoryReserved
 *     ACPIInitIgnoreResourceMapDescriptor
 *     PnpiBiosAddressHandleGlobalFlags
 *     PnpiBiosAddressHandleMemoryFlags
 *     PnpiBiosValidateMemoryMapAttribute
 *     PnpiUpdateResourceList
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall PnpiBiosAddressDoubleToIoDescriptor(
        unsigned __int8 *BugCheckParameter2,
        __int64 a2,
        unsigned int a3,
        char a4)
{
  unsigned int v4; // esi
  unsigned __int8 v5; // dl
  __int64 v7; // rbp
  char v8; // dl
  unsigned int v9; // ecx
  unsigned int v10; // r8d
  __int64 v11; // r10
  __int64 result; // rax
  const void **v13; // rdi
  _IO_RESOURCE_DESCRIPTOR *v14; // rdi
  __int64 v15; // r9
  unsigned int v16; // r15d
  unsigned int v17; // eax
  unsigned int v18; // ecx
  unsigned __int8 v19; // al
  int v20; // r8d
  int v21; // eax
  int v22; // eax
  int v23; // [rsp+40h] [rbp-58h]
  unsigned int v24; // [rsp+44h] [rbp-54h]
  unsigned int v25; // [rsp+48h] [rbp-50h]
  _IO_RESOURCE_DESCRIPTOR *v26; // [rsp+50h] [rbp-48h] BYREF
  __int64 v27; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v28; // [rsp+A8h] [rbp+10h]
  unsigned int v29; // [rsp+B0h] [rbp+18h]

  v29 = a3;
  v28 = a2;
  v4 = 0;
  v5 = BugCheckParameter2[4];
  v7 = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  if ( (v5 & 1) != 0 && BugCheckParameter2[3] == 1 && (a4 & 1) != 0 )
  {
    return 0LL;
  }
  if ( !PnpiBiosValidateMemoryMapAttribute() )
  {
    AcpiDiagTraceMemoryReserved(
      BugCheckParameter2[3],
      v8,
      BugCheckParameter2[5],
      *(unsigned int *)(BugCheckParameter2 + 6),
      *(unsigned int *)(BugCheckParameter2 + 10),
      *(unsigned int *)(BugCheckParameter2 + 14),
      *(unsigned int *)(BugCheckParameter2 + 18),
      v9);
    return 0LL;
  }
  if ( !v9 )
  {
    return 0LL;
  }
  v13 = (const void **)(v11 + 8LL * v10);
  result = PnpiUpdateResourceList(v13, &v26);
  if ( (int)result >= 0 )
  {
    if ( BugCheckParameter2[3] > 1u )
    {
      v14 = v26;
    }
    else
    {
      result = PnpiUpdateResourceList(v13, &v27);
      if ( (int)result < 0 )
      {
        return result;
      }
      v7 = v27;
      *(_BYTE *)(v27 + 1) = -127;
      v14 = (_IO_RESOURCE_DESCRIPTOR *)(v7 - 32);
      *(_WORD *)(v7 + 4) = 24576;
      *(_DWORD *)(v7 + 16) = 0;
    }
    if ( *(unsigned __int16 *)(BugCheckParameter2 + 1) < 0x17u )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          0xFu,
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
    v15 = *(unsigned int *)(BugCheckParameter2 + 10);
    v16 = *(_DWORD *)(BugCheckParameter2 + 22);
    v23 = *(_DWORD *)(BugCheckParameter2 + 6) + 1;
    v17 = *(_DWORD *)(BugCheckParameter2 + 18);
    v25 = v16;
    LODWORD(v27) = v15;
    LODWORD(v26) = v15 + v17;
    v18 = *(_DWORD *)(BugCheckParameter2 + 14);
    v24 = v18;
    if ( v17 )
    {
      ACPIInitIgnoreResourceMapDescriptor((unsigned int)v15, v18, v17, v15);
      LODWORD(v15) = v27;
      v18 = v24;
    }
    v19 = BugCheckParameter2[4];
    if ( (v19 & 4) == 0 || (v19 & 8) == 0 )
    {
      goto LABEL_30;
    }
    v16 = v18 - v15 + 1;
    if ( v16 == v25 )
    {
      v16 = v25;
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xDu,
        0x10u,
        (LPGUID)&WPP_acc401d4e49f33dc1a5cdf16911e1587_Traceguids);
      LODWORD(v15) = v27;
    }
    if ( ((unsigned int)v15 & *(_DWORD *)(BugCheckParameter2 + 6)) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          0x11u,
          (LPGUID)&WPP_acc401d4e49f33dc1a5cdf16911e1587_Traceguids);
        LODWORD(v15) = v27;
      }
      v20 = 1;
    }
    else
    {
LABEL_30:
      v20 = v23;
    }
    if ( BugCheckParameter2[3] )
    {
      if ( BugCheckParameter2[3] == 1 )
      {
        v14->u.Port.Alignment = v20;
        v14->u.Port.Length = v16;
        v14->u.Port.MinimumAddress.LowPart = v15;
        v14->u.Port.MaximumAddress.QuadPart = v24;
        v14->u.Port.MinimumAddress.HighPart = 0;
        v14->Type = 1;
        if ( (BugCheckParameter2[5] & 0x20) != 0 )
        {
          *(_WORD *)(v7 + 4) |= 1u;
        }
        *(_DWORD *)(v7 + 8) = (BugCheckParameter2[5] & 0x10 | 8u) >> 3;
        *(_DWORD *)(v7 + 12) = (_DWORD)v26;
        if ( (BugCheckParameter2[4] & 2) == 0 )
        {
          v14->Flags |= 0x20u;
        }
        v14->u.Port.Alignment = 1;
      }
      else if ( BugCheckParameter2[3] == 2 )
      {
        v14->Type = 6;
        v14->u.Port.Length = v16;
        v14->u.Port.Alignment = *(_DWORD *)(BugCheckParameter2 + 10);
        v14->u.Port.MinimumAddress.LowPart = *(_DWORD *)(BugCheckParameter2 + 14);
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          0x12u,
          (LPGUID)&WPP_acc401d4e49f33dc1a5cdf16911e1587_Traceguids,
          BugCheckParameter2[3]);
      }
    }
    else
    {
      v14->u.Port.Alignment = v20;
      v14->u.Port.Length = v16;
      v14->u.Port.MinimumAddress.LowPart = v15;
      v14->u.Port.MaximumAddress.LowPart = v24;
      v14->u.Port.MaximumAddress.HighPart = 0;
      v14->u.Port.MinimumAddress.HighPart = 0;
      v14->Type = 3;
      v21 = (int)v26;
      *(_DWORD *)(v7 + 8) = (~BugCheckParameter2[5] & 0x20 | 0x10u) >> 4;
      *(_DWORD *)(v7 + 12) = v21;
      PnpiBiosAddressHandleMemoryFlags((__int64)BugCheckParameter2, (__int64)v14);
      v14->u.Port.Alignment = 1;
    }
    v22 = PnpiBiosAddressHandleGlobalFlags((__int64)BugCheckParameter2, v28, v29, v14);
    if ( v22 < 0 )
    {
      return (unsigned int)v22;
    }
    return v4;
  }
  return result;
}
