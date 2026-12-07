/*
 * XREFs of NtfsGetBootAreaInfo
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     NtfsAcquireSharedVcb
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsGetBootAreaInfo(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  unsigned int Length; // esi
  _IRP *MasterIrp; // r14
  unsigned int v7; // esi
  unsigned int v8; // r8d
  __int64 v10; // rdx
  unsigned int v11; // eax
  unsigned __int16 v12; // cx
  __int64 v13; // rsi
  char v14; // [rsp+50h] [rbp-58h]
  _OWORD v15[4]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v16; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v17; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v18; // [rsp+C8h] [rbp+20h] BYREF

  v17 = 0LL;
  v18 = 0LL;
  v16 = 0LL;
  v14 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Length = CurrentStackLocation->Parameters.Read.Length;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       (__int64)CurrentStackLocation->FileObject,
                       (__int64)&v17,
                       v15,
                       (__int64)&v18,
                       (__int64)&v16,
                       0) != 4 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1221CEu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1188303;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  if ( Length < 0x18 )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x1221D4u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1188309;
    goto LABEL_6;
  }
  if ( (*(_WORD *)(v16 + 104) & 0x200) != 0 )
  {
    v13 = v17;
    NtfsAcquireSharedVcb(a1, v17, 1);
    v14 = 1;
    if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
    {
      *(_DWORD *)&MasterIrp->Type = 2;
      MasterIrp->MdlAddress = 0LL;
      *(_QWORD *)&MasterIrp->Flags = *(_QWORD *)(v13 + 432) - 1LL;
      a2->IoStatus.Information = 24LL;
      LODWORD(v16) = 0;
      goto LABEL_31;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1221F8u);
    }
    LODWORD(v16) = -1073741202;
  }
  else
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      v10 = *(_QWORD *)(v17 + 248);
      v11 = *(unsigned __int16 *)(v10 + 6);
      if ( v11 > 0x40 || (v11 & 1) != 0 )
      {
        v12 = 0;
        LODWORD(v16) = 0;
      }
      else
      {
        v12 = *(_WORD *)(v10 + 6);
        LODWORD(v16) = v12;
      }
      *(_QWORD *)&v15[0] = v12;
      *((_QWORD *)&v15[0] + 1) = v10 + 32;
      v15[1] = v15[0];
      McTemplateU0ppwwd_EtwWriteTransfer((unsigned __int16)v16 >> 1, &fsctrl_c8672, KeGetCurrentThread());
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x1221EBu);
    }
    LODWORD(v16) = -1073741790;
  }
  v13 = v17;
LABEL_31:
  if ( v14 )
  {
    NtfsReleaseVcb(a1, v13);
  }
  if ( NtfsStatusDebugFlags && (_DWORD)v16 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v16, 0x12221Eu);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, v16, a2 != 0LL, (int)v16 >= 0);
  if ( NtfsStatusDebugFlags && (_DWORD)v16 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v16, 0x122220u);
  }
  return (unsigned int)v16;
}
