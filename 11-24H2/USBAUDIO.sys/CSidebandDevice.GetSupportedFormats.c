/*
 * XREFs of ?GetSupportedFormats@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callers:
 *     ?SidebandApi@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     ?GetPinFromEpIndex@CSidebandDevice@@AEAAJKPEAKPEAPEAU_KSPIN_DESCRIPTOR_EX@@@Z
 *     ?IntersectDataFormatsWithDataRange@CSidebandDevice@@AEAAJPEAPEATKSDATAFORMAT@@KPEAU_KSPIN_DESCRIPTOR_EX@@PEAEPEAK3@Z
 *     ?IsValidEndpointIndex@CSidebandDevice@@AEAAHPEAU_KSFILTER_DESCRIPTOR@@K@Z
 *     memset
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_ddd
 *     WPP_RECORDER_AND_TRACE_SF_ddddd
 */

__int64 __fastcall CSidebandDevice::GetSupportedFormats(CSidebandDevice *this, struct _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  int PinFromEpIndex; // r15d
  char v5; // bl
  PIRP v6; // rcx
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // r13
  char v9; // bl
  char v10; // bl
  char v11; // dl
  CSidebandDevice *v12; // rcx
  char v13; // r8
  PVOID AutoLogContext; // r9
  __int64 Logger; // rcx
  unsigned int CompletionMode; // r8d
  WPP_TRACE_CONTROL_BLOCK *v17; // rcx
  __int64 v18; // r15
  ULONG Length; // ecx
  unsigned int v20; // r12d
  struct _KSPIN_DESCRIPTOR_EX *v21; // r9
  int v22; // r12d
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdx
  _DWORD *v26; // rax
  char v27; // dl
  __int64 v28; // r11
  unsigned int v29; // r15d
  __int64 v30; // r9
  __int64 v31; // rdx
  bool v32; // al
  char v33; // r10
  char v34; // dl
  _DWORD *v35; // rax
  __int64 v36; // r13
  __int64 v37; // rdx
  char v38; // r12
  char v39; // r10
  unsigned __int8 *v40; // [rsp+20h] [rbp-59h]
  unsigned int *v41; // [rsp+28h] [rbp-51h]
  unsigned int *v42; // [rsp+28h] [rbp-51h]
  unsigned int *v43; // [rsp+28h] [rbp-51h]
  USHORT v44; // [rsp+30h] [rbp-49h]
  __int64 v45; // [rsp+38h] [rbp-41h]
  _IO_STACK_LOCATION *v46; // [rsp+70h] [rbp-9h]
  _DWORD *UserBuffer; // [rsp+70h] [rbp-9h]
  __int64 v48; // [rsp+78h] [rbp-1h]
  unsigned __int8 *v49; // [rsp+80h] [rbp+7h]
  ULONG_PTR v50; // [rsp+88h] [rbp+Fh]
  unsigned int v51; // [rsp+E0h] [rbp+67h] BYREF
  PIRP Irp; // [rsp+E8h] [rbp+6Fh]
  unsigned int v53; // [rsp+F0h] [rbp+77h] BYREF
  struct _KSPIN_DESCRIPTOR_EX *v54; // [rsp+F8h] [rbp+7Fh] BYREF

  Irp = a2;
  a2->IoStatus.Information = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v51 = -1;
  v54 = 0LL;
  v46 = CurrentStackLocation;
  if ( CurrentStackLocation->Parameters.Create.Options < 0x18 )
  {
    PinFromEpIndex = -1073741811;
    v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      && WPP_GLOBAL_Control->Level >= 2u;
    if ( v5 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v5,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)v40,
        (__int64)v41,
        0x81u,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    }
    goto LABEL_10;
  }
  Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  if ( !(unsigned int)CSidebandDevice::IsValidEndpointIndex(
                        (CSidebandDevice *)CurrentStackLocation,
                        (struct _KSFILTER_DESCRIPTOR *)(*(_QWORD *)(*((_QWORD *)this + 4) + 16LL) + 128LL),
                        Parameters->ReadMode) )
  {
    PinFromEpIndex = -1073741811;
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      && WPP_GLOBAL_Control->Level >= 2u;
    if ( v9 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v9,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)v40,
        (__int64)v41,
        0x82u,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    }
    goto LABEL_10;
  }
  v10 = 1;
  v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v11 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v11,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v40,
      9u,
      0x83u,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
  }
  PinFromEpIndex = CSidebandDevice::GetPinFromEpIndex(this, Parameters->ReadMode, &v51, &v54);
  if ( PinFromEpIndex < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v10 = 0;
    }
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      AutoLogContext = WPP_GLOBAL_Control->AutoLogContext;
      Logger = WPP_GLOBAL_Control->Logger;
      v44 = 132;
      goto LABEL_37;
    }
    goto LABEL_10;
  }
  CompletionMode = Parameters->CompletionMode;
  v51 = 0;
  v53 = 0;
  PinFromEpIndex = CSidebandDevice::IntersectDataFormatsWithDataRange(
                     v12,
                     *(union KSDATAFORMAT ***)&Parameters->InboundQuota,
                     CompletionMode,
                     v54,
                     0LL,
                     &v53,
                     &v51);
  if ( PinFromEpIndex < 0 )
  {
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v10 = 0;
    }
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v44 = 133;
      goto LABEL_46;
    }
    goto LABEL_10;
  }
  v18 = v53;
  Length = v46->Parameters.Read.Length;
  v20 = v51 + 24 + 8 * v53;
  if ( !Length )
  {
    v6 = Irp;
    PinFromEpIndex = -1073741789;
    Irp->IoStatus.Information = v20;
    goto LABEL_11;
  }
  if ( Length != v20 )
  {
    PinFromEpIndex = -1073741811;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v10 = 0;
    }
    if ( v10 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v10,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)v40,
        (__int64)v42,
        0x86u,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    }
    goto LABEL_10;
  }
  v50 = v20;
  UserBuffer = Irp->UserBuffer;
  memset(UserBuffer, 0, v20);
  v21 = v54;
  v48 = v18;
  *UserBuffer = v20;
  v22 = 0;
  UserBuffer[1] = Parameters->ReadMode;
  *((_QWORD *)UserBuffer + 2) = UserBuffer + 6;
  UserBuffer[2] = v18;
  v49 = (unsigned __int8 *)&UserBuffer[2 * v18 + 6];
  PinFromEpIndex = CSidebandDevice::IntersectDataFormatsWithDataRange(
                     (CSidebandDevice *)(UserBuffer + 2),
                     *(union KSDATAFORMAT ***)&Parameters->InboundQuota,
                     Parameters->CompletionMode,
                     v21,
                     v49,
                     UserBuffer + 2,
                     &v51);
  LODWORD(v54) = PinFromEpIndex;
  if ( v53 )
  {
    v23 = 0LL;
    v24 = v48;
    v25 = *((_QWORD *)UserBuffer + 2);
    do
    {
      *(_QWORD *)(v23 + v25) = &v49[v22];
      v25 = *((_QWORD *)UserBuffer + 2);
      v26 = *(_DWORD **)(v23 + v25);
      v23 += 8LL;
      v22 += *v26;
      --v24;
    }
    while ( v24 );
  }
  if ( !Parameters->CompletionMode )
  {
    goto LABEL_93;
  }
  v27 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v27 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_dd(
      WPP_GLOBAL_Control->Logger,
      v27,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v40,
      (__int64)v43,
      0x87u,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
  }
  v51 = 0;
  if ( !Parameters->CompletionMode )
  {
LABEL_93:
    v28 = *(_QWORD *)GUID_05589f81_c356_11ce_bf01_00aa0055595a.Data4;
    goto LABEL_94;
  }
  v28 = *(_QWORD *)GUID_05589f81_c356_11ce_bf01_00aa0055595a.Data4;
  v29 = v51;
  v30 = *(_QWORD *)&GUID_05589f81_c356_11ce_bf01_00aa0055595a.Data1;
  do
  {
    v31 = *(_QWORD *)(*(_QWORD *)&Parameters->InboundQuota + 8LL * v29);
    if ( *(_QWORD *)(v31 + 48) == v30 && *(_QWORD *)(v31 + 56) == v28 )
    {
      if ( *(_WORD *)(v31 + 64) == 0xFFFE )
      {
        v32 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
           && WPP_GLOBAL_Control->Level >= 4u;
        LOBYTE(v51) = v32;
        if ( v32 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_ddddd(
            WPP_GLOBAL_Control->Logger,
            v51,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)v40,
            (__int64)v43,
            0x88u,
            v45);
LABEL_90:
          v30 = *(_QWORD *)&GUID_05589f81_c356_11ce_bf01_00aa0055595a.Data1;
          v28 = *(_QWORD *)GUID_05589f81_c356_11ce_bf01_00aa0055595a.Data4;
        }
      }
      else
      {
        v33 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
           && WPP_GLOBAL_Control->Level >= 4u;
        if ( v33 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_ddd(
            WPP_GLOBAL_Control->Logger,
            v33,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)v40,
            9u,
            0x89u,
            (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
          goto LABEL_90;
        }
      }
    }
    ++v29;
  }
  while ( v29 < Parameters->CompletionMode );
  PinFromEpIndex = (int)v54;
