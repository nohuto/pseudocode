/*
 * XREFs of NtfsBypassIoEnableAndQuery
 * Callers:
 *     NtfsManageBypassIo
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquireSharedFcb
 *     NtfsDecodeFileObject
 *     NtfsReleaseFcbEx
 *     NtfsSendBypassIoctl
 *     NtfsSetBypassFailure
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsBypassIoEnableAndQuery(__int64 a1, _IRP *a2, char a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  _IRP *MasterIrp; // rsi
  _IRP::$CB5966CEEB5D133E75C134A1DD89E032 *p_AssociatedIrp; // r14
  int v8; // r15d
  _FILE_OBJECT *FileObject; // rdx
  char *FsContext; // rcx
  int v11; // r8d
  __int64 v12; // rbx
  __int64 v13; // r13
  int v14; // edx
  __int64 v15; // r8
  void *v16; // r9
  int v18; // edx
  const wchar_t *v19; // r9
  int v20; // edx
  __int16 v21; // cx
  _FILE_OBJECT *v22; // r8
  int v23; // eax
  __int64 v24; // rbx
  LONG v25; // edx
  int v26; // ecx
  int v27; // r15d
  int v28; // eax
  int v29; // eax
  char v30; // [rsp+40h] [rbp-208h]
  char v31; // [rsp+41h] [rbp-207h]
  unsigned int v33; // [rsp+50h] [rbp-1F8h]
  __int64 v34; // [rsp+58h] [rbp-1F0h] BYREF
  __int64 v35; // [rsp+68h] [rbp-1E0h] BYREF
  int v36; // [rsp+70h] [rbp-1D8h]
  _FILE_OBJECT *v37; // [rsp+78h] [rbp-1D0h]
  volatile signed __int32 *v38; // [rsp+80h] [rbp-1C8h]
  _IRP *v39; // [rsp+88h] [rbp-1C0h]
  _IRP *v40; // [rsp+90h] [rbp-1B8h]
  _QWORD v41[3]; // [rsp+98h] [rbp-1B0h] BYREF
  __int64 v42; // [rsp+B0h] [rbp-198h] BYREF
  _BYTE v43[352]; // [rsp+B8h] [rbp-190h] BYREF

  v39 = a2;
  v41[2] = a1;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v35 = 0LL;
  v34 = 0LL;
  v41[0] = 0LL;
  v33 = 0;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v40 = MasterIrp;
  p_AssociatedIrp = &MasterIrp->AssociatedIrp;
  memset(v43, 0, sizeof(v43));
  v31 = 0;
  v30 = 0;
  v8 = *(_DWORD *)(&MasterIrp->Size + 1);
  memset(MasterIrp, 0, CurrentStackLocation->Parameters.Read.Length);
  v36 = a3 != 0 ? 1 : 3;
  *(_DWORD *)&MasterIrp->Type = v36;
  FileObject = CurrentStackLocation->FileObject;
  v37 = FileObject;
  FsContext = (char *)FileObject->FsContext;
  if ( FsContext && (FsContext[7] & 0xF0u) >= 0x40 )
  {
    v38 = (volatile signed __int32 *)(FsContext + 104);
  }
  else
  {
    v38 = 0LL;
  }
  v11 = NtfsDecodeFileObject(a1, FileObject, (__int64)&v35, &v42, (__int64)&v34, (__int64)v41, 0);
  v12 = v35;
  v13 = *(_QWORD *)(v35 + 11864);
  v41[1] = v13;
  if ( (*(_BYTE *)(*(_QWORD *)(v35 + 248) + 4LL) & 0x40) != 0 )
  {
    v14 = *(_DWORD *)(&MasterIrp->Size + 1) | 4;
    *(_DWORD *)(&MasterIrp->Size + 1) = v14;
    if ( (*(_DWORD *)(v12 + 28) & 1) != 0 || (*(_DWORD *)(v12 + 11860) & 1) != 0 )
    {
      v14 |= 1u;
      *(_DWORD *)(&MasterIrp->Size + 1) = v14;
    }
    if ( (*(_BYTE *)(v34 + 6) & 0x20) != 0 )
    {
      *(_DWORD *)(&MasterIrp->Size + 1) = v14 | 2;
    }
    v15 = v13 + 112;
    v16 = &ReasonFilterAttach;
LABEL_12:
    NtfsSetBypassFailure((__int64)&MasterIrp->AssociatedIrp, -1073740600, v15, (__int64)v16);
    v39->IoStatus.Information = 352LL;
    return 0LL;
  }
  if ( (*(_DWORD *)(v35 + 11860) & 1) == 0 )
  {
    v18 = *(_DWORD *)(&MasterIrp->Size + 1) | 1;
    *(_DWORD *)(&MasterIrp->Size + 1) = v18;
    if ( !a3 && (v8 & 1) == 0 )
    {
      if ( (*(_BYTE *)(v34 + 6) & 0x20) != 0 )
      {
        *(_DWORD *)(&MasterIrp->Size + 1) = v18 | 2;
      }
      v16 = (void *)(v13 + 96);
      v15 = v13 + 80;
      goto LABEL_12;
    }
  }
  if ( v11 != 2 && (a3 || (unsigned int)(v11 - 3) > 1) )
  {
    v19 = L"*,";
    if ( v11 != 4 )
    {
      v19 = L"24";
    }
    v20 = -1073740676;
    if ( v11 == 4 )
    {
      v20 = -1073740602;
    }
    goto LABEL_26;
  }
  if ( (v37->Flags & 8) == 0 )
  {
    v19 = L"TV";
    v20 = -1073740587;
LABEL_26:
    NtfsSetBypassFailure((__int64)&MasterIrp->AssociatedIrp, v20, (__int64)&NtfsDriverName, (__int64)v19);
    goto LABEL_66;
  }
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v34 + 176), v34, 0);
  v31 = 1;
  if ( (*(_DWORD *)(v34 + 496) & 0x10000) != 0 )
  {
    v19 = L"\"$";
    v20 = -1073741202;
    goto LABEL_26;
  }
  v21 = *(_WORD *)(v34 + 444);
  if ( (v21 & 0x4000) != 0 )
  {
    v19 = L"8:";
    v20 = -1073740605;
    goto LABEL_26;
  }
  if ( (_BYTE)v21 )
  {
    v19 = L":<";
    v20 = -1073740677;
    goto LABEL_26;
  }
  if ( v21 < 0 )
  {
    v19 = L"24";
    v20 = -1073740604;
    goto LABEL_26;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v34 + 176) + 4LL) & 4) != 0 )
  {
    v19 = L"24";
    v20 = -1073740603;
    goto LABEL_26;
  }
  if ( (*(_DWORD *)(v34 + 192) & 0x20000) != 0 )
  {
    v19 = L"02";
    v20 = -1073740646;
    goto LABEL_26;
  }
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v13 + 16), 0);
  v30 = 1;
  v22 = v37;
  if ( (v37->Flags & 0x800000) == 0 )
  {
    v23 = *(_DWORD *)(v13 + 8);
    if ( v23 > 0 )
    {
      if ( a3 )
      {
        *(_DWORD *)(v13 + 8) = v23 + 1;
        v22->Flags |= 0x800000u;
        _InterlockedAdd(v38, 1u);
        v12 = v35;
      }
      goto LABEL_45;
    }
    v25 = 0;
    *(_DWORD *)&v43[24] = 0;
    v26 = 0;
    v33 = 0;
    if ( a3 )
    {
      v27 = v8 & 1;
    }
    else
    {
      v27 = v8 & 1;
      if ( v27 )
      {
        goto LABEL_55;
      }
    }
    if ( (*(_DWORD *)(v12 + 11860) & 1) != 0 )
    {
      v26 = NtfsSendBypassIoctl(a1, v36, (_IRP *)v43, 0x160u, &MasterIrp->AssociatedIrp, (__int64)&v43[24]);
      v33 = v26;
      v25 = *(_DWORD *)&v43[24];
      v22 = v37;
    }
LABEL_55:
    if ( v26 < 0 )
    {
      p_AssociatedIrp->IrpCount = v26;
      v33 = 0;
    }
    else if ( a3 )
    {
      ++*(_DWORD *)(v13 + 8);
      v22->Flags |= 0x800000u;
      _InterlockedAdd(v38, 1u);
      if ( *(int *)&v43[24] < 0 )
      {
        ExAcquirePushLockExclusiveEx((PULONG_PTR)(v13 + 24), 0);
        v28 = *(_DWORD *)(v35 + 28);
        if ( (v28 & 1) == 0 )
        {
          *(_DWORD *)(v35 + 28) = v28 | 1;
          ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v13 + 32));
          ExRundownCompleted((PEX_RUNDOWN_REF)(v13 + 32));
        }
        ExReleasePushLockEx(v13 + 24, 0LL);
        *(_DWORD *)(&MasterIrp->Size + 1) |= 1u;
      }
    }
    else
    {
      if ( v27 )
      {
        v29 = *(_DWORD *)(v12 + 28);
        v24 = a1;
        if ( (v29 & 1) != 0 )
        {
          *(_DWORD *)(&MasterIrp->Size + 1) |= 1u;
        }
        goto LABEL_67;
      }
      p_AssociatedIrp->IrpCount = v25;
    }
    goto LABEL_66;
  }
LABEL_45:
  if ( (*(_DWORD *)(v12 + 28) & 1) != 0 )
  {
    *(_DWORD *)(&MasterIrp->Size + 1) |= 1u;
    if ( !a3 )
    {
      v24 = a1;
      if ( (v8 & 1) == 0 )
      {
        NtfsSendBypassIoctl(a1, 3, (_IRP *)v43, 0x160u, &MasterIrp->AssociatedIrp, (__int64)&v43[24]);
        p_AssociatedIrp->IrpCount = *(_DWORD *)&v43[24];
      }
      goto LABEL_67;
    }
  }
LABEL_66:
  v24 = a1;
LABEL_67:
  if ( (*(_BYTE *)(v34 + 6) & 0x20) != 0 )
  {
    *(_DWORD *)(&MasterIrp->Size + 1) |= 2u;
  }
  if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
  {
    *(_DWORD *)(&MasterIrp->Size + 1) |= 8u;
  }
  if ( v30 )
  {
    ExReleasePushLockEx(v13 + 16, 0LL);
  }
  if ( v31 )
  {
    NtfsReleaseFcbEx(v24, *(_QWORD *)(v34 + 176), 0);
  }
  v39->IoStatus.Information = 352LL;
  if ( NtfsStatusDebugFlags
    && v33 != 294
    && v33
    && v33 - 298 > 1
    && v33 < 0xFFFFFFED
    && v33 != -1073741608
    && v33 != -1073741802
    && v33 != -1073741807
    && v33 + 2147483643 > 1
    && v33 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v33, 0x4804AAu);
  }
  return v33;
}
