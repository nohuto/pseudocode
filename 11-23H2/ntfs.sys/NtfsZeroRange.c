/*
 * XREFs of NtfsZeroRange
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0pdd_EtwWriteTransfer
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsZeroRangeInStream
 */

__int64 __fastcall NtfsZeroRange(__int64 a1, _IRP *a2)
{
  int Flags; // ebx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  unsigned int Options; // eax
  int v7; // ebx
  unsigned int v8; // r8d
  LARGE_INTEGER *MasterIrp; // r14
  __int64 QuadPart; // rcx
  __int64 v11; // r8
  __int64 v13; // [rsp+70h] [rbp+8h] BYREF
  __int64 v14; // [rsp+78h] [rbp+10h] BYREF
  __int64 v15; // [rsp+80h] [rbp+18h] BYREF
  __int64 v16; // [rsp+88h] [rbp+20h] BYREF

  *(_DWORD *)(a1 + 12) |= 1u;
  LOBYTE(Flags) = 0;
  v13 = 0LL;
  v15 = 0LL;
  v14 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( Options >= 0x10 )
  {
    if ( Options >= 0x18 && (Flags = a2->AssociatedIrp.MasterIrp->Flags, (Flags & 1) != 0) && a2->RequestorMode )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
      {
        McTemplateU0pdd_EtwWriteTransfer(
          (unsigned int)a2->RequestorMode,
          &fsctrl_c14195,
          (__int64)KeGetCurrentThread(),
          Flags,
          a2->RequestorMode);
      }
      v7 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x12377Cu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 1193853;
        goto LABEL_47;
      }
    }
    else
    {
      MasterIrp = (LARGE_INTEGER *)a2->AssociatedIrp.MasterIrp;
      if ( MasterIrp->QuadPart < 0 || (QuadPart = MasterIrp[1].QuadPart, QuadPart < 0) || MasterIrp->QuadPart > QuadPart )
      {
        v7 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12378Bu);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
        if ( NtfsStatusDebugFlags )
        {
          v8 = 1193868;
          goto LABEL_47;
        }
      }
      else if ( (unsigned int)NtfsDecodeFileObject(
                                a1,
                                (__int64)CurrentStackLocation->FileObject,
                                (__int64)&v13,
                                &v16,
                                (__int64)&v15,
                                (__int64)&v14,
                                1) == 2 )
      {
        if ( (*(_DWORD *)(v13 + 4) & 0x2000000) != 0 )
        {
          v7 = -1073741662;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0x1237A1u);
          }
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a2 != 0LL, 0);
          if ( NtfsStatusDebugFlags )
          {
            v8 = 1193890;
            goto LABEL_47;
          }
        }
        else if ( v14 && (*(_DWORD *)(v14 + 4) & 0x2000) != 0 )
        {
          v7 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1237B1u);
          }
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
          if ( NtfsStatusDebugFlags )
          {
            v8 = 1193906;
            goto LABEL_47;
          }
        }
        else
        {
          v11 = v15;
          *(_DWORD *)(a1 + 264) = *(_DWORD *)(v14 + 100);
          v7 = NtfsZeroRangeInStream(
                 a1,
                 (__int64)a2->Tail.Overlay.CurrentStackLocation->FileObject,
                 v11,
                 MasterIrp,
                 MasterIrp[1].QuadPart,
                 Flags);
          if ( v7 != 259 )
          {
            a2->IoStatus.Information = 0LL;
            if ( v7 < 0 )
            {
              if ( NtfsStatusDebugFlags
                && (unsigned int)v7 < 0xFFFFFFED
                && v7 != -1073741802
                && (unsigned int)(v7 + 2147483643) > 1
                && v7 != -1073741807
                && v7 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v7, 0x1237D9u);
              }
              NtfsRaiseStatusInternal(a1, v7, 0LL, 0LL, 1193945LL);
            }
            if ( NtfsStatusDebugFlags && v7 && v7 != 294 && (unsigned int)(v7 - 298) > 1 )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v7, 0x1237D5u);
            }
            NtfsExtendedCompleteRequestInternal(a1, a2, v7, a2 != 0LL, 1);
          }
        }
      }
      else
      {
        v7 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12379Bu);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
        if ( NtfsStatusDebugFlags )
        {
          v8 = 1193884;
          goto LABEL_47;
        }
      }
    }
  }
  else
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12375Du);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 1193822;
LABEL_47:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    }
  }
  return (unsigned int)v7;
}