LABEL_94:
  if ( UserBuffer[2] )
  {
    v34 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v34 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v34,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)v40,
        (__int64)v43,
        0x8Au,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
      v28 = *(_QWORD *)GUID_05589f81_c356_11ce_bf01_00aa0055595a.Data4;
    }
    v35 = UserBuffer;
    v36 = 0LL;
    if ( UserBuffer[2] )
    {
      while ( 2 )
      {
        v37 = *(_QWORD *)(*((_QWORD *)v35 + 2) + 8 * v36);
        if ( *(_QWORD *)(v37 + 48) == *(_QWORD *)&GUID_05589f81_c356_11ce_bf01_00aa0055595a.Data1
          && *(_QWORD *)(v37 + 56) == v28 )
        {
          if ( *(_WORD *)(v37 + 64) == 0xFFFE )
          {
            v38 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
               && WPP_GLOBAL_Control->Level >= 4u;
            if ( v38 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_ddddd(
                WPP_GLOBAL_Control->Logger,
                v38,
                *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                WPP_GLOBAL_Control->AutoLogContext,
                (__int64)v40,
                (__int64)v43,
                0x8Bu,
                v45);
              goto LABEL_123;
            }
          }
          else
          {
            v39 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
               && WPP_GLOBAL_Control->Level >= 4u;
            if ( v39 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_ddd(
                WPP_GLOBAL_Control->Logger,
                v39,
                *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                WPP_GLOBAL_Control->AutoLogContext,
                (__int64)v40,
                9u,
                0x8Cu,
                (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
LABEL_123:
              v28 = *(_QWORD *)GUID_05589f81_c356_11ce_bf01_00aa0055595a.Data4;
            }
          }
        }
        v35 = UserBuffer;
        v36 = (unsigned int)(v36 + 1);
        if ( (unsigned int)v36 >= UserBuffer[2] )
        {
          PinFromEpIndex = (int)v54;
          break;
        }
        continue;
      }
    }
  }
  if ( PinFromEpIndex >= 0 )
  {
    v6 = Irp;
    Irp->IoStatus.Information = v50;
  }
  else
  {
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v10 = 0;
    }
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v44 = 141;
LABEL_46:
      AutoLogContext = v17->AutoLogContext;
      Logger = v17->Logger;
LABEL_37:
      WPP_RECORDER_AND_TRACE_SF_d(
        Logger,
        v10,
        v13,
        AutoLogContext,
        (__int64)v40,
        9u,
        v44,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    }
LABEL_10:
    v6 = Irp;
  }
LABEL_11:
  v6->IoStatus.Status = PinFromEpIndex;
  IofCompleteRequest(v6, 0);
  return (unsigned int)PinFromEpIndex;
}
