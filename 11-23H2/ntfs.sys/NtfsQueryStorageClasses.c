/*
 * XREFs of NtfsQueryStorageClasses
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwdpiwd_EtwWriteTransfer
 *     NtfsCallQueryStorageTieringClassesIoctl
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsQueryStorageClasses(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  __int64 FileObject; // rdx
  int v6; // eax
  __int64 v7; // rdx
  unsigned int *v8; // r14
  unsigned int v9; // ecx
  unsigned int v10; // ebx
  unsigned int v11; // r8d
  unsigned int *v12; // rdx
  int v13; // eax
  int v14; // r15d
  unsigned __int16 *v15; // rbx
  _LIST_ENTRY *Blink; // r11
  unsigned __int16 Flink_high; // r8
  __int64 v19; // [rsp+20h] [rbp-60h]
  __int64 v20; // [rsp+30h] [rbp-50h]
  unsigned int v21; // [rsp+58h] [rbp-28h]
  __int64 v22; // [rsp+70h] [rbp-10h] BYREF
  __int64 v23; // [rsp+78h] [rbp-8h] BYREF
  _IRP *MasterIrp; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v25; // [rsp+D0h] [rbp+50h] BYREF
  ULONG_PTR v26; // [rsp+D8h] [rbp+58h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MasterIrp = 0LL;
  v22 = 0LL;
  v25 = 0LL;
  FileObject = (__int64)CurrentStackLocation->FileObject;
  v26 = 0LL;
  v6 = NtfsDecodeFileObject(a1, FileObject, (__int64)&MasterIrp, &v23, (__int64)&v22, (__int64)&v25, 1);
  v7 = v25;
  a2->IoStatus.Information = 0LL;
  if ( !v7 || !_bittest16((const signed __int16 *)(v7 + 104), 9u) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      if ( v7 )
      {
        v14 = *(unsigned __int16 *)(v7 + 104);
      }
      else
      {
        v14 = 0;
      }
      if ( v7 )
      {
        v15 = (unsigned __int16 *)(v7 + 16);
      }
      else
      {
        v15 = 0LL;
      }
      Blink = MasterIrp[1].ThreadListEntry.Blink;
      Flink_high = HIWORD(Blink->Flink);
      if ( Flink_high > 0x40u || (Flink_high & 1) != 0 )
      {
        Flink_high = 0;
      }
      v21 = *v15 >> 1;
      LODWORD(v20) = Flink_high >> 1;
      LODWORD(v19) = LOWORD(MasterIrp[38].IoStatus.Status) >> 1;
      McTemplateU0ppwwdpiwd_EtwWriteTransfer(
        v21,
        &fsctrl_c40062,
        KeGetCurrentThread(),
        MasterIrp,
        v19,
        MasterIrp[38].IoStatus.Information,
        v20,
        &Blink[2],
        v6,
        *(_QWORD *)(v22 + 176),
        *(_QWORD *)(*(_QWORD *)(v22 + 176) + 8LL),
        v21,
        *((_QWORD *)v15 + 1),
        v14);
    }
    v10 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x129C8Eu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1219727;
      goto LABEL_66;
    }
    return v10;
  }
  v8 = (unsigned int *)MasterIrp;
  v9 = *(_DWORD *)(&MasterIrp->Size + 1);
  if ( (v9 & 0x8000021) == 1 )
  {
    goto LABEL_14;
  }
  if ( (v9 & 0x20) != 0 )
  {
    v10 = -1073741431;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000189, 0x129C9Eu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1219743;
LABEL_66:
      NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
      return v10;
    }
    return v10;
  }
  if ( (v9 & 0x8000001) == 1 )
  {
LABEL_14:
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    if ( !MasterIrp )
    {
      v10 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x129CB3u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v11 = 1219764;
        goto LABEL_66;
      }
      return v10;
    }
    v10 = NtfsCallQueryStorageTieringClassesIoctl(
            a1,
            CurrentStackLocation->Parameters.Read.Length,
            (unsigned int **)&MasterIrp,
            &v26);
    v12 = (unsigned int *)MasterIrp;
    a2->IoStatus.Information = v26;
    *v12 = 1088;
    if ( (v8[2071] & 2) != 0 )
    {
      v12[2] |= 0x80000000;
    }
    if ( (v8[2071] & 1) != 0 )
    {
      v12[2] |= 0x40000000u;
    }
    if ( NtfsStatusDebugFlags )
    {
      if ( !v10 || v10 == 294 || v10 - 298 <= 1 )
      {
        goto LABEL_36;
      }
      if ( v10 < 0xFFFFFFED )
      {
        switch ( v10 )
        {
          case 0xC0000016:
          case 0x80000006:
          case 0xC0000011:
            goto LABEL_37;
          case 0x103u:
LABEL_36:
            v13 = 1;
LABEL_38:
            NtfsExtendedCompleteRequestInternal(a1, a2, v10, a2 != 0LL, v13);
            if ( NtfsStatusDebugFlags
              && v10
              && v10 != 294
              && v10 - 298 > 1
              && v10 < 0xFFFFFFED
              && v10 != -1073741802
              && v10 + 2147483643 > 1
              && v10 != -1073741807
              && v10 != 259
              && v10 != -1073741608 )
            {
              v11 = 1219814;
              goto LABEL_66;
            }
            return v10;
          case 0x80000005:
          case 0xC00000D8:
LABEL_37:
            v13 = 0;
            goto LABEL_38;
        }
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v10, 0x129CE5u);
      }
    }
    if ( (v10 & 0x80000000) == 0 )
    {
      goto LABEL_36;
    }
    goto LABEL_37;
  }
  v10 = -1073741202;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x129CAAu);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v11 = 1219755;
    goto LABEL_66;
  }
  return v10;
}
